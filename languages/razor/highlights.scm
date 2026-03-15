; Razor highlights.scm for Zed
; Syntax highlighting queries for Razor files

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
  "using"
  "try"
  "catch"
  "finally"
  "lock"
  "in"
] @keyword.control

; Razor comment
(razor_comment) @comment

; @ symbol
(code_block "@" @punctuation.special)
(inline_expression "@" @punctuation.special)
(explicit_expression "@" @punctuation.special)
(directive "@" @punctuation.special)
(control_structure "@" @punctuation.special)

; Brackets and braces
[
  "{"
  "}"
  "("
  ")"
  "["
  "]"
] @punctuation.bracket

; C# types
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
  name: (identifier_path) @namespace)

; Code/functions blocks
(code_directive
  "code" @keyword
  "{" @punctuation.bracket
  "}" @punctuation.bracket)

(functions_directive
  "functions" @keyword
  "{" @punctuation.bracket
  "}" @punctuation.bracket)

; HTML elements
(tag_name) @tag

; HTML attributes
(attribute_name) @attribute

; HTML attribute values
(attribute_value) @string

; String literals
(string_literal) @string

; Text content
(text) @none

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

; Equals sign
"=" @operator

; Control structures
(if_statement
  "if" @keyword.control
  condition: (csharp_expression_content) @none)

(foreach_statement
  "foreach" @keyword.control
  item: (csharp_identifier) @variable
  collection: (csharp_expression_content) @none)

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

; Razor directive attributes (@bind, @on, @ref, @key, @attributes)
(razor_directive_attribute
  directive: _ @keyword
  suffix: (identifier) @property
  modifier: (identifier) @property.special)

(razor_directive_attribute
  value: (attribute_value) @variable)

; Standard attributes
(standard_attribute
  name: (attribute_name) @attribute)
