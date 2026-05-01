; Razor highlights.scm
; Syntax highlighting queries for tree-sitter-razor

; Directive keywords (general)
[
  "inject"
  "model"
  "implements"
  "inherits"
  "layout"
  "attribute"
  "namespace"
  "typeparam"
  "preservewhitespace"
  "rendermode"
  "static"
] @keyword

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
  "using"
  "in"
] @keyword.control

; Boolean literals
[
  "true"
  "false"
] @boolean

; Razor comment
(razor_comment) @comment

; C# types and identifiers
(csharp_type) @type
(csharp_identifier) @variable
(identifier_path) @namespace

; var keyword in type position
(csharp_type
  (csharp_identifier) @keyword
  (#match? @keyword "^var$"))

; Interface types (I-prefixed)
(csharp_type
  (csharp_identifier) @type.interface
  (#match? @type.interface "^I[A-Z]"))

; String literals
(string_literal) @string

; Escape sequences
(escape_sequence) @string.escape

; Route template
(route_template
  "\"" @string
  (route_text) @string
  "\"" @string)

(route_parameter) @variable.parameter

(route_parameter
  "{" @punctuation.bracket
  "}" @punctuation.bracket)

(route_parameter
  "*" @operator)

(route_parameter
  constraint: (identifier) @type)

; HTML tags
(tag_name) @tag

; HTML attributes
(attribute_name) @attribute
(attribute_value) @string

; Punctuation
[
  "{"
  "}"
  "("
  ")"
  "["
  "]"
  "<"
  ">"
  "</"
  "/>"
] @punctuation.bracket

"." @punctuation.delimiter
"=" @operator
"@" @punctuation.special

; Razor directive attributes
(razor_directive_attribute
  "@" @punctuation.special
  directive: (identifier) @keyword
  suffix: (identifier) @attribute
  modifier: (identifier) @attribute)

; Component tags (PascalCase)
(tag_name
  (#match? tag_name "^[A-Z][A-Za-z0-9\\-\\.]*$")) @type

(code_directive
  "@code" @keyword)

(functions_directive
  "@functions" @keyword)

; Method calls
(method_call
  (csharp_identifier) @function.method)

; Directives with semantic highlighting
(inject_directive
  type: (csharp_type) @type
  name: (csharp_identifier) @variable.parameter)

(model_directive
  type: (csharp_type) @type)

(namespace_directive
  name: (identifier_path) @namespace)

(using_directive
  namespace: (identifier_path) @namespace)

; Catch clause exception variable
(catch_clause
  exception_name: (csharp_identifier) @variable.parameter)

; Foreach item type
(foreach_statement
  item_type: (csharp_type) @type)

; Switch labels
(switch_label
  "case" @keyword.control
  "default" @keyword.control)

; Attribute directive
(attribute_directive
  type: (csharp_type) @attribute)
