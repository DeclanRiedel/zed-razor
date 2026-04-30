; Razor outline.scm for Zed

(page_directive
  route: (string_literal) @name
  (#set! kind "Interface")
) @item

(inject_directive
  name: (csharp_identifier) @name
  (#set! kind "Property")
) @item

(model_directive
  type: (csharp_type) @name
  (#set! kind "Class")
) @item

(code_directive
  (#set! kind "Module")
) @item

(functions_directive
  (#set! kind "Module")
) @item

(namespace_directive
  name: (identifier_path) @name
  (#set! kind "Module")
) @item

(layout_directive
  path: (string_literal) @name
  (#set! kind "Interface")
) @item

(using_directive
  namespace: (identifier_path) @name
  (#set! kind "Module")
) @item

(attribute_directive
  type: (csharp_type) @name
  (#set! kind "Interface")
) @item

(implements_directive
  type: (csharp_type) @name
  (#set! kind "Interface")
) @item

(inherits_directive
  type: (csharp_type) @name
  (#set! kind "Class")
) @item

(if_statement
  condition: (csharp_expression_content) @name
  (#set! kind "Conditional")
) @item

(foreach_statement
  item: (csharp_identifier) @name
  (#set! kind "Loop")
) @item

(for_statement
  condition: (csharp_expression_content) @name
  (#set! kind "Loop")
) @item

(while_statement
  condition: (csharp_expression_content) @name
  (#set! kind "Loop")
) @item

(switch_statement
  value: (csharp_expression_content) @name
  (#set! kind "Conditional")
) @item
