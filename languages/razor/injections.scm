; Razor injections.scm for Zed
; Language injection queries - embed C# and HTML languages

; Inject C# into @code { } blocks
(code_directive
  (csharp_statement) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into @functions { } blocks
(functions_directive
  (csharp_statement) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into @{ } code blocks
(code_block
  (csharp_statement) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into @( ) explicit expressions
(explicit_expression
  (csharp_expression) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into inline expressions (after @)
(inline_expression
  (csharp_identifier) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into type references in directives
(inject_directive
  (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(model_directive
  (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(implements_directive
  (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(inherits_directive
  (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

; Inject HTML into element content
(normal_element
  (text) @injection.content
  (#set! injection.language "html")
)
