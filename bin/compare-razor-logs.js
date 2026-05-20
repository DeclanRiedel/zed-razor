#!/usr/bin/env node

const fs = require("fs");
const os = require("os");
const path = require("path");
const { fileURLToPath } = require("url");

function usage() {
  console.error(`Usage: compare-razor-logs.js [--zed PATH] [--rider PATH ...]

Defaults:
  --zed    ~/.local/share/zed/logs/Zed.log
  --rider  ~/.cache/JetBrains/Rider2026.1/log/backend*.log
          ~/.cache/JetBrains/Rider2026.1/log/RoslynWorker/RazorLspProbe/backend*.log

Set ZED_RAZOR_TRACE_DIAGNOSTICS=1 before launching Zed for diagnostic code/range/message comparison.`);
}

function expandHome(inputPath) {
  if (inputPath === "~") {
    return os.homedir();
  }
  if (inputPath.startsWith("~/")) {
    return path.join(os.homedir(), inputPath.slice(2));
  }
  return inputPath;
}

function collectFiles(root, predicate) {
  if (!fs.existsSync(root)) {
    return [];
  }
  const stat = fs.statSync(root);
  if (stat.isFile()) {
    return predicate(root) ? [root] : [];
  }

  const files = [];
  for (const entry of fs.readdirSync(root, { withFileTypes: true })) {
    const entryPath = path.join(root, entry.name);
    if (entry.isDirectory()) {
      files.push(...collectFiles(entryPath, predicate));
    } else if (predicate(entryPath)) {
      files.push(entryPath);
    }
  }
  return files;
}

function fileContains(filePath, needle) {
  try {
    return fs.readFileSync(filePath, "utf8").includes(needle);
  } catch {
    return false;
  }
}

function parseArgs(argv) {
  const options = {
    zed: path.join(os.homedir(), ".local/share/zed/logs/Zed.log"),
    rider: [],
  };

  for (let index = 0; index < argv.length; index += 1) {
    const arg = argv[index];
    if (arg === "--help" || arg === "-h") {
      usage();
      process.exit(0);
    }
    if (arg === "--zed") {
      index += 1;
      if (index >= argv.length) {
        throw new Error("--zed requires a path");
      }
      options.zed = expandHome(argv[index]);
      continue;
    }
    if (arg === "--rider") {
      index += 1;
      if (index >= argv.length) {
        throw new Error("--rider requires a path");
      }
      options.rider.push(expandHome(argv[index]));
      continue;
    }
    throw new Error(`Unknown argument: ${arg}`);
  }

  if (options.rider.length === 0) {
    const riderLogDir = path.join(os.homedir(), ".cache/JetBrains/Rider2026.1/log");
    options.rider.push(...collectFiles(riderLogDir, (filePath) => {
      const fileName = path.basename(filePath);
      if (!fileName.startsWith("backend.") || !fileName.endsWith(".log")) {
        return false;
      }
      if (filePath.includes(`${path.sep}RoslynWorker${path.sep}RazorLspProbe${path.sep}`)) {
        return true;
      }
      return fileContains(filePath, "RazorLspProbe");
    }));
  } else {
    options.rider = options.rider.flatMap((inputPath) =>
      collectFiles(inputPath, (filePath) => filePath.endsWith(".log")),
    );
  }

  return options;
}

function readLines(filePath) {
  if (!fs.existsSync(filePath)) {
    return [];
  }
  return fs.readFileSync(filePath, "utf8").split(/\r?\n/);
}

function addMapList(map, key, value) {
  if (!map.has(key)) {
    map.set(key, []);
  }
  map.get(key).push(value);
}

