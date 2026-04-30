; Directive keywords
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

; Control structure keywords
[
  "if"
  "else"
  "foreach"
  "for"
  "while"
  "switch"
  "case"
  "default"
  "try"
  "catch"
  "finally"
  "lock"
  "in"
] @keyword.control

; Boolean literals
[
  "true"
  "false"
] @boolean

; Razor comment
(razor_comment) @comment

; @ symbol in contexts where it's a standalone token
(directive "@" @punctuation.special)
(control_structure "@" @punctuation.special)
(inline_expression "@" @punctuation.special)

; Brackets and braces
[
  "{"
  "}"
  "("
  ")"
  "["
  "]"
] @punctuation.bracket

; C# types and identifiers
(csharp_type) @type
(csharp_identifier) @variable

; Directives with fields
(page_directive
  route: (string_literal) @string.special.path)

(inject_directive
  type: (csharp_type) @type
  name: (csharp_identifier) @variable)

(model_directive
  type: (csharp_type) @type)

(implements_directive
  type: (csharp_type) @type)

(inherits_directive
  type: (csharp_type) @type)

(layout_directive
  path: (string_literal) @string.special.path)

(namespace_directive
  name: (identifier_path) @type)

; HTML elements
(tag_name) @tag

; HTML attributes
(attribute_name) @attribute

; HTML attribute values
(attribute_value) @string

; String literals
(string_literal) @string

; HTML element brackets
(normal_element
  open_tag: (start_tag
    "<" @punctuation.bracket
    ">" @punctuation.bracket)
  close_tag: (end_tag
    "</" @punctuation.bracket
    ">" @punctuation.bracket))

(self_closing_element
  "<" @punctuation.bracket
  "/>" @punctuation.bracket)

; Operators
"=" @operator
":" @punctuation.delimiter
"." @punctuation.delimiter

; Control structures
(if_statement
  "if" @keyword.control)

(foreach_statement
  "foreach" @keyword.control
  item: (csharp_identifier) @variable)

(for_statement
  "for" @keyword.control)

(while_statement
  "while" @keyword.control)

(switch_statement
  "switch" @keyword.control)

; Method calls
(method_call
  (csharp_identifier) @function.method)

; Member access
(member_access
  "." @punctuation.delimiter)

; Razor directive attributes - match the entire node
(razor_directive_attribute) @keyword

; Standard attributes
(standard_attribute
  name: (attribute_name) @attribute)

; Rendermode directive
(rendermode_directive
  mode: (csharp_identifier) @type)

; Typeparam directive
(typeparam_directive
  name: (csharp_identifier) @type)
