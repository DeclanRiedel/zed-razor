; Razor highlights.scm for Zed
; Syntax highlighting queries for Razor files

; Directives - keywords that start with @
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
] @keyword

; Razor comment: @* ... *@
(razor_comment) @comment

; The @ symbol for expressions and blocks
(inline_expression
  "@" @punctuation.special
)

(explicit_expression
  "@" @punctuation.special
)

(code_block
  "@" @punctuation.special
)

(directive
  "@" @punctuation.special
)

; Code block braces
(code_block
  "{" @punctuation.bracket
  "}" @punctuation.bracket
)

; C# type references
(csharp_type) @type

; C# identifiers
(csharp_identifier) @variable

; HTML tag names
(tag_name) @tag

; HTML attributes
(attribute_name) @property

; HTML attribute values
(attribute_value) @string

; String attribute values
(attribute_value
  "\"" @punctuation.bracket
  . 
  _
  . 
  "\"" @punctuation.bracket
)

; Directive values (like @page "/about")
(directive_value) @string.special.path

; HTML element brackets
[
  "<"
  ">"
  "</"
  "/>"
] @punctuation.bracket

; Equals sign in attributes
"=" @operator

; Parentheses in explicit expressions
(explicit_expression
  "(" @punctuation.bracket
  ")" @punctuation.bracket
)

; Inject directive - highlight type and name
(inject_directive
  "inject" @keyword
  (csharp_type) @type
  (csharp_identifier) @variable
)

; Page directive
(page_directive
  "page" @keyword
)

; Model directive
(model_directive
  "model" @keyword
  (csharp_type) @type
)

; Code directive
(code_directive
  "code" @keyword
  "{" @punctuation.bracket
  "}" @punctuation.bracket
)

; Functions directive
(functions_directive
  "functions" @keyword
  "{" @punctuation.bracket
  "}" @punctuation.bracket
)
