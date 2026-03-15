; Razor highlights.scm
; Syntax highlighting queries for Razor files

; Directives
[
  "page"
  "inject"
  "model"
  "implements"
  "inherits"
  "layout"
  "attribute"
  "code"
  "functions"
  "namespace"
  "using"
  "typeparam"
  "preservewhitespace"
  "rendermode"
  "static"
] @keyword.directive

; Razor comment
(razor_comment) @comment

; Code block
(code_block
  "@" @punctuation.special
  "{" @punctuation.bracket
  "}" @punctuation.bracket
)

; Inline expressions
(inline_expression
  "@" @punctuation.special
)

(explicit_expression
  "@" @punctuation.special
  "(" @punctuation.bracket
  ")" @punctuation.bracket
)

; C# identifiers in directives
(csharp_identifier) @variable
(csharp_type) @type

; HTML elements
(element) @markup

(tag_name) @tag

(attribute_name) @attribute

(attribute_value) @string

; Text content
(text) @none

; Directive values
(directive_value) @string.special

; Brackets
[
  "<"
  ">"
  "</"
  "/>"
] @punctuation.bracket

"=" @operator
