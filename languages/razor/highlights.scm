; inherits: c_sharp

[
  "at_page"
  "at_using"
  "at_model"
  "at_rendermode"
  "at_inject"
  "at_implements"
  "at_layout"
  "at_inherits"
  "at_attribute"
  "at_typeparam"
  "at_namespace"
  "at_preservewhitespace"
  "at_block"
  "at_lock"
  "at_section"
  "at_at_escape"
  "at_colon_transition"
] @keyword

[
  "at_if"
  "at_switch"
] @keyword.control.conditional

[
  "at_for"
  "at_foreach"
  "at_while"
  "at_do"
] @keyword.control.repeat

[
  "at_try"
  "catch"
  "finally"
] @keyword.control.exception

[
  "case"
  "default"
] @keyword.control.conditional

(razor_comment) @comment
(html_comment) @comment

(razor_rendermode) @constant
(razor_case_condition) @constant
(boolean_literal) @boolean

[
  (razor_html_attribute)
  (razor_attribute_name)
  (razor_attribute_modifier)
] @attribute

[
  (razor_attribute_value)
  (string_literal_content)
  (raw_string_literal)
  (verbatim_string_literal)
  (interpolated_string_expression)
] @string

[
  (razor_implicit_expression)
  (razor_explicit_expression)
  (expression_element)
  (element_access_expression)
  (element_binding_expression)
] @embedded

(await_expression
  "await" @keyword.control)

(identifier) @variable

[
  "@"
  "<"
  ">"
  "</"
  "/>"
  "="
] @punctuation.special
