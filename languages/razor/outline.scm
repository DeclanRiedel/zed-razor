; Razor outline.scm for Zed
; Code outline / symbol navigation

; Page directive - shows route
(page_directive
  route: (string_literal) @name
  (#set! kind "Interface")
) @symbol

; Inject directive - shows service name
(inject_directive
  name: (csharp_identifier) @name
  (#set! kind "Property")
) @symbol

; Model directive
(model_directive
  type: (csharp_type) @name
  (#set! kind "Class")
) @symbol

; Code blocks
(code_directive
  "code" @name
  (#set! kind "Module")
) @symbol

; Functions blocks
(functions_directive
  "functions" @name
  (#set! kind "Module")
) @symbol

; Namespace
(namespace_directive
  name: (identifier_path) @name
  (#set! kind "Module")
) @symbol

; Layout
(layout_directive
  path: (string_literal) @name
  (#set! kind "Interface")
) @symbol
