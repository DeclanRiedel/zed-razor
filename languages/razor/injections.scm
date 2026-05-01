; Inject C# into @code { } blocks
(code_directive
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into @functions { } blocks
(functions_directive
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into @{ } code blocks
(code_block
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into @( ) explicit expressions
(explicit_expression
  expression: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into inline expressions
(inline_expression
  identifier: (csharp_identifier) @injection.content
  (#set! injection.language "csharp")
)

(inline_expression
  access: (member_access) @injection.content
  (#set! injection.language "csharp")
)

(inline_expression
  call: (method_call) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into type references
(inject_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(model_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(implements_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(inherits_directive
  type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

(namespace_directive
  name: (identifier_path) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into control structure conditions
(if_statement
  condition: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

(while_statement
  condition: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

(for_statement
  initializer: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

(for_statement
  condition: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

(for_statement
  iterator: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into catch clauses
(catch_clause
  exception_type: (csharp_type) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into control structure code bodies
(if_statement
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(if_statement
  else_body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(foreach_statement
  item_type: (csharp_type) @injection.content
  (#set! injection.language "csharp"))

(foreach_statement
  collection: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp"))

(foreach_statement
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(for_statement
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(while_statement
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(using_statement
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(lock_statement
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into switch label values
(switch_label
  value: (csharp_expression_content) @injection.content
  (#set! injection.language "csharp")
)

; Inject C# into switch section string literals
(switch_section
  (string_literal) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject C# into try/catch/finally bodies
(try_statement
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(catch_clause
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

(finally_clause
  body: (csharp_block_content) @injection.content
  (#set! injection.language "csharp")
  (#set! injection.combined)
)

; Inject CSS into <style> elements
(normal_element
  open_tag: (start_tag
    name: (tag_name) @_tag)
  (_)* @injection.content
  (#match? @_tag "^style$")
  (#set! injection.language "css")
  (#set! injection.combined)
  (#set! injection.include-children)
)

; Inject JavaScript into <script> elements
(normal_element
  open_tag: (start_tag
    name: (tag_name) @_tag)
  (_)* @injection.content
  (#match? @_tag "^script$")
  (#set! injection.language "javascript")
  (#set! injection.combined)
  (#set! injection.include-children)
)
