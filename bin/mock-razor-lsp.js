#!/usr/bin/env node

let buffer = Buffer.alloc(0);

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
    send({
      jsonrpc: "2.0",
      method: "razor/updateHtml",
      params: {
        razorDocumentUri: message.params.textDocument.uri,
        hostDocumentVersion: message.params.textDocument.version,
        html: message.params.textDocument.text
      }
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
