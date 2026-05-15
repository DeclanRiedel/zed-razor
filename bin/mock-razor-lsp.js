#!/usr/bin/env node

let buffer = Buffer.alloc(0);
let nextRequestId = 1;
const pendingRequests = new Map();

process.stdin.on("data", chunk => {
  buffer = Buffer.concat([buffer, chunk]);
  drain();
});

function drain() {
  while (true) {
    const headerEnd = buffer.indexOf("\r\n\r\n");
    if (headerEnd === -1) return;

    const headers = buffer.slice(0, headerEnd).toString("utf8");
    const match = headers.match(/Content-Length: (\d+)/i);
    if (!match) {
      process.exit(1);
    }

    const length = Number(match[1]);
    const bodyStart = headerEnd + 4;
    const bodyEnd = bodyStart + length;
    if (buffer.length < bodyEnd) return;

    const message = JSON.parse(buffer.slice(bodyStart, bodyEnd).toString("utf8"));
    buffer = buffer.slice(bodyEnd);
    handle(message);
  }
}

function send(message) {
  const body = JSON.stringify(message);
  process.stdout.write(`Content-Length: ${Buffer.byteLength(body, "utf8")}\r\n\r\n${body}`);
}

function handle(message) {
  if (message.id !== undefined && message.method === undefined) {
    const method = pendingRequests.get(message.id) ?? "unknown";
    pendingRequests.delete(message.id);
    send({
      jsonrpc: "2.0",
      method: "razor/log",
      params: {
        message: `mock Razor LSP received ${method} response`,
        response: message.result ?? null
      }
    });
    return;
  }

  if (message.method === "initialize") {
    send({
      jsonrpc: "2.0",
      id: message.id,
      result: {
        capabilities: {
          textDocumentSync: 1,
          hoverProvider: true,
          completionProvider: { triggerCharacters: ["@", ".", "<"] }
        },
        serverInfo: { name: "mock-razor-lsp", version: "0.1.0" }
      }
    });
    return;
  }

  if (message.method === "initialized") {
    send({
      jsonrpc: "2.0",
      method: "razor/log",
      params: { message: "mock Razor LSP initialized" }
    });
    return;
  }

  if (message.method === "textDocument/didOpen") {
    const razorDocumentUri = message.params.textDocument.uri;
    const hostDocumentVersion = message.params.textDocument.version;
    send({
      jsonrpc: "2.0",
      method: "razor/updateHtml",
      params: {
        razorDocumentUri,
        hostDocumentVersion,
        checksum: `mock:${Buffer.byteLength(message.params.textDocument.text, "utf8")}`,
        html: message.params.textDocument.text
      }
    });
    sendRequest("razor/provideDynamicFileInfo", {
      razorDocumentUri,
      hostDocumentVersion,
      projectedDocumentKind: "html"
    });
    sendRequest("razor/mapToDocumentRange", {
      razorDocumentUri,
      kind: "html",
      range: {
        start: { line: 0, character: 0 },
        end: { line: 0, character: 1 }
      }
    });
    sendRequest("razor/mapToDocumentRanges", {
      razorDocumentUri,
      kind: "html",
      ranges: [
        {
          start: { line: 0, character: 0 },
          end: { line: 0, character: 1 }
        }
      ]
    });
    sendRequest("razor/mapToProjectedRange", {
      razorDocumentUri,
      kind: "html",
      range: {
        start: { line: 0, character: 0 },
        end: { line: 0, character: 1 }
      }
    });
    sendRequest("razor/mapToProjectedRanges", {
      razorDocumentUri,
      kind: "html",
      ranges: [
        {
          start: { line: 0, character: 0 },
          end: { line: 0, character: 1 }
        }
      ]
    });
  }

  if (message.method === "textDocument/hover") {
    send({
      jsonrpc: "2.0",
      id: message.id,
      result: {
        contents: {
          kind: "markdown",
          value: "Mock Razor LSP is running."
        }
      }
    });
  }

  if (message.method === "textDocument/completion") {
    send({
      jsonrpc: "2.0",
      id: message.id,
      result: {
        isIncomplete: false,
        items: [{ label: "@code", kind: 14 }]
      }
    });
  }
}

function sendRequest(method, params) {
  const id = nextRequestId++;
  pendingRequests.set(id, method);
  send({
    jsonrpc: "2.0",
    id,
    method,
    params
  });
}
