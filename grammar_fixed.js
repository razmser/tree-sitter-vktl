/**
 * @file Parser for TL language https://github.com/VKCOM/tl
 * @author Sergei Razmetov <razmser@gmail.com>
 * @license MIT
 */

/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

module.exports = grammar({
  name: "vktl",

  conflicts: $ => [
    [$.generic_type_application, $.parenthesized_type],
    [$.bracket_expression, $.type_expr],
  ],

  extras: $ => [
    /\s/,
    $.line_comment,
    $.block_comment,
  ],

  rules: {
    source_file: $ => repeat(choice(
      $.section_types,
      $.section_functions,
      $.declaration,
    )),

    // Comments
    line_comment: $ => token(seq('//', /.*/)),
    block_comment: $ => token(seq('/*', /[^*]*\*+([^/*][^*]*\*+)*/, '/')),

    // Section headers
    section_types: $ => token('---types---'),
    section_functions: $ => token('---functions---'),

    // Main declaration rule (combines combinator and function)
    declaration: $ => seq(
      optional($.annotation),
      $.constructor_name,
      optional($.magic),
      repeat($.generic_params),
      optional($.parameters),
      '=',
      $.result_type,
      ';'
    ),

    // Annotations
    annotation: $ => choice(
      '@readwrite',
      '@read',
      '@write'
    ),

    // Constructor name (lowercase identifier)
    constructor_name: $ => /[a-z][a-zA-Z0-9_.]*/,

    // Magic (hex number with # prefix)
    magic: $ => /#[0-9a-fA-F]+/,

    // Generic parameters
    generic_params: $ => seq(
      '{',
      sepBy(',', $.generic_param),
      '}'
    ),

    generic_param: $ => seq(
      $.identifier,
      ':',
      choice('Type', '#')
    ),

    // Parameters - fixed to properly handle identifier:type pattern
    parameters: $ => repeat1(choice($.parameter, $.bracket_expression)),

    parameter: $ => choice(
      '?',
      seq(
        $.identifier,
        token(':'),  // Make colon a token to avoid conflicts
        optional($.field_mask_condition),
        $.type_expr
      )
    ),

    // Field mask condition
    field_mask_condition: $ => seq(
      $.identifier,
      '.',
      /\d+/,
      '?'
    ),

    // Bracket expression for # [t] patterns
    bracket_expression: $ => seq(
      choice('#', $.type_expr),
      '[',
      $.type_expr,
      ']'
    ),

    // Type expressions
    type_expr: $ => choice(
      $.builtin_type,
      $.type_name,
      '#',
      $.bare_type,
      $.vector_type,
      $.dictionary_type,
      $.tuple_type,
      $.optional_type,
      $.generic_type_application,
      $.parenthesized_type
    ),

    // Built-in types
    builtin_type: $ => choice(
      'int',
      'long',
      'double', 
      'float',
      'string',
      'Bool',
      'True',
      'true'
    ),

    // Type name (any case identifier with optional namespace)
    type_name: $ => /[a-zA-Z][a-zA-Z0-9_.]*/,

    // Bare type (with % prefix)
    bare_type: $ => seq('%', choice($.type_name, $.parenthesized_type)),

    // Vector type
    vector_type: $ => choice(
      seq('Vector', $.type_expr),
      seq('vector', $.type_expr),
      seq('%(Vector', $.type_expr, ')'),
      seq('[', $.type_expr, ']')
    ),

    // Dictionary type
    dictionary_type: $ => choice(
      seq('Dictionary', $.type_expr),
      seq('dictionary', $.type_expr),
      seq('%(Dictionary', $.type_expr, ')')
    ),

    // Tuple type
    tuple_type: $ => seq(
      'Tuple',
      $.type_expr,
      $.type_expr
    ),

    // Optional type
    optional_type: $ => seq(
      'Maybe',
      $.type_expr
    ),

    // Generic type application
    generic_type_application: $ => seq(
      '(',
      $.type_expr,
      repeat($.type_expr),
      ')'
    ),

    // Parenthesized type
    parenthesized_type: $ => seq('(', $.type_expr, ')'),

    // Result type (simplified)
    result_type: $ => choice(
      seq($.type_name, repeat1($.identifier)),
      $.type_name,
      $.builtin_type
    ),

    // Identifier
    identifier: $ => /[a-zA-Z_][a-zA-Z0-9_]*/,

    // Numbers
    number: $ => /\d+/,
    hex_number: $ => /#[0-9a-fA-F]+/,
  }
});

// Helper function for comma-separated lists
function sepBy(sep, rule) {
  return optional(sepBy1(sep, rule));
}

function sepBy1(sep, rule) {
  return seq(rule, repeat(seq(sep, rule)));
}