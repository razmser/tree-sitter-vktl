/**
 * @file Parser for TL language https://github.com/VKCOM/tl
 * @author Sergei Razmetov <razmser@gmail.com>
 * @license MIT
 */

/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

module.exports = grammar({
  name: "vktl",

  extras: $ => [
    /[\s\t\r\n\f]+/,
    $.comment,
  ],

  conflicts: $ => [
    [$.applied_type]
  ],

  rules: {
    source_file: $ => repeat(choice($.section_header, $.definition)),

    // Definition (type or function). Functions may have leading annotations
    definition: $ => prec.left(seq(
      repeat($.annotation),
      field("constructor", $.constructor_head),
      "=",
      field("result", $.rhs_type),
      ";"
    )),

    // Constructor head: name, optional tag, then zero or more params/fields
    constructor_head: $ => seq(
      field("name", $.qualified_identifier),
      field("tag", optional($.tag)),
      repeat(choice($.param_block, $.field))
    ),

    // Parameters enclosed in braces, e.g. {t:Type} or {dim:#}
    param_block: $ => seq("{", repeat1($.param), "}"),

    param: $ => seq(
      field("name", $.identifier),
      ":",
      field("type", choice($.hash_type, $.type_keyword))
    ),

    // Fields in constructor head
    field: $ => seq(
      field("name", $.identifier),
      ":",
      field("type", $.field_type)
    ),

    field_type: $ => choice(
      $.conditional_type,
      $.type_expr,
    ),

    // fields_mask.0?Type
    conditional_type: $ => seq(
      field("mask", $.mask_selector),
      "?",
      field("inner", $.type_expr)
    ),

    mask_selector: $ => seq(
      field("mask", $.identifier),
      ".",
      field("bit", $.number)
    ),

    // RHS type after '=' can be an applied type or simple type, optionally followed by space-separated args
    rhs_type: $ => choice(
      $.applied_type,
      seq($.qualified_identifier, repeat($.identifier)),
      $.qualified_identifier
    ),

    // Generic type applications inside parentheses, possibly with leading '%'
    applied_type: $ => choice(
      seq("%", $.parenthesized_types),
      $.parenthesized_types
    ),

    parenthesized_types: $ => seq(
      "(",
      repeat1($.type_expr),
      ")"
    ),

    // Core type expression atoms and compositions
    type_expr: $ => choice(
      $.applied_type,
      seq("%", $.type_expr),
      $.builtin_type,
      $.qualified_identifier,
      $.hash_type,
      $.true_keyword,
      $.bool_keyword,
      $.type_keyword
    ),

    builtin_type: $ => choice("int", "long", "float", "double", "string"),
    true_keyword: $ => choice("true", "True"),
    bool_keyword: $ => "Bool",
    type_keyword: $ => "Type",
    hash_type: $ => "#",

    // Identifiers and qualified identifiers
    qualified_identifier: $ => seq(
      $.identifier,
      repeat(seq(".", $.identifier))
    ),

    identifier: $ => /[A-Za-z_][A-Za-z0-9_]*/,

    // # followed by 8 hex digits
    tag: $ => token(seq("#", /[0-9A-Fa-f]{8}/)),

    number: $ => /[0-9]+/,

    annotation: $ => token(seq("@", /[A-Za-z_][A-Za-z0-9_]*/)),

    section_header: $ => token(/---(types|functions)---/),

    comment: $ => token(seq("//", /[^\n]*/)),
  }
});
