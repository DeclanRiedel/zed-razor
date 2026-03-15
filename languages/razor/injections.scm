; Razor injections.scm for Zed
; Language injection queries - embed C# and HTML languages

; Inject C# into @code { } blocks
(code_directive
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into @functions { } blocks
(functions_directive
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into @{ } code blocks
(code_block
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into @( ) explicit expressions
(explicit_expression
  expression: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into inline expressions
(inline_expression
  identifier: (csharp_identifier) @injection.content
  (#set! injection.language "csharp")
)

(inline_expression
  access: (member_access) @injection.content
  (#set! injection.language "csharp")
)

(inline_expression
  call: (method_call) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into type references
(inject_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(model_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(implements_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(inherits_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(namespace_directive
  name: (identifier_path) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into control structures
(if_statement
  condition: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

(foreach_statement
  "(" @injection.content.start
  ")" @injection.content.end
  (#set! injection.language "csharp")
)

(for_statement
  "(" @injection.content.start
  ")" @injection.content.end
  (#set! injection.language "csharp")
)

(while_statement
  condition: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

; Inject HTML into element content
(normal_element
  (text) @injection.content
  (#set! injection.language "html")
)
