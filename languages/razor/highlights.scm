[
  (razor_page_directive)
  (razor_using_directive)
  (razor_inject_directive)
  (razor_model_directive)
  (razor_implements_directive)
  (razor_inherits_directive)
  (razor_layout_directive)
  (razor_attribute_directive)
  (razor_namespace_directive)
  (razor_typeparam_directive)
  (razor_preservewhitespace_directive)
  (razor_rendermode_directive)
] @keyword

[
  (razor_block)
  (razor_section)
] @keyword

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
  "at_at_escape"
  "at_colon_transition"
] @keyword

[
  (razor_if)
  (razor_else)
  (razor_else_if)
  (razor_for)
  (razor_foreach)
  (razor_while)
  (razor_do_while)
  (razor_switch)
  (razor_switch_case)
  (razor_switch_default)
  (razor_try)
  (razor_catch)
  (razor_finally)
  (razor_lock)
  (razor_compound_using)
] @keyword.control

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

(razor_comment) @comment
(html_comment) @comment

(razor_rendermode) @constant

((element) @type
  (#match? @type "^<[A-Z]"))

((element) @tag
  (#match? @tag "^</?[a-z]"))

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
] @punctuation.special
