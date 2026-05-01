; @page is a route declaration
(page_directive
  "page" @attribute)

; @using is an import
(using_directive
  "using" @keyword.import)

(using_directive
  "static" @keyword)

(using_directive
  "namespace" @keyword)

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

; var keyword in type position
(csharp_type
  (csharp_identifier) @keyword
  (#match? @keyword "^var$"))

; Interface types (I-prefixed)
(csharp_type
  (csharp_identifier) @type.interface
  (#match? @type.interface "^I[A-Z]"))

; Page directive route template
(route_template
  "\"" @string)

(route_template
  "\"" @string)

(route_text) @string

; Route parameters inside templates
(route_parameter
  name: (identifier) @variable.parameter)

(route_parameter
  "{" @punctuation.bracket
  "}" @punctuation.bracket)

(route_parameter
  "*" @operator)

(route_parameter
  constraint: (identifier) @type)

; Directives with fields
(inject_directive
  "inject" @keyword
  type: (csharp_type) @type
  name: (csharp_identifier) @variable)

(model_directive
  "model" @keyword
  type: (csharp_type) @type)

(implements_directive
  "implements" @keyword
  type: (csharp_type) @type)

(inherits_directive
  "inherits" @keyword
  type: (csharp_type) @type)

(layout_directive
  "layout" @keyword
  path: (string_literal) @string.special.path)

(layout_directive
  "layout" @keyword
  type: (csharp_type) @type)

(namespace_directive
  "namespace" @keyword
  name: (identifier_path) @type)

(typeparam_directive
  "typeparam" @keyword
  name: (csharp_identifier) @type)

(preservewhitespace_directive
  "preservewhitespace" @keyword)

(rendermode_directive
  "rendermode" @keyword
  mode: (csharp_identifier) @type)

(using_directive
  "using" @keyword.import)

(using_directive
  "static" @keyword)

(using_directive
  "namespace" @keyword)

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

(if_statement
  "else" @keyword.control)

(foreach_statement
  "foreach" @keyword.control
  "in" @keyword.control)

(for_statement
  "for" @keyword.control)

(while_statement
  "while" @keyword.control)

(switch_statement
  "switch" @keyword.control)

(using_statement
  "using" @keyword.control)

(try_statement
  "try" @keyword.control)

(catch_clause
  "catch" @keyword.control)

(finally_clause
  "finally" @keyword.control)

(lock_statement
  "lock" @keyword.control)

; Method calls
(method_call
  (csharp_identifier) @function.method)

; Member access
(member_access
  "." @punctuation.delimiter)

; Razor directive attributes
(razor_directive_attribute
  "@" @punctuation.special
  directive: (identifier) @keyword)

(razor_directive_attribute
  modifier: (identifier) @attribute)

; Attributes
(attribute
  name: (attribute_name) @attribute)

; Attribute directive
(attribute_directive
  "attribute" @keyword
  type: (csharp_type) @attribute)

; Generic type arguments
(generic_args
  "<" @punctuation.bracket
  ">" @punctuation.bracket)

; Array suffix
(array_suffix
  "[" @punctuation.bracket
  "]" @punctuation.bracket)

; Component tags (PascalCase) override tag -> type
(tag_name) @type
(#match? @type "^[A-Z][A-Za-z0-9\\-\\.]*$")

(code_directive
  "@code" @keyword)

(functions_directive
  "@functions" @keyword)
