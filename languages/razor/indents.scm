; Razor indents.scm for Zed
; Indentation rules for Razor files

; Indent inside HTML elements
(element
  (start_tag)
  .
  (_) @indent
)

; Dedent on closing tag
(element
  (_) @outdent
  .
  (end_tag)
)

; Indent inside @code blocks
(code_directive
  "{"
  .
  (_) @indent
)

(code_directive
  (_) @outdent
  .
  "}"
)

; Indent inside @functions blocks
(functions_directive
  "{"
  .
  (_) @indent
)

(functions_directive
  (_) @outdent
  .
  "}"
)

; Indent inside @{ } blocks
(code_block
  "{"
  .
  (_) @indent
)

(code_block
  (_) @outdent
  .
  "}"
)

; Indent inside self-closing element attributes
(self_closing_element
  "<"
  (tag_name)
  .
  (attribute) @indent
)

; Dedent on self-closing
(self_closing_element
  (attribute) @outdent
  .
  "/>"
)
