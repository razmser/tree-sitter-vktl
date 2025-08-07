#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 74
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 50
#define ALIAS_COUNT 0
#define TOKEN_COUNT 27
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 8
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 8

enum ts_symbol_identifiers {
  anon_sym_EQ = 1,
  anon_sym_SEMI = 2,
  anon_sym_LBRACE = 3,
  anon_sym_RBRACE = 4,
  anon_sym_COLON = 5,
  anon_sym_QMARK = 6,
  anon_sym_DOT = 7,
  anon_sym_PERCENT = 8,
  anon_sym_LPAREN = 9,
  anon_sym_RPAREN = 10,
  anon_sym_int = 11,
  anon_sym_long = 12,
  anon_sym_float = 13,
  anon_sym_double = 14,
  anon_sym_string = 15,
  anon_sym_true = 16,
  anon_sym_True = 17,
  sym_bool_keyword = 18,
  sym_type_keyword = 19,
  sym_hash_type = 20,
  sym_identifier = 21,
  sym_tag = 22,
  sym_number = 23,
  sym_annotation = 24,
  sym_section_header = 25,
  sym_comment = 26,
  sym_source_file = 27,
  sym_definition = 28,
  sym_constructor_head = 29,
  sym_param_block = 30,
  sym_param = 31,
  sym_field = 32,
  sym_field_type = 33,
  sym_conditional_type = 34,
  sym_mask_selector = 35,
  sym_rhs_type = 36,
  sym_applied_type = 37,
  sym_parenthesized_types = 38,
  sym_type_expr = 39,
  sym_builtin_type = 40,
  sym_true_keyword = 41,
  sym_qualified_identifier = 42,
  aux_sym_source_file_repeat1 = 43,
  aux_sym_definition_repeat1 = 44,
  aux_sym_constructor_head_repeat1 = 45,
  aux_sym_param_block_repeat1 = 46,
  aux_sym_rhs_type_repeat1 = 47,
  aux_sym_parenthesized_types_repeat1 = 48,
  aux_sym_qualified_identifier_repeat1 = 49,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_EQ] = "=",
  [anon_sym_SEMI] = ";",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_COLON] = ":",
  [anon_sym_QMARK] = "\?",
  [anon_sym_DOT] = ".",
  [anon_sym_PERCENT] = "%",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_int] = "int",
  [anon_sym_long] = "long",
  [anon_sym_float] = "float",
  [anon_sym_double] = "double",
  [anon_sym_string] = "string",
  [anon_sym_true] = "true",
  [anon_sym_True] = "True",
  [sym_bool_keyword] = "bool_keyword",
  [sym_type_keyword] = "type_keyword",
  [sym_hash_type] = "hash_type",
  [sym_identifier] = "identifier",
  [sym_tag] = "tag",
  [sym_number] = "number",
  [sym_annotation] = "annotation",
  [sym_section_header] = "section_header",
  [sym_comment] = "comment",
  [sym_source_file] = "source_file",
  [sym_definition] = "definition",
  [sym_constructor_head] = "constructor_head",
  [sym_param_block] = "param_block",
  [sym_param] = "param",
  [sym_field] = "field",
  [sym_field_type] = "field_type",
  [sym_conditional_type] = "conditional_type",
  [sym_mask_selector] = "mask_selector",
  [sym_rhs_type] = "rhs_type",
  [sym_applied_type] = "applied_type",
  [sym_parenthesized_types] = "parenthesized_types",
  [sym_type_expr] = "type_expr",
  [sym_builtin_type] = "builtin_type",
  [sym_true_keyword] = "true_keyword",
  [sym_qualified_identifier] = "qualified_identifier",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_definition_repeat1] = "definition_repeat1",
  [aux_sym_constructor_head_repeat1] = "constructor_head_repeat1",
  [aux_sym_param_block_repeat1] = "param_block_repeat1",
  [aux_sym_rhs_type_repeat1] = "rhs_type_repeat1",
  [aux_sym_parenthesized_types_repeat1] = "parenthesized_types_repeat1",
  [aux_sym_qualified_identifier_repeat1] = "qualified_identifier_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_int] = anon_sym_int,
  [anon_sym_long] = anon_sym_long,
  [anon_sym_float] = anon_sym_float,
  [anon_sym_double] = anon_sym_double,
  [anon_sym_string] = anon_sym_string,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_True] = anon_sym_True,
  [sym_bool_keyword] = sym_bool_keyword,
  [sym_type_keyword] = sym_type_keyword,
  [sym_hash_type] = sym_hash_type,
  [sym_identifier] = sym_identifier,
  [sym_tag] = sym_tag,
  [sym_number] = sym_number,
  [sym_annotation] = sym_annotation,
  [sym_section_header] = sym_section_header,
  [sym_comment] = sym_comment,
  [sym_source_file] = sym_source_file,
  [sym_definition] = sym_definition,
  [sym_constructor_head] = sym_constructor_head,
  [sym_param_block] = sym_param_block,
  [sym_param] = sym_param,
  [sym_field] = sym_field,
  [sym_field_type] = sym_field_type,
  [sym_conditional_type] = sym_conditional_type,
  [sym_mask_selector] = sym_mask_selector,
  [sym_rhs_type] = sym_rhs_type,
  [sym_applied_type] = sym_applied_type,
  [sym_parenthesized_types] = sym_parenthesized_types,
  [sym_type_expr] = sym_type_expr,
  [sym_builtin_type] = sym_builtin_type,
  [sym_true_keyword] = sym_true_keyword,
  [sym_qualified_identifier] = sym_qualified_identifier,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_definition_repeat1] = aux_sym_definition_repeat1,
  [aux_sym_constructor_head_repeat1] = aux_sym_constructor_head_repeat1,
  [aux_sym_param_block_repeat1] = aux_sym_param_block_repeat1,
  [aux_sym_rhs_type_repeat1] = aux_sym_rhs_type_repeat1,
  [aux_sym_parenthesized_types_repeat1] = aux_sym_parenthesized_types_repeat1,
  [aux_sym_qualified_identifier_repeat1] = aux_sym_qualified_identifier_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_int] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_long] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_float] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_double] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_string] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_True] = {
    .visible = true,
    .named = false,
  },
  [sym_bool_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_type_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_hash_type] = {
    .visible = true,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [sym_annotation] = {
    .visible = true,
    .named = true,
  },
  [sym_section_header] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_constructor_head] = {
    .visible = true,
    .named = true,
  },
  [sym_param_block] = {
    .visible = true,
    .named = true,
  },
  [sym_param] = {
    .visible = true,
    .named = true,
  },
  [sym_field] = {
    .visible = true,
    .named = true,
  },
  [sym_field_type] = {
    .visible = true,
    .named = true,
  },
  [sym_conditional_type] = {
    .visible = true,
    .named = true,
  },
  [sym_mask_selector] = {
    .visible = true,
    .named = true,
  },
  [sym_rhs_type] = {
    .visible = true,
    .named = true,
  },
  [sym_applied_type] = {
    .visible = true,
    .named = true,
  },
  [sym_parenthesized_types] = {
    .visible = true,
    .named = true,
  },
  [sym_type_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_builtin_type] = {
    .visible = true,
    .named = true,
  },
  [sym_true_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_qualified_identifier] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_constructor_head_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_param_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_rhs_type_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_parenthesized_types_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_qualified_identifier_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_bit = 1,
  field_constructor = 2,
  field_inner = 3,
  field_mask = 4,
  field_name = 5,
  field_result = 6,
  field_tag = 7,
  field_type = 8,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_bit] = "bit",
  [field_constructor] = "constructor",
  [field_inner] = "inner",
  [field_mask] = "mask",
  [field_name] = "name",
  [field_result] = "result",
  [field_tag] = "tag",
  [field_type] = "type",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 2},
  [3] = {.index = 3, .length = 2},
  [4] = {.index = 5, .length = 2},
  [5] = {.index = 7, .length = 2},
  [6] = {.index = 9, .length = 2},
  [7] = {.index = 11, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 0},
  [1] =
    {field_name, 0},
    {field_tag, 1},
  [3] =
    {field_constructor, 0},
    {field_result, 2},
  [5] =
    {field_name, 0},
    {field_type, 2},
  [7] =
    {field_constructor, 1},
    {field_result, 3},
  [9] =
    {field_bit, 2},
    {field_mask, 0},
  [11] =
    {field_inner, 2},
    {field_mask, 0},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 4,
  [6] = 6,
  [7] = 6,
  [8] = 8,
  [9] = 9,
  [10] = 9,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 13,
  [25] = 25,
  [26] = 26,
  [27] = 11,
  [28] = 28,
  [29] = 12,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 15,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 16,
  [48] = 20,
  [49] = 49,
  [50] = 50,
  [51] = 51,
  [52] = 14,
  [53] = 17,
  [54] = 18,
  [55] = 19,
  [56] = 21,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 62,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 71,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(33);
      ADVANCE_MAP(
        '#', 54,
        '%', 41,
        '(', 42,
        ')', 43,
        '-', 4,
        '.', 40,
        '/', 7,
        ':', 38,
        ';', 35,
        '=', 34,
        '?', 39,
        '@', 31,
        'B', 74,
        'T', 76,
        'd', 73,
        'f', 66,
        'i', 68,
        'l', 72,
        's', 81,
        't', 78,
        '{', 36,
        '}', 37,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(87);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 1:
      if (lookahead == '#') ADVANCE(54);
      if (lookahead == '/') ADVANCE(7);
      if (lookahead == 'T') ADVANCE(22);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(1);
      END_STATE();
    case 2:
      if (lookahead == '-') ADVANCE(11);
      END_STATE();
    case 3:
      if (lookahead == '-') ADVANCE(89);
      END_STATE();
    case 4:
      if (lookahead == '-') ADVANCE(2);
      END_STATE();
    case 5:
      if (lookahead == '-') ADVANCE(3);
      END_STATE();
    case 6:
      if (lookahead == '-') ADVANCE(5);
      END_STATE();
    case 7:
      if (lookahead == '/') ADVANCE(90);
      END_STATE();
    case 8:
      if (lookahead == 'c') ADVANCE(19);
      END_STATE();
    case 9:
      if (lookahead == 'e') ADVANCE(18);
      END_STATE();
    case 10:
      if (lookahead == 'e') ADVANCE(52);
      END_STATE();
    case 11:
      if (lookahead == 'f') ADVANCE(20);
      if (lookahead == 't') ADVANCE(21);
      END_STATE();
    case 12:
      if (lookahead == 'i') ADVANCE(15);
      END_STATE();
    case 13:
      if (lookahead == 'n') ADVANCE(8);
      END_STATE();
    case 14:
      if (lookahead == 'n') ADVANCE(18);
      END_STATE();
    case 15:
      if (lookahead == 'o') ADVANCE(14);
      END_STATE();
    case 16:
      if (lookahead == 'p') ADVANCE(9);
      END_STATE();
    case 17:
      if (lookahead == 'p') ADVANCE(10);
      END_STATE();
    case 18:
      if (lookahead == 's') ADVANCE(6);
      END_STATE();
    case 19:
      if (lookahead == 't') ADVANCE(12);
      END_STATE();
    case 20:
      if (lookahead == 'u') ADVANCE(13);
      END_STATE();
    case 21:
      if (lookahead == 'y') ADVANCE(16);
      END_STATE();
    case 22:
      if (lookahead == 'y') ADVANCE(17);
      END_STATE();
    case 23:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(86);
      END_STATE();
    case 24:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(23);
      END_STATE();
    case 25:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(24);
      END_STATE();
    case 26:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(25);
      END_STATE();
    case 27:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(26);
      END_STATE();
    case 28:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(27);
      END_STATE();
    case 29:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(28);
      END_STATE();
    case 30:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(29);
      END_STATE();
    case 31:
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(88);
      END_STATE();
    case 32:
      if (eof) ADVANCE(33);
      ADVANCE_MAP(
        '#', 30,
        '%', 41,
        '(', 42,
        '-', 4,
        '.', 40,
        '/', 7,
        ';', 35,
        '=', 34,
        '@', 31,
        '{', 36,
        '}', 37,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(32);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(87);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_int);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_long);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_float);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_double);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_string);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_true);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_True);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_bool_keyword);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(sym_type_keyword);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(sym_type_keyword);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_hash_type);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'a') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'b') ADVANCE(65);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(50);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(53);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(49);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'e') ADVANCE(47);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(45);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'g') ADVANCE(48);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'i') ADVANCE(69);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(51);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(60);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'l') ADVANCE(70);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(61);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(79);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'n') ADVANCE(62);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(55);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(64);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(67);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(83);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'o') ADVANCE(71);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'p') ADVANCE(58);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(82);
      if (lookahead == 'y') ADVANCE(75);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(63);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'r') ADVANCE(84);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(44);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(46);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 't') ADVANCE(77);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(57);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(56);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == 'u') ADVANCE(59);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(85);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(sym_tag);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(87);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(sym_annotation);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(88);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(sym_section_header);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(90);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 32},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 0},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 0},
  [6] = {.lex_state = 0},
  [7] = {.lex_state = 0},
  [8] = {.lex_state = 0},
  [9] = {.lex_state = 0},
  [10] = {.lex_state = 0},
  [11] = {.lex_state = 0},
  [12] = {.lex_state = 0},
  [13] = {.lex_state = 0},
  [14] = {.lex_state = 0},
  [15] = {.lex_state = 0},
  [16] = {.lex_state = 0},
  [17] = {.lex_state = 0},
  [18] = {.lex_state = 0},
  [19] = {.lex_state = 0},
  [20] = {.lex_state = 0},
  [21] = {.lex_state = 0},
  [22] = {.lex_state = 32},
  [23] = {.lex_state = 32},
  [24] = {.lex_state = 32},
  [25] = {.lex_state = 32},
  [26] = {.lex_state = 32},
  [27] = {.lex_state = 32},
  [28] = {.lex_state = 32},
  [29] = {.lex_state = 32},
  [30] = {.lex_state = 32},
  [31] = {.lex_state = 32},
  [32] = {.lex_state = 32},
  [33] = {.lex_state = 32},
  [34] = {.lex_state = 32},
  [35] = {.lex_state = 32},
  [36] = {.lex_state = 32},
  [37] = {.lex_state = 32},
  [38] = {.lex_state = 32},
  [39] = {.lex_state = 32},
  [40] = {.lex_state = 32},
  [41] = {.lex_state = 32},
  [42] = {.lex_state = 32},
  [43] = {.lex_state = 32},
  [44] = {.lex_state = 32},
  [45] = {.lex_state = 32},
  [46] = {.lex_state = 32},
  [47] = {.lex_state = 32},
  [48] = {.lex_state = 32},
  [49] = {.lex_state = 32},
  [50] = {.lex_state = 32},
  [51] = {.lex_state = 32},
  [52] = {.lex_state = 32},
  [53] = {.lex_state = 32},
  [54] = {.lex_state = 32},
  [55] = {.lex_state = 32},
  [56] = {.lex_state = 32},
  [57] = {.lex_state = 0},
  [58] = {.lex_state = 1},
  [59] = {.lex_state = 32},
  [60] = {.lex_state = 32},
  [61] = {.lex_state = 0},
  [62] = {.lex_state = 0},
  [63] = {.lex_state = 0},
  [64] = {.lex_state = 0},
  [65] = {.lex_state = 0},
  [66] = {.lex_state = 0},
  [67] = {.lex_state = 0},
  [68] = {.lex_state = 0},
  [69] = {.lex_state = 0},
  [70] = {.lex_state = 0},
  [71] = {.lex_state = 32},
  [72] = {.lex_state = 0},
  [73] = {.lex_state = 32},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_PERCENT] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_int] = ACTIONS(1),
    [anon_sym_long] = ACTIONS(1),
    [anon_sym_float] = ACTIONS(1),
    [anon_sym_double] = ACTIONS(1),
    [anon_sym_string] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_True] = ACTIONS(1),
    [sym_bool_keyword] = ACTIONS(1),
    [sym_type_keyword] = ACTIONS(1),
    [sym_hash_type] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [sym_annotation] = ACTIONS(1),
    [sym_section_header] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
  },
  [1] = {
    [sym_source_file] = STATE(63),
    [sym_definition] = STATE(23),
    [sym_constructor_head] = STATE(67),
    [sym_qualified_identifier] = STATE(25),
    [aux_sym_source_file_repeat1] = STATE(23),
    [aux_sym_definition_repeat1] = STATE(35),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_identifier] = ACTIONS(7),
    [sym_annotation] = ACTIONS(9),
    [sym_section_header] = ACTIONS(11),
    [sym_comment] = ACTIONS(3),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 13,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_PERCENT,
    ACTIONS(15), 1,
      anon_sym_LPAREN,
    ACTIONS(23), 1,
      sym_hash_type,
    ACTIONS(25), 1,
      sym_identifier,
    STATE(42), 1,
      sym_field_type,
    STATE(52), 1,
      sym_parenthesized_types,
    STATE(69), 1,
      sym_mask_selector,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(21), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(41), 2,
      sym_conditional_type,
      sym_type_expr,
    STATE(55), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(17), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [50] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(27), 1,
      anon_sym_PERCENT,
    ACTIONS(30), 1,
      anon_sym_LPAREN,
    ACTIONS(33), 1,
      anon_sym_RPAREN,
    ACTIONS(44), 1,
      sym_hash_type,
    ACTIONS(47), 1,
      sym_identifier,
    STATE(14), 1,
      sym_parenthesized_types,
    ACTIONS(38), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(41), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(3), 2,
      sym_type_expr,
      aux_sym_parenthesized_types_repeat1,
    STATE(19), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(35), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [97] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(50), 1,
      anon_sym_PERCENT,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    ACTIONS(54), 1,
      anon_sym_RPAREN,
    ACTIONS(62), 1,
      sym_hash_type,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(14), 1,
      sym_parenthesized_types,
    ACTIONS(58), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(60), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(3), 2,
      sym_type_expr,
      aux_sym_parenthesized_types_repeat1,
    STATE(19), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(56), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [144] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(50), 1,
      anon_sym_PERCENT,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    ACTIONS(62), 1,
      sym_hash_type,
    ACTIONS(64), 1,
      sym_identifier,
    ACTIONS(66), 1,
      anon_sym_RPAREN,
    STATE(14), 1,
      sym_parenthesized_types,
    ACTIONS(58), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(60), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(3), 2,
      sym_type_expr,
      aux_sym_parenthesized_types_repeat1,
    STATE(19), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(56), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [191] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(50), 1,
      anon_sym_PERCENT,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    ACTIONS(62), 1,
      sym_hash_type,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(14), 1,
      sym_parenthesized_types,
    ACTIONS(58), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(60), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(5), 2,
      sym_type_expr,
      aux_sym_parenthesized_types_repeat1,
    STATE(19), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(56), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [235] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(50), 1,
      anon_sym_PERCENT,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    ACTIONS(62), 1,
      sym_hash_type,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(14), 1,
      sym_parenthesized_types,
    ACTIONS(58), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(60), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(4), 2,
      sym_type_expr,
      aux_sym_parenthesized_types_repeat1,
    STATE(19), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(56), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [279] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_PERCENT,
    ACTIONS(15), 1,
      anon_sym_LPAREN,
    ACTIONS(23), 1,
      sym_hash_type,
    ACTIONS(68), 1,
      sym_identifier,
    STATE(49), 1,
      sym_type_expr,
    STATE(52), 1,
      sym_parenthesized_types,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(21), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(55), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(17), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [322] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(50), 1,
      anon_sym_PERCENT,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    ACTIONS(62), 1,
      sym_hash_type,
    ACTIONS(64), 1,
      sym_identifier,
    STATE(20), 1,
      sym_parenthesized_types,
    STATE(21), 1,
      sym_type_expr,
    ACTIONS(58), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(60), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(19), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(56), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [365] = 11,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(13), 1,
      anon_sym_PERCENT,
    ACTIONS(15), 1,
      anon_sym_LPAREN,
    ACTIONS(23), 1,
      sym_hash_type,
    ACTIONS(68), 1,
      sym_identifier,
    STATE(48), 1,
      sym_parenthesized_types,
    STATE(56), 1,
      sym_type_expr,
    ACTIONS(19), 2,
      anon_sym_true,
      anon_sym_True,
    ACTIONS(21), 2,
      sym_bool_keyword,
      sym_type_keyword,
    STATE(55), 4,
      sym_applied_type,
      sym_builtin_type,
      sym_true_keyword,
      sym_qualified_identifier,
    ACTIONS(17), 5,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
  [408] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(70), 1,
      anon_sym_DOT,
    STATE(13), 1,
      aux_sym_qualified_identifier_repeat1,
    ACTIONS(72), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(74), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [436] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(76), 1,
      anon_sym_DOT,
    STATE(12), 1,
      aux_sym_qualified_identifier_repeat1,
    ACTIONS(79), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(81), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [464] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(70), 1,
      anon_sym_DOT,
    STATE(12), 1,
      aux_sym_qualified_identifier_repeat1,
    ACTIONS(83), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(85), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [492] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(87), 5,
      anon_sym_SEMI,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(89), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [515] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(79), 5,
      anon_sym_DOT,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(81), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [538] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(91), 5,
      anon_sym_SEMI,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(93), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [561] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(95), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(97), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [583] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(99), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(101), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [605] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(103), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(105), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [627] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(107), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(110), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [649] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(113), 4,
      anon_sym_PERCENT,
      anon_sym_LPAREN,
      anon_sym_RPAREN,
      sym_hash_type,
    ACTIONS(115), 10,
      anon_sym_int,
      anon_sym_long,
      anon_sym_float,
      anon_sym_double,
      anon_sym_string,
      anon_sym_true,
      anon_sym_True,
      sym_bool_keyword,
      sym_type_keyword,
      sym_identifier,
  [671] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(117), 1,
      ts_builtin_sym_end,
    ACTIONS(119), 1,
      sym_identifier,
    ACTIONS(122), 1,
      sym_annotation,
    ACTIONS(125), 1,
      sym_section_header,
    STATE(25), 1,
      sym_qualified_identifier,
    STATE(35), 1,
      aux_sym_definition_repeat1,
    STATE(67), 1,
      sym_constructor_head,
    STATE(22), 2,
      sym_definition,
      aux_sym_source_file_repeat1,
  [700] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_identifier,
    ACTIONS(9), 1,
      sym_annotation,
    ACTIONS(128), 1,
      ts_builtin_sym_end,
    ACTIONS(130), 1,
      sym_section_header,
    STATE(25), 1,
      sym_qualified_identifier,
    STATE(35), 1,
      aux_sym_definition_repeat1,
    STATE(67), 1,
      sym_constructor_head,
    STATE(22), 2,
      sym_definition,
      aux_sym_source_file_repeat1,
  [729] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(132), 1,
      anon_sym_DOT,
    STATE(29), 1,
      aux_sym_qualified_identifier_repeat1,
    ACTIONS(83), 5,
      anon_sym_EQ,
      anon_sym_SEMI,
      anon_sym_LBRACE,
      sym_identifier,
      sym_tag,
  [746] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(134), 1,
      anon_sym_EQ,
    ACTIONS(136), 1,
      anon_sym_LBRACE,
    ACTIONS(138), 1,
      sym_identifier,
    ACTIONS(140), 1,
      sym_tag,
    STATE(33), 3,
      sym_param_block,
      sym_field,
      aux_sym_constructor_head_repeat1,
  [767] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_identifier,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    ACTIONS(142), 1,
      anon_sym_PERCENT,
    STATE(14), 1,
      sym_parenthesized_types,
    STATE(45), 1,
      sym_qualified_identifier,
    STATE(62), 1,
      sym_applied_type,
    STATE(65), 1,
      sym_rhs_type,
  [792] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(132), 1,
      anon_sym_DOT,
    STATE(24), 1,
      aux_sym_qualified_identifier_repeat1,
    ACTIONS(72), 5,
      anon_sym_EQ,
      anon_sym_SEMI,
      anon_sym_LBRACE,
      sym_identifier,
      sym_tag,
  [809] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_identifier,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    ACTIONS(142), 1,
      anon_sym_PERCENT,
    STATE(14), 1,
      sym_parenthesized_types,
    STATE(45), 1,
      sym_qualified_identifier,
    STATE(62), 1,
      sym_applied_type,
    STATE(64), 1,
      sym_rhs_type,
  [834] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(144), 1,
      anon_sym_DOT,
    STATE(29), 1,
      aux_sym_qualified_identifier_repeat1,
    ACTIONS(79), 5,
      anon_sym_EQ,
      anon_sym_SEMI,
      anon_sym_LBRACE,
      sym_identifier,
      sym_tag,
  [851] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(136), 1,
      anon_sym_LBRACE,
    ACTIONS(138), 1,
      sym_identifier,
    ACTIONS(147), 1,
      anon_sym_EQ,
    STATE(31), 3,
      sym_param_block,
      sym_field,
      aux_sym_constructor_head_repeat1,
  [869] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(149), 1,
      anon_sym_EQ,
    ACTIONS(151), 1,
      anon_sym_LBRACE,
    ACTIONS(154), 1,
      sym_identifier,
    STATE(31), 3,
      sym_param_block,
      sym_field,
      aux_sym_constructor_head_repeat1,
  [887] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(136), 1,
      anon_sym_LBRACE,
    ACTIONS(138), 1,
      sym_identifier,
    ACTIONS(157), 1,
      anon_sym_EQ,
    STATE(30), 3,
      sym_param_block,
      sym_field,
      aux_sym_constructor_head_repeat1,
  [905] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(136), 1,
      anon_sym_LBRACE,
    ACTIONS(138), 1,
      sym_identifier,
    ACTIONS(159), 1,
      anon_sym_EQ,
    STATE(31), 3,
      sym_param_block,
      sym_field,
      aux_sym_constructor_head_repeat1,
  [923] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(79), 6,
      anon_sym_EQ,
      anon_sym_SEMI,
      anon_sym_LBRACE,
      anon_sym_DOT,
      sym_identifier,
      sym_tag,
  [935] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_identifier,
    ACTIONS(161), 1,
      sym_annotation,
    STATE(25), 1,
      sym_qualified_identifier,
    STATE(50), 1,
      aux_sym_definition_repeat1,
    STATE(68), 1,
      sym_constructor_head,
  [954] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(163), 1,
      anon_sym_DOT,
    STATE(24), 1,
      aux_sym_qualified_identifier_repeat1,
    ACTIONS(72), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [969] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(165), 1,
      anon_sym_RBRACE,
    ACTIONS(167), 1,
      sym_identifier,
    STATE(37), 2,
      sym_param,
      aux_sym_param_block_repeat1,
  [983] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(170), 4,
      ts_builtin_sym_end,
      sym_identifier,
      sym_annotation,
      sym_section_header,
  [993] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(172), 1,
      anon_sym_RBRACE,
    ACTIONS(174), 1,
      sym_identifier,
    STATE(37), 2,
      sym_param,
      aux_sym_param_block_repeat1,
  [1007] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(176), 4,
      ts_builtin_sym_end,
      sym_identifier,
      sym_annotation,
      sym_section_header,
  [1017] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(178), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1026] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(180), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1035] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(182), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1044] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(184), 1,
      anon_sym_SEMI,
    ACTIONS(186), 1,
      sym_identifier,
    STATE(46), 1,
      aux_sym_rhs_type_repeat1,
  [1057] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(188), 1,
      anon_sym_SEMI,
    ACTIONS(190), 1,
      sym_identifier,
    STATE(44), 1,
      aux_sym_rhs_type_repeat1,
  [1070] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(192), 1,
      anon_sym_SEMI,
    ACTIONS(194), 1,
      sym_identifier,
    STATE(46), 1,
      aux_sym_rhs_type_repeat1,
  [1083] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(91), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1092] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(107), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1101] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(197), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1110] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(199), 1,
      sym_identifier,
    ACTIONS(201), 1,
      sym_annotation,
    STATE(50), 1,
      aux_sym_definition_repeat1,
  [1123] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(174), 1,
      sym_identifier,
    STATE(39), 2,
      sym_param,
      aux_sym_param_block_repeat1,
  [1134] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(87), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1143] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(95), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1152] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(99), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1161] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(103), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1170] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(113), 3,
      anon_sym_EQ,
      anon_sym_LBRACE,
      sym_identifier,
  [1179] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(52), 1,
      anon_sym_LPAREN,
    STATE(72), 1,
      sym_parenthesized_types,
  [1189] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(204), 2,
      sym_type_keyword,
      sym_hash_type,
  [1197] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(206), 1,
      sym_identifier,
    ACTIONS(208), 1,
      sym_number,
  [1207] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(210), 2,
      anon_sym_RBRACE,
      sym_identifier,
  [1215] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(212), 1,
      anon_sym_COLON,
  [1222] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(188), 1,
      anon_sym_SEMI,
  [1229] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(214), 1,
      ts_builtin_sym_end,
  [1236] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(216), 1,
      anon_sym_SEMI,
  [1243] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(218), 1,
      anon_sym_SEMI,
  [1250] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(220), 1,
      anon_sym_QMARK,
  [1257] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(222), 1,
      anon_sym_EQ,
  [1264] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(224), 1,
      anon_sym_EQ,
  [1271] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(226), 1,
      anon_sym_QMARK,
  [1278] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(228), 1,
      anon_sym_COLON,
  [1285] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(230), 1,
      sym_identifier,
  [1292] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(232), 1,
      anon_sym_SEMI,
  [1299] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(206), 1,
      sym_identifier,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 50,
  [SMALL_STATE(4)] = 97,
  [SMALL_STATE(5)] = 144,
  [SMALL_STATE(6)] = 191,
  [SMALL_STATE(7)] = 235,
  [SMALL_STATE(8)] = 279,
  [SMALL_STATE(9)] = 322,
  [SMALL_STATE(10)] = 365,
  [SMALL_STATE(11)] = 408,
  [SMALL_STATE(12)] = 436,
  [SMALL_STATE(13)] = 464,
  [SMALL_STATE(14)] = 492,
  [SMALL_STATE(15)] = 515,
  [SMALL_STATE(16)] = 538,
  [SMALL_STATE(17)] = 561,
  [SMALL_STATE(18)] = 583,
  [SMALL_STATE(19)] = 605,
  [SMALL_STATE(20)] = 627,
  [SMALL_STATE(21)] = 649,
  [SMALL_STATE(22)] = 671,
  [SMALL_STATE(23)] = 700,
  [SMALL_STATE(24)] = 729,
  [SMALL_STATE(25)] = 746,
  [SMALL_STATE(26)] = 767,
  [SMALL_STATE(27)] = 792,
  [SMALL_STATE(28)] = 809,
  [SMALL_STATE(29)] = 834,
  [SMALL_STATE(30)] = 851,
  [SMALL_STATE(31)] = 869,
  [SMALL_STATE(32)] = 887,
  [SMALL_STATE(33)] = 905,
  [SMALL_STATE(34)] = 923,
  [SMALL_STATE(35)] = 935,
  [SMALL_STATE(36)] = 954,
  [SMALL_STATE(37)] = 969,
  [SMALL_STATE(38)] = 983,
  [SMALL_STATE(39)] = 993,
  [SMALL_STATE(40)] = 1007,
  [SMALL_STATE(41)] = 1017,
  [SMALL_STATE(42)] = 1026,
  [SMALL_STATE(43)] = 1035,
  [SMALL_STATE(44)] = 1044,
  [SMALL_STATE(45)] = 1057,
  [SMALL_STATE(46)] = 1070,
  [SMALL_STATE(47)] = 1083,
  [SMALL_STATE(48)] = 1092,
  [SMALL_STATE(49)] = 1101,
  [SMALL_STATE(50)] = 1110,
  [SMALL_STATE(51)] = 1123,
  [SMALL_STATE(52)] = 1134,
  [SMALL_STATE(53)] = 1143,
  [SMALL_STATE(54)] = 1152,
  [SMALL_STATE(55)] = 1161,
  [SMALL_STATE(56)] = 1170,
  [SMALL_STATE(57)] = 1179,
  [SMALL_STATE(58)] = 1189,
  [SMALL_STATE(59)] = 1197,
  [SMALL_STATE(60)] = 1207,
  [SMALL_STATE(61)] = 1215,
  [SMALL_STATE(62)] = 1222,
  [SMALL_STATE(63)] = 1229,
  [SMALL_STATE(64)] = 1236,
  [SMALL_STATE(65)] = 1243,
  [SMALL_STATE(66)] = 1250,
  [SMALL_STATE(67)] = 1257,
  [SMALL_STATE(68)] = 1264,
  [SMALL_STATE(69)] = 1271,
  [SMALL_STATE(70)] = 1278,
  [SMALL_STATE(71)] = 1285,
  [SMALL_STATE(72)] = 1292,
  [SMALL_STATE(73)] = 1299,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [19] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(55),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [25] = {.entry = {.count = 1, .reusable = false}}, SHIFT(36),
  [27] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0), SHIFT_REPEAT(9),
  [30] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [33] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0),
  [35] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0), SHIFT_REPEAT(17),
  [38] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0), SHIFT_REPEAT(18),
  [41] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0), SHIFT_REPEAT(19),
  [44] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0), SHIFT_REPEAT(19),
  [47] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_parenthesized_types_repeat1, 2, 0, 0), SHIFT_REPEAT(11),
  [50] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [52] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [54] = {.entry = {.count = 1, .reusable = true}}, SHIFT(16),
  [56] = {.entry = {.count = 1, .reusable = false}}, SHIFT(17),
  [58] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [60] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [62] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [64] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [66] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [68] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [70] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [72] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_qualified_identifier, 1, 0, 0),
  [74] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_qualified_identifier, 1, 0, 0),
  [76] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_qualified_identifier_repeat1, 2, 0, 0), SHIFT_REPEAT(71),
  [79] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_qualified_identifier_repeat1, 2, 0, 0),
  [81] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_qualified_identifier_repeat1, 2, 0, 0),
  [83] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_qualified_identifier, 2, 0, 0),
  [85] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_qualified_identifier, 2, 0, 0),
  [87] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_applied_type, 1, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_applied_type, 1, 0, 0),
  [91] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_parenthesized_types, 3, 0, 0),
  [93] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_parenthesized_types, 3, 0, 0),
  [95] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin_type, 1, 0, 0),
  [97] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_builtin_type, 1, 0, 0),
  [99] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_true_keyword, 1, 0, 0),
  [101] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_true_keyword, 1, 0, 0),
  [103] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type_expr, 1, 0, 0),
  [105] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type_expr, 1, 0, 0),
  [107] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_applied_type, 1, 0, 0), REDUCE(sym_applied_type, 2, 0, 0),
  [110] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_applied_type, 1, 0, 0), REDUCE(sym_applied_type, 2, 0, 0),
  [113] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type_expr, 2, 0, 0),
  [115] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type_expr, 2, 0, 0),
  [117] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [119] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [122] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(35),
  [125] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(22),
  [128] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [134] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_constructor_head, 1, 0, 1),
  [136] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [144] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_qualified_identifier_repeat1, 2, 0, 0), SHIFT_REPEAT(73),
  [147] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_constructor_head, 3, 0, 2),
  [149] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_constructor_head_repeat1, 2, 0, 0),
  [151] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_constructor_head_repeat1, 2, 0, 0), SHIFT_REPEAT(51),
  [154] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_constructor_head_repeat1, 2, 0, 0), SHIFT_REPEAT(61),
  [157] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_constructor_head, 2, 0, 2),
  [159] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_constructor_head, 2, 0, 1),
  [161] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [163] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [165] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_param_block_repeat1, 2, 0, 0),
  [167] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_param_block_repeat1, 2, 0, 0), SHIFT_REPEAT(70),
  [170] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_definition, 4, 0, 3),
  [172] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [174] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [176] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_definition, 5, 0, 5),
  [178] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field_type, 1, 0, 0),
  [180] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_field, 3, 0, 4),
  [182] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_param_block, 3, 0, 0),
  [184] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rhs_type, 2, 0, 0),
  [186] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [188] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rhs_type, 1, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [192] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_rhs_type_repeat1, 2, 0, 0),
  [194] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_rhs_type_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [197] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_conditional_type, 3, 0, 7),
  [199] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_definition_repeat1, 2, 0, 0),
  [201] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_definition_repeat1, 2, 0, 0), SHIFT_REPEAT(50),
  [204] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [206] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [208] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [210] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_param, 3, 0, 4),
  [212] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [214] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(38),
  [218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mask_selector, 3, 0, 6),
  [222] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [224] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [226] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [228] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [230] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [232] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_applied_type, 2, 0, 0),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_vktl(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
