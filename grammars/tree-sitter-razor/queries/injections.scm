; Razor injections.scm
; Language injection queries for embedded languages

; Inject C# into @code blocks
(code_directive
  "{" @csharp.start
  "}" @csharp.end
) @csharp

; Inject C# into @functions blocks
(functions_directive
  "{" @csharp.start
  "}" @csharp.end
) @csharp

; Inject C# into code blocks @{ }
(code_block
  "{" @csharp.start
  "}" @csharp.end
) @csharp

; Inject C# into inline expressions
(inline_expression) @csharp

; Inject C# into explicit expressions @( )
(explicit_expression
  "(" @csharp.start
  ")" @csharp.end
) @csharp

; Inject C# into inject directive type
(inject_directive
  (csharp_type) @csharp
)

; Inject C# into model directive
(model_directive
  (csharp_type) @csharp
)

; Inject C# into using directive
(using_directive) @csharp

; Inject HTML into markup regions
(element) @html

(text) @html
