; Razor brackets.scm for Zed
; Bracket matching and autoclosing rules

; Curly braces for code blocks
("{" @open "}" @close)

; Square brackets for attributes
("[" @open "]" @close)

; Parentheses for expressions
("(" @open ")" @close)

; Angle brackets for HTML tags
("<" @open ">" @close)

; Double quotes for attribute values
("\"" @open "\"" @close)

; Single quotes for attribute values
("'" @open "'" @close)