function parseZedLog(filePath) {
  const diagnosticsByFile = new Map();
  const settledDiagnosticsByFile = new Map();
  const countsByFile = new Map();
  const responseCountsByFile = new Map();
  const settledResponseCountsByFile = new Map();
  const generatedFilesByFile = new Map();
  let currentDiagnosticFile = null;
  let projectInitializationComplete = false;

  for (const line of readLines(filePath)) {
    if (line.includes("workspace/projectInitializationComplete")) {
      projectInitializationComplete = true;
    }

    const response = line.match(/document diagnostics response from server .* for (.+?): ([0-9]+) diagnostic\(s\)/);
    if (response) {
      let file = response[1];
      if (file.startsWith("file://")) {
        try {
          file = fileURLToPath(file);
        } catch {
        }
      }
      addMapList(responseCountsByFile, file, Number(response[2]));
      if (projectInitializationComplete) {
        addMapList(settledResponseCountsByFile, file, Number(response[2]));
      }
      continue;
    }

    const traceIndex = line.indexOf("razor diagnostic trace: ");
    if (traceIndex !== -1) {
      const jsonText = line.slice(traceIndex + "razor diagnostic trace: ".length);
      try {
        const diagnostic = JSON.parse(jsonText);
        addMapList(diagnosticsByFile, diagnostic.file, diagnostic);
        if (projectInitializationComplete) {
          addMapList(settledDiagnosticsByFile, diagnostic.file, diagnostic);
        }
      } catch (error) {
        addMapList(diagnosticsByFile, "<parse-errors>", {
          line,
          error: error.message,
        });
      }
      continue;
    }

    const getDiagnostics = line.match(/Getting diagnostics for (.+?\.razor)/);
    if (getDiagnostics) {
      currentDiagnosticFile = getDiagnostics[1];
      continue;
    }

    const generatedDiagnostics = line.match(/Getting C# diagnostics for (.+?\.g\.cs)/);
    if (generatedDiagnostics && currentDiagnosticFile) {
      addMapList(generatedFilesByFile, currentDiagnosticFile, generatedDiagnostics[1]);
      continue;
    }

    const reported = line.match(/Reporting ([0-9]+) diagnostics back to the client/);
    if (reported && currentDiagnosticFile) {
      addMapList(countsByFile, currentDiagnosticFile, Number(reported[1]));
    }
  }

  return {
    diagnosticsByFile,
    settledDiagnosticsByFile,
    countsByFile,
    responseCountsByFile,
    settledResponseCountsByFile,
    generatedFilesByFile,
  };
}

function parseRiderLogs(filePaths) {
  const daemonStatesByFile = new Map();
  const sourceGeneratorMessages = [];
  const noise = [];

  for (const filePath of filePaths) {
    for (const line of readLines(filePath)) {
      const daemon = line.match(/DaemonStateChanged: (.+?\.razor) ([A-Z_]+)/);
      if (daemon) {
        addMapList(daemonStatesByFile, daemon[1], {
          state: daemon[2],
          log: filePath,
        });
        continue;
      }

      const sourceGenerator = line.match(/Generator 'RazorSourceGenerator' failed to generate sources: (.+)$/);
      if (sourceGenerator) {
        sourceGeneratorMessages.push({
          message: sourceGenerator[1],
          log: filePath,
        });
        continue;
      }

      if (
        line.includes("Additional Document is already added")
        || line.includes("QuickFixHandler")
      ) {
        noise.push({ line, log: filePath });
      }
    }
  }

  return { daemonStatesByFile, sourceGeneratorMessages, noise };
}

function last(values) {
  return values.length > 0 ? values[values.length - 1] : undefined;
}

function diagnosticKey(diagnostic) {
  return JSON.stringify({
    code: diagnostic.code,
    severity: diagnostic.severity,
    range: diagnostic.range,
    message: diagnostic.message,
  });
}

function uniqueDiagnostics(diagnostics) {
  const seen = new Set();
  const unique = [];
  for (const diagnostic of diagnostics) {
    const key = diagnosticKey(diagnostic);
    if (seen.has(key)) {
      continue;
    }
    seen.add(key);
    unique.push(diagnostic);
  }
  return unique;
}

function uniqueValues(values) {
  return [...new Set(values)];
}

function summarize(options) {
  const zed = parseZedLog(options.zed);
  const rider = parseRiderLogs(options.rider);

  const files = new Set([
    ...zed.diagnosticsByFile.keys(),
    ...zed.countsByFile.keys(),
    ...zed.responseCountsByFile.keys(),
    ...zed.generatedFilesByFile.keys(),
    ...rider.daemonStatesByFile.keys(),
  ]);

  const perFile = [...files].sort().map((file) => {
    const zedDiagnostics = zed.diagnosticsByFile.get(file) || [];
    const zedSettledDiagnostics =
      zed.settledDiagnosticsByFile.get(file) || [];
    const zedCounts =
      zed.responseCountsByFile.get(file) || zed.countsByFile.get(file) || [];
    const zedSettledCounts = zed.settledResponseCountsByFile.get(file) || [];
    const zedFinalReportedCount = last(zedCounts);
    const zedFinalSettledReportedCount = last(zedSettledCounts);
    const zedGeneratedFiles = uniqueValues(zed.generatedFilesByFile.get(file) || []);
    const zedGeneratedFile = last(zedGeneratedFiles);
    const finalDiagnostics =
      zedFinalReportedCount === 0 ? [] : uniqueDiagnostics(zedDiagnostics);
    const finalSettledDiagnostics =
      zedFinalSettledReportedCount === 0
        ? []
        : uniqueDiagnostics(
          zedSettledDiagnostics.length > 0
            ? zedSettledDiagnostics
            : zedDiagnostics,
        );
    const riderStates = rider.daemonStatesByFile.get(file) || [];
    return {
      file,
      zedTraceDiagnosticCount: zedDiagnostics.length,
      zedFinalTraceDiagnosticCount: finalDiagnostics.length,
      zedReportedCounts: zedCounts,
      zedFinalReportedCount,
      zedSettledTraceDiagnosticCount: zedSettledDiagnostics.length,
      zedSettledReportedCounts: zedSettledCounts,
      zedFinalSettledReportedCount,
      zedGeneratedFile,
      zedGeneratedFiles,
      riderFinalDaemonState: last(riderStates)?.state,
      zedDiagnostics: finalDiagnostics.map((diagnostic) => ({
        generatedFile: diagnostic.generated_file || zedGeneratedFile,
        code: diagnostic.code,
        severity: diagnostic.severity,
        range: diagnostic.range,
        message: diagnostic.message,
      })),
      zedSettledDiagnostics: finalSettledDiagnostics.map((diagnostic) => ({
        generatedFile: diagnostic.generated_file || zedGeneratedFile,
        code: diagnostic.code,
        severity: diagnostic.severity,
        range: diagnostic.range,
        message: diagnostic.message,
      })),
    };
  });

  return {
    inputs: {
      zed: options.zed,
      rider: options.rider,
    },
    missingZedTrace: [...zed.diagnosticsByFile.keys()].length === 0,
    perFile,
    riderSourceGeneratorMessages: rider.sourceGeneratorMessages,
    riderNoiseCount: rider.noise.length,
    knownRiderNoiseSamples: rider.noise.slice(-10),
  };
}

try {
  const options = parseArgs(process.argv.slice(2));
  console.log(JSON.stringify(summarize(options), null, 2));
} catch (error) {
  console.error(error.message);
  usage();
  process.exit(1);
}
