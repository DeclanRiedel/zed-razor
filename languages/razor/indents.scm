; Razor indents.scm for Zed
; Indentation rules for Razor files

; Indent inside code/functions directives
(code_directive
  body: (csharp_block_content) @indent
)

(functions_directive
  body: (csharp_block_content) @indent
)

; Indent inside @{ } blocks
(code_block
  body: (csharp_block_content) @indent
)

; Indent inside HTML elements
(normal_element
  open_tag: (start_tag)
  .
  (_) @indent
)

; Dedent on closing tag
(normal_element
  (_) @outdent
  .
  close_tag: (end_tag)
)

; Indent inside control structures
(if_statement
  body: (csharp_block_content) @indent
)

(if_statement
  body: (normal_element) @indent
)

(foreach_statement
  body: (csharp_block_content) @indent
)

(foreach_statement
  body: (normal_element) @indent
)

(for_statement
  body: (csharp_block_content) @indent
)

(for_statement
  body: (normal_element) @indent
)

(while_statement
  body: (csharp_block_content) @indent
)

(while_statement
  body: (normal_element) @indent
)

(switch_statement) @indent

(try_statement) @indent

(catch_clause) @indent

(finally_clause) @indent

; Self-closing elements with multiple attributes
(self_closing_element
  name: (tag_name)
  .
  attribute: (attribute) @indent
)

(self_closing_element
  attribute: (attribute) @outdent
  .
  "/>"
)
