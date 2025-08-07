; Basic highlighting for VKTL (TL language)

; Sections
((section_header) @keyword)

; Annotations like @read, @write
((annotation) @attribute)

; Constructors and type names
((constructor_head name: (qualified_identifier) @type))

; Qualified identifiers in types
((qualified_identifier) @type)

; Builtin scalar types and keywords
((builtin_type) @type.builtin)
((true_keyword) @constant.builtin)
((bool_keyword) @type.builtin)
((hash_type) @type.builtin)
((type_keyword) @type)

; Tags like #deadbeef
((tag) @number)

; Numbers (bits in masks)
((number) @number)

; Fields and params names
((field name: (identifier) @property))
((param name: (identifier) @parameter))

; Punctuation
["{" "}" "(" ")" ":" ";" "=" "." "?" "%"] @punctuation.delimiter

; Comments
((comment) @comment)
