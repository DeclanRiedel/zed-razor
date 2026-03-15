; Razor outline.scm for Zed
; Code outline / symbol navigation

; Page directive - shows route
(page_directive
  "page" @name
  (#set! kind "Interface")
) @symbol

; Inject directive - shows service injection
(inject_directive
  (csharp_identifier) @name
  (#set! kind "Property")
) @symbol

; Model directive
(model_directive
  (csharp_type) @name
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
