; Razor locals.scm for Zed
; Local variable tracking for better highlighting

; Track variables in inject directives
(inject_directive
  name: (csharp_identifier) @local.definition.var)

; Track foreach loop variables
(foreach_statement
  item: (csharp_identifier) @local.definition.var)

; Track for loop variables (approximate)
(for_statement
  initializer: (csharp_expression_content) @local.scope)

; Scopes
(code_directive) @local.scope
(functions_directive) @local.scope
(code_block) @local.scope
(if_statement) @local.scope
(foreach_statement) @local.scope
(for_statement) @local.scope
(while_statement) @local.scope
(switch_statement) @local.scope
(switch_section) @local.scope
(try_statement) @local.scope
(catch_clause) @local.scope
(finally_clause) @local.scope
(using_statement) @local.scope
(lock_statement) @local.scope
