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
  "code" @name
  (#set! kind "Module")
) @item

(functions_directive
  "functions" @name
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
