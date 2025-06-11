; Indent inside generic parameters
(generic_params) @indent.begin
"}" @indent.end

; Indent inside parenthesized types
(parenthesized_type) @indent.begin
")" @indent.end

; Indent inside generic type applications
(generic_type_application) @indent.begin
")" @indent.end

; Indent inside bracket expressions
(bracket_expression) @indent.begin
"]" @indent.end 