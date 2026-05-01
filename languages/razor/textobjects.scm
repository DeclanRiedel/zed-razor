; Razor textobjects.scm for Zed
; Text object navigation

; @code { } blocks
(code_directive
  body: (csharp_block_content) @class.inside
) @class.around

(functions_directive
  body: (csharp_block_content) @class.inside
) @class.around

; @{} code blocks
(code_block
  body: (csharp_block_content) @function.inside
) @function.around

; Control structures
(if_statement
  body: (csharp_block_content) @conditional.inside
) @conditional.around

(foreach_statement
  body: (csharp_block_content) @loop.inside
) @loop.around

(for_statement
  body: (csharp_block_content) @loop.inside
) @loop.around

(while_statement
  body: (csharp_block_content) @loop.inside
) @loop.around

(switch_statement
  (switch_section)+ @conditional.inside
) @conditional.around

; HTML elements
(normal_element
  open_tag: (start_tag)
  (_) @class.inside
  close_tag: (end_tag)
) @class.around

(self_closing_element
  "<" . (_) @class.inside . "/>"
) @class.around

; Arguments in method calls
(argument_list
  (_) @parameter.inside
) @parameter.around
