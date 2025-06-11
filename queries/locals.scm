; Scopes
(source_file) @local.scope

; Type/function definitions
(declaration
  (constructor_name) @local.definition.function)

; Parameter definitions
(parameter
  (identifier) @local.definition.parameter)

; Generic parameter definitions
(generic_param
  (identifier) @local.definition.parameter)

; Variable references in type expressions
(type_expr
  (type_name) @local.reference)

; Identifier references in field mask conditions
(field_mask_condition
  (identifier) @local.reference)

; Result type references
(result_type
  (identifier) @local.reference) 