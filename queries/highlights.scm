; Comments
(line_comment) @comment
(block_comment) @comment

; Section headers
(section_types) @keyword.directive
(section_functions) @keyword.directive

; Annotations
(annotation) @attribute

; Constructor names (function/type definitions)
(constructor_name) @function

; Magic numbers (hex constants)
(magic) @number

; Keywords for type definitions
"=" @operator
";" @punctuation.delimiter
":" @punctuation.delimiter
"," @punctuation.delimiter
"?" @punctuation.special

; Brackets
"{" @punctuation.bracket
"}" @punctuation.bracket
"(" @punctuation.bracket
")" @punctuation.bracket
"[" @punctuation.bracket
"]" @punctuation.bracket

; Built-in types
(builtin_type) @type.builtin

; Type names
(type_name) @type

; Identifiers (parameters, variables)
(identifier) @variable.parameter

; Generic parameter types
(generic_param
  (identifier) @variable.parameter
  ":"
  ("Type" @type.builtin))

(generic_param
  (identifier) @variable.parameter
  ":"
  ("#" @type.builtin))

; Hash type in regular parameters
(parameter
  (identifier) @variable.parameter
  ":"
  (type_expr "#" @type.builtin))

; Vector/Dictionary type keywords
"Vector" @type.builtin
"vector" @type.builtin
"Dictionary" @type.builtin
"dictionary" @type.builtin
"Tuple" @type.builtin
"Maybe" @type.builtin

; Bare type prefix
"%" @operator

; Field mask condition
(field_mask_condition
  (identifier) @variable.parameter
  "." @punctuation.delimiter
  "?" @punctuation.special)

; Magic numbers are handled as part of the magic rule

; Result type identifiers in function results
(result_type
  (type_name) @type
  (identifier) @variable.parameter)

; Numbers in field mask conditions are captured as part of field_mask_condition

; Improve generic type application highlighting
(generic_type_application
  (type_expr (type_name) @type))

; Highlight namespace-separated type names differently
(type_name) @type
(constructor_name) @function

; Anonymous parameters (legacy syntax)
(parameter "?" @punctuation.special) 