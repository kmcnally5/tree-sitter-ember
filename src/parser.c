#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 9
#define LARGE_STATE_COUNT 8
#define SYMBOL_COUNT 81
#define ALIAS_COUNT 0
#define TOKEN_COUNT 74
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 2
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  sym_identifier = 1,
  sym_line_comment = 2,
  sym_string = 3,
  sym_number = 4,
  anon_sym_true = 5,
  anon_sym_false = 6,
  sym_self = 7,
  anon_sym_requires = 8,
  anon_sym_ensures = 9,
  anon_sym_return = 10,
  anon_sym_if = 11,
  anon_sym_else = 12,
  anon_sym_for = 13,
  anon_sym_in = 14,
  anon_sym_loop = 15,
  anon_sym_break = 16,
  anon_sym_continue = 17,
  anon_sym_match = 18,
  anon_sym_case = 19,
  anon_sym_let = 20,
  anon_sym_var = 21,
  anon_sym_fn = 22,
  anon_sym_struct = 23,
  anon_sym_enum = 24,
  anon_sym_interface = 25,
  anon_sym_extern = 26,
  anon_sym_nursery = 27,
  anon_sym_spawn = 28,
  anon_sym_import = 29,
  anon_sym_as = 30,
  anon_sym_move = 31,
  anon_sym_mut = 32,
  anon_sym_implements = 33,
  anon_sym_int = 34,
  anon_sym_float = 35,
  anon_sym_bool = 36,
  anon_sym_string = 37,
  anon_sym_i8 = 38,
  anon_sym_i16 = 39,
  anon_sym_i32 = 40,
  anon_sym_i64 = 41,
  anon_sym_u8 = 42,
  anon_sym_u16 = 43,
  anon_sym_u32 = 44,
  anon_sym_u64 = 45,
  anon_sym_f32 = 46,
  anon_sym_f64 = 47,
  anon_sym_print = 48,
  anon_sym_println = 49,
  anon_sym_concat = 50,
  anon_sym_hash = 51,
  anon_sym_abs = 52,
  anon_sym_ceil = 53,
  anon_sym_floor = 54,
  anon_sym_round = 55,
  anon_sym_sqrt = 56,
  anon_sym_pow = 57,
  anon_sym_parse_float = 58,
  anon_sym_char_code = 59,
  anon_sym_from_char_code = 60,
  anon_sym_read_line = 61,
  anon_sym_read_file = 62,
  anon_sym_write_file = 63,
  anon_sym_random = 64,
  anon_sym_args = 65,
  anon_sym_env = 66,
  anon_sym_exit = 67,
  anon_sym_channel = 68,
  anon_sym_send = 69,
  anon_sym_recv = 70,
  anon_sym_close = 71,
  sym_operator = 72,
  sym_punctuation = 73,
  sym_source_file = 74,
  sym__token = 75,
  sym_boolean = 76,
  sym_keyword = 77,
  sym_primitive_type = 78,
  sym_builtin = 79,
  aux_sym_source_file_repeat1 = 80,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
  [sym_line_comment] = "line_comment",
  [sym_string] = "string",
  [sym_number] = "number",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_self] = "self",
  [anon_sym_requires] = "requires",
  [anon_sym_ensures] = "ensures",
  [anon_sym_return] = "return",
  [anon_sym_if] = "if",
  [anon_sym_else] = "else",
  [anon_sym_for] = "for",
  [anon_sym_in] = "in",
  [anon_sym_loop] = "loop",
  [anon_sym_break] = "break",
  [anon_sym_continue] = "continue",
  [anon_sym_match] = "match",
  [anon_sym_case] = "case",
  [anon_sym_let] = "let",
  [anon_sym_var] = "var",
  [anon_sym_fn] = "fn",
  [anon_sym_struct] = "struct",
  [anon_sym_enum] = "enum",
  [anon_sym_interface] = "interface",
  [anon_sym_extern] = "extern",
  [anon_sym_nursery] = "nursery",
  [anon_sym_spawn] = "spawn",
  [anon_sym_import] = "import",
  [anon_sym_as] = "as",
  [anon_sym_move] = "move",
  [anon_sym_mut] = "mut",
  [anon_sym_implements] = "implements",
  [anon_sym_int] = "int",
  [anon_sym_float] = "float",
  [anon_sym_bool] = "bool",
  [anon_sym_string] = "string",
  [anon_sym_i8] = "i8",
  [anon_sym_i16] = "i16",
  [anon_sym_i32] = "i32",
  [anon_sym_i64] = "i64",
  [anon_sym_u8] = "u8",
  [anon_sym_u16] = "u16",
  [anon_sym_u32] = "u32",
  [anon_sym_u64] = "u64",
  [anon_sym_f32] = "f32",
  [anon_sym_f64] = "f64",
  [anon_sym_print] = "print",
  [anon_sym_println] = "println",
  [anon_sym_concat] = "concat",
  [anon_sym_hash] = "hash",
  [anon_sym_abs] = "abs",
  [anon_sym_ceil] = "ceil",
  [anon_sym_floor] = "floor",
  [anon_sym_round] = "round",
  [anon_sym_sqrt] = "sqrt",
  [anon_sym_pow] = "pow",
  [anon_sym_parse_float] = "parse_float",
  [anon_sym_char_code] = "char_code",
  [anon_sym_from_char_code] = "from_char_code",
  [anon_sym_read_line] = "read_line",
  [anon_sym_read_file] = "read_file",
  [anon_sym_write_file] = "write_file",
  [anon_sym_random] = "random",
  [anon_sym_args] = "args",
  [anon_sym_env] = "env",
  [anon_sym_exit] = "exit",
  [anon_sym_channel] = "channel",
  [anon_sym_send] = "send",
  [anon_sym_recv] = "recv",
  [anon_sym_close] = "close",
  [sym_operator] = "operator",
  [sym_punctuation] = "punctuation",
  [sym_source_file] = "source_file",
  [sym__token] = "_token",
  [sym_boolean] = "boolean",
  [sym_keyword] = "keyword",
  [sym_primitive_type] = "primitive_type",
  [sym_builtin] = "builtin",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
  [sym_line_comment] = sym_line_comment,
  [sym_string] = sym_string,
  [sym_number] = sym_number,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_self] = sym_self,
  [anon_sym_requires] = anon_sym_requires,
  [anon_sym_ensures] = anon_sym_ensures,
  [anon_sym_return] = anon_sym_return,
  [anon_sym_if] = anon_sym_if,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_for] = anon_sym_for,
  [anon_sym_in] = anon_sym_in,
  [anon_sym_loop] = anon_sym_loop,
  [anon_sym_break] = anon_sym_break,
  [anon_sym_continue] = anon_sym_continue,
  [anon_sym_match] = anon_sym_match,
  [anon_sym_case] = anon_sym_case,
  [anon_sym_let] = anon_sym_let,
  [anon_sym_var] = anon_sym_var,
  [anon_sym_fn] = anon_sym_fn,
  [anon_sym_struct] = anon_sym_struct,
  [anon_sym_enum] = anon_sym_enum,
  [anon_sym_interface] = anon_sym_interface,
  [anon_sym_extern] = anon_sym_extern,
  [anon_sym_nursery] = anon_sym_nursery,
  [anon_sym_spawn] = anon_sym_spawn,
  [anon_sym_import] = anon_sym_import,
  [anon_sym_as] = anon_sym_as,
  [anon_sym_move] = anon_sym_move,
  [anon_sym_mut] = anon_sym_mut,
  [anon_sym_implements] = anon_sym_implements,
  [anon_sym_int] = anon_sym_int,
  [anon_sym_float] = anon_sym_float,
  [anon_sym_bool] = anon_sym_bool,
  [anon_sym_string] = anon_sym_string,
  [anon_sym_i8] = anon_sym_i8,
  [anon_sym_i16] = anon_sym_i16,
  [anon_sym_i32] = anon_sym_i32,
  [anon_sym_i64] = anon_sym_i64,
  [anon_sym_u8] = anon_sym_u8,
  [anon_sym_u16] = anon_sym_u16,
  [anon_sym_u32] = anon_sym_u32,
  [anon_sym_u64] = anon_sym_u64,
  [anon_sym_f32] = anon_sym_f32,
  [anon_sym_f64] = anon_sym_f64,
  [anon_sym_print] = anon_sym_print,
  [anon_sym_println] = anon_sym_println,
  [anon_sym_concat] = anon_sym_concat,
  [anon_sym_hash] = anon_sym_hash,
  [anon_sym_abs] = anon_sym_abs,
  [anon_sym_ceil] = anon_sym_ceil,
  [anon_sym_floor] = anon_sym_floor,
  [anon_sym_round] = anon_sym_round,
  [anon_sym_sqrt] = anon_sym_sqrt,
  [anon_sym_pow] = anon_sym_pow,
  [anon_sym_parse_float] = anon_sym_parse_float,
  [anon_sym_char_code] = anon_sym_char_code,
  [anon_sym_from_char_code] = anon_sym_from_char_code,
  [anon_sym_read_line] = anon_sym_read_line,
  [anon_sym_read_file] = anon_sym_read_file,
  [anon_sym_write_file] = anon_sym_write_file,
  [anon_sym_random] = anon_sym_random,
  [anon_sym_args] = anon_sym_args,
  [anon_sym_env] = anon_sym_env,
  [anon_sym_exit] = anon_sym_exit,
  [anon_sym_channel] = anon_sym_channel,
  [anon_sym_send] = anon_sym_send,
  [anon_sym_recv] = anon_sym_recv,
  [anon_sym_close] = anon_sym_close,
  [sym_operator] = sym_operator,
  [sym_punctuation] = sym_punctuation,
  [sym_source_file] = sym_source_file,
  [sym__token] = sym__token,
  [sym_boolean] = sym_boolean,
  [sym_keyword] = sym_keyword,
  [sym_primitive_type] = sym_primitive_type,
  [sym_builtin] = sym_builtin,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_line_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_self] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_requires] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ensures] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_return] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_if] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_else] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_for] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_in] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_loop] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_break] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_continue] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_match] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_case] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_let] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_var] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fn] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_struct] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_enum] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_interface] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_extern] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_nursery] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_spawn] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_import] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_as] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_move] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mut] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_implements] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_int] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_float] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_bool] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_string] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_i8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_i16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_i32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_i64] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u8] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u16] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u64] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_f32] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_f64] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_print] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_println] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_concat] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_hash] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_abs] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ceil] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_floor] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_round] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_sqrt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_pow] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_parse_float] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_char_code] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_from_char_code] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_read_line] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_read_file] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_write_file] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_random] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_args] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_env] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_exit] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_channel] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_send] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_recv] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_close] = {
    .visible = true,
    .named = false,
  },
  [sym_operator] = {
    .visible = true,
    .named = true,
  },
  [sym_punctuation] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__token] = {
    .visible = false,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [sym_keyword] = {
    .visible = true,
    .named = true,
  },
  [sym_primitive_type] = {
    .visible = true,
    .named = true,
  },
  [sym_builtin] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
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
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(5);
      if (lookahead == '"') ADVANCE(1);
      if (lookahead == '/') ADVANCE(14);
      if (lookahead == '0') ADVANCE(9);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(10);
      if (lookahead == '!' ||
          lookahead == '%' ||
          lookahead == '&' ||
          lookahead == '*' ||
          lookahead == '+' ||
          lookahead == '-' ||
          ('<' <= lookahead && lookahead <= '?') ||
          lookahead == '|') ADVANCE(15);
      if (('(' <= lookahead && lookahead <= '@') ||
          lookahead == '[' ||
          lookahead == ']' ||
          ('{' <= lookahead && lookahead <= '}')) ADVANCE(16);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(13);
      END_STATE();
    case 1:
      if (lookahead == '"') ADVANCE(8);
      if (lookahead == '\\') ADVANCE(4);
      if (lookahead != 0) ADVANCE(1);
      END_STATE();
    case 2:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(11);
      END_STATE();
    case 3:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(12);
      END_STATE();
    case 4:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(1);
      END_STATE();
    case 5:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 6:
      ACCEPT_TOKEN(sym_line_comment);
      if (lookahead == '!' ||
          lookahead == '%' ||
          lookahead == '&' ||
          lookahead == '*' ||
          lookahead == '+' ||
          lookahead == '-' ||
          lookahead == '/' ||
          ('<' <= lookahead && lookahead <= '?') ||
          lookahead == '|') ADVANCE(6);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(7);
      END_STATE();
    case 7:
      ACCEPT_TOKEN(sym_line_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(7);
      END_STATE();
    case 8:
      ACCEPT_TOKEN(sym_string);
      END_STATE();
    case 9:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(2);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(3);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(10);
      END_STATE();
    case 10:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(2);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(10);
      END_STATE();
    case 11:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(11);
      END_STATE();
    case 12:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(12);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(sym_identifier);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(13);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(sym_operator);
      if (lookahead == '/') ADVANCE(6);
      if (lookahead == '!' ||
          lookahead == '%' ||
          lookahead == '&' ||
          lookahead == '*' ||
          lookahead == '+' ||
          lookahead == '-' ||
          ('<' <= lookahead && lookahead <= '?') ||
          lookahead == '|') ADVANCE(15);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(sym_operator);
      if (lookahead == '!' ||
          lookahead == '%' ||
          lookahead == '&' ||
          lookahead == '*' ||
          lookahead == '+' ||
          lookahead == '-' ||
          lookahead == '/' ||
          ('<' <= lookahead && lookahead <= '?') ||
          lookahead == '|') ADVANCE(15);
      END_STATE();
    case 16:
      ACCEPT_TOKEN(sym_punctuation);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      ADVANCE_MAP(
        'a', 1,
        'b', 2,
        'c', 3,
        'e', 4,
        'f', 5,
        'h', 6,
        'i', 7,
        'l', 8,
        'm', 9,
        'n', 10,
        'p', 11,
        'r', 12,
        's', 13,
        't', 14,
        'u', 15,
        'v', 16,
        'w', 17,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'b') ADVANCE(18);
      if (lookahead == 'r') ADVANCE(19);
      if (lookahead == 's') ADVANCE(20);
      END_STATE();
    case 2:
      if (lookahead == 'o') ADVANCE(21);
      if (lookahead == 'r') ADVANCE(22);
      END_STATE();
    case 3:
      if (lookahead == 'a') ADVANCE(23);
      if (lookahead == 'e') ADVANCE(24);
      if (lookahead == 'h') ADVANCE(25);
      if (lookahead == 'l') ADVANCE(26);
      if (lookahead == 'o') ADVANCE(27);
      END_STATE();
    case 4:
      if (lookahead == 'l') ADVANCE(28);
      if (lookahead == 'n') ADVANCE(29);
      if (lookahead == 'x') ADVANCE(30);
      END_STATE();
    case 5:
      if (lookahead == '3') ADVANCE(31);
      if (lookahead == '6') ADVANCE(32);
      if (lookahead == 'a') ADVANCE(33);
      if (lookahead == 'l') ADVANCE(34);
      if (lookahead == 'n') ADVANCE(35);
      if (lookahead == 'o') ADVANCE(36);
      if (lookahead == 'r') ADVANCE(37);
      END_STATE();
    case 6:
      if (lookahead == 'a') ADVANCE(38);
      END_STATE();
    case 7:
      if (lookahead == '1') ADVANCE(39);
      if (lookahead == '3') ADVANCE(40);
      if (lookahead == '6') ADVANCE(41);
      if (lookahead == '8') ADVANCE(42);
      if (lookahead == 'f') ADVANCE(43);
      if (lookahead == 'm') ADVANCE(44);
      if (lookahead == 'n') ADVANCE(45);
      END_STATE();
    case 8:
      if (lookahead == 'e') ADVANCE(46);
      if (lookahead == 'o') ADVANCE(47);
      END_STATE();
    case 9:
      if (lookahead == 'a') ADVANCE(48);
      if (lookahead == 'o') ADVANCE(49);
      if (lookahead == 'u') ADVANCE(50);
      END_STATE();
    case 10:
      if (lookahead == 'u') ADVANCE(51);
      END_STATE();
    case 11:
      if (lookahead == 'a') ADVANCE(52);
      if (lookahead == 'o') ADVANCE(53);
      if (lookahead == 'r') ADVANCE(54);
      END_STATE();
    case 12:
      if (lookahead == 'a') ADVANCE(55);
      if (lookahead == 'e') ADVANCE(56);
      if (lookahead == 'o') ADVANCE(57);
      END_STATE();
    case 13:
      if (lookahead == 'e') ADVANCE(58);
      if (lookahead == 'p') ADVANCE(59);
      if (lookahead == 'q') ADVANCE(60);
      if (lookahead == 't') ADVANCE(61);
      END_STATE();
    case 14:
      if (lookahead == 'r') ADVANCE(62);
      END_STATE();
    case 15:
      if (lookahead == '1') ADVANCE(63);
      if (lookahead == '3') ADVANCE(64);
      if (lookahead == '6') ADVANCE(65);
      if (lookahead == '8') ADVANCE(66);
      END_STATE();
    case 16:
      if (lookahead == 'a') ADVANCE(67);
      END_STATE();
    case 17:
      if (lookahead == 'r') ADVANCE(68);
      END_STATE();
    case 18:
      if (lookahead == 's') ADVANCE(69);
      END_STATE();
    case 19:
      if (lookahead == 'g') ADVANCE(70);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(anon_sym_as);
      END_STATE();
    case 21:
      if (lookahead == 'o') ADVANCE(71);
      END_STATE();
    case 22:
      if (lookahead == 'e') ADVANCE(72);
      END_STATE();
    case 23:
      if (lookahead == 's') ADVANCE(73);
      END_STATE();
    case 24:
      if (lookahead == 'i') ADVANCE(74);
      END_STATE();
    case 25:
      if (lookahead == 'a') ADVANCE(75);
      END_STATE();
    case 26:
      if (lookahead == 'o') ADVANCE(76);
      END_STATE();
    case 27:
      if (lookahead == 'n') ADVANCE(77);
      END_STATE();
    case 28:
      if (lookahead == 's') ADVANCE(78);
      END_STATE();
    case 29:
      if (lookahead == 's') ADVANCE(79);
      if (lookahead == 'u') ADVANCE(80);
      if (lookahead == 'v') ADVANCE(81);
      END_STATE();
    case 30:
      if (lookahead == 'i') ADVANCE(82);
      if (lookahead == 't') ADVANCE(83);
      END_STATE();
    case 31:
      if (lookahead == '2') ADVANCE(84);
      END_STATE();
    case 32:
      if (lookahead == '4') ADVANCE(85);
      END_STATE();
    case 33:
      if (lookahead == 'l') ADVANCE(86);
      END_STATE();
    case 34:
      if (lookahead == 'o') ADVANCE(87);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_fn);
      END_STATE();
    case 36:
      if (lookahead == 'r') ADVANCE(88);
      END_STATE();
    case 37:
      if (lookahead == 'o') ADVANCE(89);
      END_STATE();
    case 38:
      if (lookahead == 's') ADVANCE(90);
      END_STATE();
    case 39:
      if (lookahead == '6') ADVANCE(91);
      END_STATE();
    case 40:
      if (lookahead == '2') ADVANCE(92);
      END_STATE();
    case 41:
      if (lookahead == '4') ADVANCE(93);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_i8);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_if);
      END_STATE();
    case 44:
      if (lookahead == 'p') ADVANCE(94);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_in);
      if (lookahead == 't') ADVANCE(95);
      END_STATE();
    case 46:
      if (lookahead == 't') ADVANCE(96);
      END_STATE();
    case 47:
      if (lookahead == 'o') ADVANCE(97);
      END_STATE();
    case 48:
      if (lookahead == 't') ADVANCE(98);
      END_STATE();
    case 49:
      if (lookahead == 'v') ADVANCE(99);
      END_STATE();
    case 50:
      if (lookahead == 't') ADVANCE(100);
      END_STATE();
    case 51:
      if (lookahead == 'r') ADVANCE(101);
      END_STATE();
    case 52:
      if (lookahead == 'r') ADVANCE(102);
      END_STATE();
    case 53:
      if (lookahead == 'w') ADVANCE(103);
      END_STATE();
    case 54:
      if (lookahead == 'i') ADVANCE(104);
      END_STATE();
    case 55:
      if (lookahead == 'n') ADVANCE(105);
      END_STATE();
    case 56:
      if (lookahead == 'a') ADVANCE(106);
      if (lookahead == 'c') ADVANCE(107);
      if (lookahead == 'q') ADVANCE(108);
      if (lookahead == 't') ADVANCE(109);
      END_STATE();
    case 57:
      if (lookahead == 'u') ADVANCE(110);
      END_STATE();
    case 58:
      if (lookahead == 'l') ADVANCE(111);
      if (lookahead == 'n') ADVANCE(112);
      END_STATE();
    case 59:
      if (lookahead == 'a') ADVANCE(113);
      END_STATE();
    case 60:
      if (lookahead == 'r') ADVANCE(114);
      END_STATE();
    case 61:
      if (lookahead == 'r') ADVANCE(115);
      END_STATE();
    case 62:
      if (lookahead == 'u') ADVANCE(116);
      END_STATE();
    case 63:
      if (lookahead == '6') ADVANCE(117);
      END_STATE();
    case 64:
      if (lookahead == '2') ADVANCE(118);
      END_STATE();
    case 65:
      if (lookahead == '4') ADVANCE(119);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(anon_sym_u8);
      END_STATE();
    case 67:
      if (lookahead == 'r') ADVANCE(120);
      END_STATE();
    case 68:
      if (lookahead == 'i') ADVANCE(121);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_abs);
      END_STATE();
    case 70:
      if (lookahead == 's') ADVANCE(122);
      END_STATE();
    case 71:
      if (lookahead == 'l') ADVANCE(123);
      END_STATE();
    case 72:
      if (lookahead == 'a') ADVANCE(124);
      END_STATE();
    case 73:
      if (lookahead == 'e') ADVANCE(125);
      END_STATE();
    case 74:
      if (lookahead == 'l') ADVANCE(126);
      END_STATE();
    case 75:
      if (lookahead == 'n') ADVANCE(127);
      if (lookahead == 'r') ADVANCE(128);
      END_STATE();
    case 76:
      if (lookahead == 's') ADVANCE(129);
      END_STATE();
    case 77:
      if (lookahead == 'c') ADVANCE(130);
      if (lookahead == 't') ADVANCE(131);
      END_STATE();
    case 78:
      if (lookahead == 'e') ADVANCE(132);
      END_STATE();
    case 79:
      if (lookahead == 'u') ADVANCE(133);
      END_STATE();
    case 80:
      if (lookahead == 'm') ADVANCE(134);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(anon_sym_env);
      END_STATE();
    case 82:
      if (lookahead == 't') ADVANCE(135);
      END_STATE();
    case 83:
      if (lookahead == 'e') ADVANCE(136);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(anon_sym_f32);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(anon_sym_f64);
      END_STATE();
    case 86:
      if (lookahead == 's') ADVANCE(137);
      END_STATE();
    case 87:
      if (lookahead == 'a') ADVANCE(138);
      if (lookahead == 'o') ADVANCE(139);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(anon_sym_for);
      END_STATE();
    case 89:
      if (lookahead == 'm') ADVANCE(140);
      END_STATE();
    case 90:
      if (lookahead == 'h') ADVANCE(141);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(anon_sym_i16);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_i32);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_i64);
      END_STATE();
    case 94:
      if (lookahead == 'l') ADVANCE(142);
      if (lookahead == 'o') ADVANCE(143);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_int);
      if (lookahead == 'e') ADVANCE(144);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(anon_sym_let);
      END_STATE();
    case 97:
      if (lookahead == 'p') ADVANCE(145);
      END_STATE();
    case 98:
      if (lookahead == 'c') ADVANCE(146);
      END_STATE();
    case 99:
      if (lookahead == 'e') ADVANCE(147);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(anon_sym_mut);
      END_STATE();
    case 101:
      if (lookahead == 's') ADVANCE(148);
      END_STATE();
    case 102:
      if (lookahead == 's') ADVANCE(149);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_pow);
      END_STATE();
    case 104:
      if (lookahead == 'n') ADVANCE(150);
      END_STATE();
    case 105:
      if (lookahead == 'd') ADVANCE(151);
      END_STATE();
    case 106:
      if (lookahead == 'd') ADVANCE(152);
      END_STATE();
    case 107:
      if (lookahead == 'v') ADVANCE(153);
      END_STATE();
    case 108:
      if (lookahead == 'u') ADVANCE(154);
      END_STATE();
    case 109:
      if (lookahead == 'u') ADVANCE(155);
      END_STATE();
    case 110:
      if (lookahead == 'n') ADVANCE(156);
      END_STATE();
    case 111:
      if (lookahead == 'f') ADVANCE(157);
      END_STATE();
    case 112:
      if (lookahead == 'd') ADVANCE(158);
      END_STATE();
    case 113:
      if (lookahead == 'w') ADVANCE(159);
      END_STATE();
    case 114:
      if (lookahead == 't') ADVANCE(160);
      END_STATE();
    case 115:
      if (lookahead == 'i') ADVANCE(161);
      if (lookahead == 'u') ADVANCE(162);
      END_STATE();
    case 116:
      if (lookahead == 'e') ADVANCE(163);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(anon_sym_u16);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(anon_sym_u32);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(anon_sym_u64);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(anon_sym_var);
      END_STATE();
    case 121:
      if (lookahead == 't') ADVANCE(164);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(anon_sym_args);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(anon_sym_bool);
      END_STATE();
    case 124:
      if (lookahead == 'k') ADVANCE(165);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(anon_sym_case);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(anon_sym_ceil);
      END_STATE();
    case 127:
      if (lookahead == 'n') ADVANCE(166);
      END_STATE();
    case 128:
      if (lookahead == '_') ADVANCE(167);
      END_STATE();
    case 129:
      if (lookahead == 'e') ADVANCE(168);
      END_STATE();
    case 130:
      if (lookahead == 'a') ADVANCE(169);
      END_STATE();
    case 131:
      if (lookahead == 'i') ADVANCE(170);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(anon_sym_else);
      END_STATE();
    case 133:
      if (lookahead == 'r') ADVANCE(171);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(anon_sym_enum);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(anon_sym_exit);
      END_STATE();
    case 136:
      if (lookahead == 'r') ADVANCE(172);
      END_STATE();
    case 137:
      if (lookahead == 'e') ADVANCE(173);
      END_STATE();
    case 138:
      if (lookahead == 't') ADVANCE(174);
      END_STATE();
    case 139:
      if (lookahead == 'r') ADVANCE(175);
      END_STATE();
    case 140:
      if (lookahead == '_') ADVANCE(176);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(anon_sym_hash);
      END_STATE();
    case 142:
      if (lookahead == 'e') ADVANCE(177);
      END_STATE();
    case 143:
      if (lookahead == 'r') ADVANCE(178);
      END_STATE();
    case 144:
      if (lookahead == 'r') ADVANCE(179);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(anon_sym_loop);
      END_STATE();
    case 146:
      if (lookahead == 'h') ADVANCE(180);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(anon_sym_move);
      END_STATE();
    case 148:
      if (lookahead == 'e') ADVANCE(181);
      END_STATE();
    case 149:
      if (lookahead == 'e') ADVANCE(182);
      END_STATE();
    case 150:
      if (lookahead == 't') ADVANCE(183);
      END_STATE();
    case 151:
      if (lookahead == 'o') ADVANCE(184);
      END_STATE();
    case 152:
      if (lookahead == '_') ADVANCE(185);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(anon_sym_recv);
      END_STATE();
    case 154:
      if (lookahead == 'i') ADVANCE(186);
      END_STATE();
    case 155:
      if (lookahead == 'r') ADVANCE(187);
      END_STATE();
    case 156:
      if (lookahead == 'd') ADVANCE(188);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(sym_self);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(anon_sym_send);
      END_STATE();
    case 159:
      if (lookahead == 'n') ADVANCE(189);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(anon_sym_sqrt);
      END_STATE();
    case 161:
      if (lookahead == 'n') ADVANCE(190);
      END_STATE();
    case 162:
      if (lookahead == 'c') ADVANCE(191);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 164:
      if (lookahead == 'e') ADVANCE(192);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(anon_sym_break);
      END_STATE();
    case 166:
      if (lookahead == 'e') ADVANCE(193);
      END_STATE();
    case 167:
      if (lookahead == 'c') ADVANCE(194);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(anon_sym_close);
      END_STATE();
    case 169:
      if (lookahead == 't') ADVANCE(195);
      END_STATE();
    case 170:
      if (lookahead == 'n') ADVANCE(196);
      END_STATE();
    case 171:
      if (lookahead == 'e') ADVANCE(197);
      END_STATE();
    case 172:
      if (lookahead == 'n') ADVANCE(198);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(anon_sym_float);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(anon_sym_floor);
      END_STATE();
    case 176:
      if (lookahead == 'c') ADVANCE(199);
      END_STATE();
    case 177:
      if (lookahead == 'm') ADVANCE(200);
      END_STATE();
    case 178:
      if (lookahead == 't') ADVANCE(201);
      END_STATE();
    case 179:
      if (lookahead == 'f') ADVANCE(202);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(anon_sym_match);
      END_STATE();
    case 181:
      if (lookahead == 'r') ADVANCE(203);
      END_STATE();
    case 182:
      if (lookahead == '_') ADVANCE(204);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(anon_sym_print);
      if (lookahead == 'l') ADVANCE(205);
      END_STATE();
    case 184:
      if (lookahead == 'm') ADVANCE(206);
      END_STATE();
    case 185:
      if (lookahead == 'f') ADVANCE(207);
      if (lookahead == 'l') ADVANCE(208);
      END_STATE();
    case 186:
      if (lookahead == 'r') ADVANCE(209);
      END_STATE();
    case 187:
      if (lookahead == 'n') ADVANCE(210);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(anon_sym_round);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(anon_sym_spawn);
      END_STATE();
    case 190:
      if (lookahead == 'g') ADVANCE(211);
      END_STATE();
    case 191:
      if (lookahead == 't') ADVANCE(212);
      END_STATE();
    case 192:
      if (lookahead == '_') ADVANCE(213);
      END_STATE();
    case 193:
      if (lookahead == 'l') ADVANCE(214);
      END_STATE();
    case 194:
      if (lookahead == 'o') ADVANCE(215);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(anon_sym_concat);
      END_STATE();
    case 196:
      if (lookahead == 'u') ADVANCE(216);
      END_STATE();
    case 197:
      if (lookahead == 's') ADVANCE(217);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(anon_sym_extern);
      END_STATE();
    case 199:
      if (lookahead == 'h') ADVANCE(218);
      END_STATE();
    case 200:
      if (lookahead == 'e') ADVANCE(219);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(anon_sym_import);
      END_STATE();
    case 202:
      if (lookahead == 'a') ADVANCE(220);
      END_STATE();
    case 203:
      if (lookahead == 'y') ADVANCE(221);
      END_STATE();
    case 204:
      if (lookahead == 'f') ADVANCE(222);
      END_STATE();
    case 205:
      if (lookahead == 'n') ADVANCE(223);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(anon_sym_random);
      END_STATE();
    case 207:
      if (lookahead == 'i') ADVANCE(224);
      END_STATE();
    case 208:
      if (lookahead == 'i') ADVANCE(225);
      END_STATE();
    case 209:
      if (lookahead == 'e') ADVANCE(226);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(anon_sym_return);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(anon_sym_string);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(anon_sym_struct);
      END_STATE();
    case 213:
      if (lookahead == 'f') ADVANCE(227);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(anon_sym_channel);
      END_STATE();
    case 215:
      if (lookahead == 'd') ADVANCE(228);
      END_STATE();
    case 216:
      if (lookahead == 'e') ADVANCE(229);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(anon_sym_ensures);
      END_STATE();
    case 218:
      if (lookahead == 'a') ADVANCE(230);
      END_STATE();
    case 219:
      if (lookahead == 'n') ADVANCE(231);
      END_STATE();
    case 220:
      if (lookahead == 'c') ADVANCE(232);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(anon_sym_nursery);
      END_STATE();
    case 222:
      if (lookahead == 'l') ADVANCE(233);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(anon_sym_println);
      END_STATE();
    case 224:
      if (lookahead == 'l') ADVANCE(234);
      END_STATE();
    case 225:
      if (lookahead == 'n') ADVANCE(235);
      END_STATE();
    case 226:
      if (lookahead == 's') ADVANCE(236);
      END_STATE();
    case 227:
      if (lookahead == 'i') ADVANCE(237);
      END_STATE();
    case 228:
      if (lookahead == 'e') ADVANCE(238);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(anon_sym_continue);
      END_STATE();
    case 230:
      if (lookahead == 'r') ADVANCE(239);
      END_STATE();
    case 231:
      if (lookahead == 't') ADVANCE(240);
      END_STATE();
    case 232:
      if (lookahead == 'e') ADVANCE(241);
      END_STATE();
    case 233:
      if (lookahead == 'o') ADVANCE(242);
      END_STATE();
    case 234:
      if (lookahead == 'e') ADVANCE(243);
      END_STATE();
    case 235:
      if (lookahead == 'e') ADVANCE(244);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(anon_sym_requires);
      END_STATE();
    case 237:
      if (lookahead == 'l') ADVANCE(245);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(anon_sym_char_code);
      END_STATE();
    case 239:
      if (lookahead == '_') ADVANCE(246);
      END_STATE();
    case 240:
      if (lookahead == 's') ADVANCE(247);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(anon_sym_interface);
      END_STATE();
    case 242:
      if (lookahead == 'a') ADVANCE(248);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(anon_sym_read_file);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(anon_sym_read_line);
      END_STATE();
    case 245:
      if (lookahead == 'e') ADVANCE(249);
      END_STATE();
    case 246:
      if (lookahead == 'c') ADVANCE(250);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(anon_sym_implements);
      END_STATE();
    case 248:
      if (lookahead == 't') ADVANCE(251);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(anon_sym_write_file);
      END_STATE();
    case 250:
      if (lookahead == 'o') ADVANCE(252);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(anon_sym_parse_float);
      END_STATE();
    case 252:
      if (lookahead == 'd') ADVANCE(253);
      END_STATE();
    case 253:
      if (lookahead == 'e') ADVANCE(254);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(anon_sym_from_char_code);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 0},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 0},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 0},
  [6] = {.lex_state = 0},
  [7] = {.lex_state = 0},
  [8] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_identifier] = ACTIONS(1),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [sym_self] = ACTIONS(1),
    [anon_sym_requires] = ACTIONS(1),
    [anon_sym_ensures] = ACTIONS(1),
    [anon_sym_return] = ACTIONS(1),
    [anon_sym_if] = ACTIONS(1),
    [anon_sym_else] = ACTIONS(1),
    [anon_sym_for] = ACTIONS(1),
    [anon_sym_in] = ACTIONS(1),
    [anon_sym_loop] = ACTIONS(1),
    [anon_sym_break] = ACTIONS(1),
    [anon_sym_continue] = ACTIONS(1),
    [anon_sym_match] = ACTIONS(1),
    [anon_sym_case] = ACTIONS(1),
    [anon_sym_let] = ACTIONS(1),
    [anon_sym_var] = ACTIONS(1),
    [anon_sym_fn] = ACTIONS(1),
    [anon_sym_struct] = ACTIONS(1),
    [anon_sym_enum] = ACTIONS(1),
    [anon_sym_interface] = ACTIONS(1),
    [anon_sym_extern] = ACTIONS(1),
    [anon_sym_nursery] = ACTIONS(1),
    [anon_sym_spawn] = ACTIONS(1),
    [anon_sym_import] = ACTIONS(1),
    [anon_sym_as] = ACTIONS(1),
    [anon_sym_move] = ACTIONS(1),
    [anon_sym_mut] = ACTIONS(1),
    [anon_sym_implements] = ACTIONS(1),
    [anon_sym_int] = ACTIONS(1),
    [anon_sym_float] = ACTIONS(1),
    [anon_sym_bool] = ACTIONS(1),
    [anon_sym_string] = ACTIONS(1),
    [anon_sym_i8] = ACTIONS(1),
    [anon_sym_i16] = ACTIONS(1),
    [anon_sym_i32] = ACTIONS(1),
    [anon_sym_i64] = ACTIONS(1),
    [anon_sym_u8] = ACTIONS(1),
    [anon_sym_u16] = ACTIONS(1),
    [anon_sym_u32] = ACTIONS(1),
    [anon_sym_u64] = ACTIONS(1),
    [anon_sym_f32] = ACTIONS(1),
    [anon_sym_f64] = ACTIONS(1),
    [anon_sym_print] = ACTIONS(1),
    [anon_sym_println] = ACTIONS(1),
    [anon_sym_concat] = ACTIONS(1),
    [anon_sym_hash] = ACTIONS(1),
    [anon_sym_abs] = ACTIONS(1),
    [anon_sym_ceil] = ACTIONS(1),
    [anon_sym_floor] = ACTIONS(1),
    [anon_sym_round] = ACTIONS(1),
    [anon_sym_sqrt] = ACTIONS(1),
    [anon_sym_pow] = ACTIONS(1),
    [anon_sym_parse_float] = ACTIONS(1),
    [anon_sym_char_code] = ACTIONS(1),
    [anon_sym_from_char_code] = ACTIONS(1),
    [anon_sym_read_line] = ACTIONS(1),
    [anon_sym_read_file] = ACTIONS(1),
    [anon_sym_write_file] = ACTIONS(1),
    [anon_sym_random] = ACTIONS(1),
    [anon_sym_args] = ACTIONS(1),
    [anon_sym_env] = ACTIONS(1),
    [anon_sym_exit] = ACTIONS(1),
    [anon_sym_channel] = ACTIONS(1),
    [anon_sym_send] = ACTIONS(1),
    [anon_sym_recv] = ACTIONS(1),
    [anon_sym_close] = ACTIONS(1),
    [sym_operator] = ACTIONS(1),
    [sym_punctuation] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(8),
    [sym__token] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_keyword] = STATE(2),
    [sym_primitive_type] = STATE(2),
    [sym_builtin] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_identifier] = ACTIONS(7),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(9),
    [sym_number] = ACTIONS(9),
    [anon_sym_true] = ACTIONS(11),
    [anon_sym_false] = ACTIONS(11),
    [sym_self] = ACTIONS(7),
    [anon_sym_requires] = ACTIONS(13),
    [anon_sym_ensures] = ACTIONS(13),
    [anon_sym_return] = ACTIONS(13),
    [anon_sym_if] = ACTIONS(13),
    [anon_sym_else] = ACTIONS(13),
    [anon_sym_for] = ACTIONS(13),
    [anon_sym_in] = ACTIONS(13),
    [anon_sym_loop] = ACTIONS(13),
    [anon_sym_break] = ACTIONS(13),
    [anon_sym_continue] = ACTIONS(13),
    [anon_sym_match] = ACTIONS(13),
    [anon_sym_case] = ACTIONS(13),
    [anon_sym_let] = ACTIONS(13),
    [anon_sym_var] = ACTIONS(13),
    [anon_sym_fn] = ACTIONS(13),
    [anon_sym_struct] = ACTIONS(13),
    [anon_sym_enum] = ACTIONS(13),
    [anon_sym_interface] = ACTIONS(13),
    [anon_sym_extern] = ACTIONS(13),
    [anon_sym_nursery] = ACTIONS(13),
    [anon_sym_spawn] = ACTIONS(13),
    [anon_sym_import] = ACTIONS(13),
    [anon_sym_as] = ACTIONS(13),
    [anon_sym_move] = ACTIONS(13),
    [anon_sym_mut] = ACTIONS(13),
    [anon_sym_implements] = ACTIONS(13),
    [anon_sym_int] = ACTIONS(15),
    [anon_sym_float] = ACTIONS(15),
    [anon_sym_bool] = ACTIONS(15),
    [anon_sym_string] = ACTIONS(15),
    [anon_sym_i8] = ACTIONS(15),
    [anon_sym_i16] = ACTIONS(15),
    [anon_sym_i32] = ACTIONS(15),
    [anon_sym_i64] = ACTIONS(15),
    [anon_sym_u8] = ACTIONS(15),
    [anon_sym_u16] = ACTIONS(15),
    [anon_sym_u32] = ACTIONS(15),
    [anon_sym_u64] = ACTIONS(15),
    [anon_sym_f32] = ACTIONS(15),
    [anon_sym_f64] = ACTIONS(15),
    [anon_sym_print] = ACTIONS(17),
    [anon_sym_println] = ACTIONS(17),
    [anon_sym_concat] = ACTIONS(17),
    [anon_sym_hash] = ACTIONS(17),
    [anon_sym_abs] = ACTIONS(17),
    [anon_sym_ceil] = ACTIONS(17),
    [anon_sym_floor] = ACTIONS(17),
    [anon_sym_round] = ACTIONS(17),
    [anon_sym_sqrt] = ACTIONS(17),
    [anon_sym_pow] = ACTIONS(17),
    [anon_sym_parse_float] = ACTIONS(17),
    [anon_sym_char_code] = ACTIONS(17),
    [anon_sym_from_char_code] = ACTIONS(17),
    [anon_sym_read_line] = ACTIONS(17),
    [anon_sym_read_file] = ACTIONS(17),
    [anon_sym_write_file] = ACTIONS(17),
    [anon_sym_random] = ACTIONS(17),
    [anon_sym_args] = ACTIONS(17),
    [anon_sym_env] = ACTIONS(17),
    [anon_sym_exit] = ACTIONS(17),
    [anon_sym_channel] = ACTIONS(17),
    [anon_sym_send] = ACTIONS(17),
    [anon_sym_recv] = ACTIONS(17),
    [anon_sym_close] = ACTIONS(17),
    [sym_operator] = ACTIONS(7),
    [sym_punctuation] = ACTIONS(9),
  },
  [2] = {
    [sym__token] = STATE(3),
    [sym_boolean] = STATE(3),
    [sym_keyword] = STATE(3),
    [sym_primitive_type] = STATE(3),
    [sym_builtin] = STATE(3),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(19),
    [sym_identifier] = ACTIONS(21),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(23),
    [sym_number] = ACTIONS(23),
    [anon_sym_true] = ACTIONS(11),
    [anon_sym_false] = ACTIONS(11),
    [sym_self] = ACTIONS(21),
    [anon_sym_requires] = ACTIONS(13),
    [anon_sym_ensures] = ACTIONS(13),
    [anon_sym_return] = ACTIONS(13),
    [anon_sym_if] = ACTIONS(13),
    [anon_sym_else] = ACTIONS(13),
    [anon_sym_for] = ACTIONS(13),
    [anon_sym_in] = ACTIONS(13),
    [anon_sym_loop] = ACTIONS(13),
    [anon_sym_break] = ACTIONS(13),
    [anon_sym_continue] = ACTIONS(13),
    [anon_sym_match] = ACTIONS(13),
    [anon_sym_case] = ACTIONS(13),
    [anon_sym_let] = ACTIONS(13),
    [anon_sym_var] = ACTIONS(13),
    [anon_sym_fn] = ACTIONS(13),
    [anon_sym_struct] = ACTIONS(13),
    [anon_sym_enum] = ACTIONS(13),
    [anon_sym_interface] = ACTIONS(13),
    [anon_sym_extern] = ACTIONS(13),
    [anon_sym_nursery] = ACTIONS(13),
    [anon_sym_spawn] = ACTIONS(13),
    [anon_sym_import] = ACTIONS(13),
    [anon_sym_as] = ACTIONS(13),
    [anon_sym_move] = ACTIONS(13),
    [anon_sym_mut] = ACTIONS(13),
    [anon_sym_implements] = ACTIONS(13),
    [anon_sym_int] = ACTIONS(15),
    [anon_sym_float] = ACTIONS(15),
    [anon_sym_bool] = ACTIONS(15),
    [anon_sym_string] = ACTIONS(15),
    [anon_sym_i8] = ACTIONS(15),
    [anon_sym_i16] = ACTIONS(15),
    [anon_sym_i32] = ACTIONS(15),
    [anon_sym_i64] = ACTIONS(15),
    [anon_sym_u8] = ACTIONS(15),
    [anon_sym_u16] = ACTIONS(15),
    [anon_sym_u32] = ACTIONS(15),
    [anon_sym_u64] = ACTIONS(15),
    [anon_sym_f32] = ACTIONS(15),
    [anon_sym_f64] = ACTIONS(15),
    [anon_sym_print] = ACTIONS(17),
    [anon_sym_println] = ACTIONS(17),
    [anon_sym_concat] = ACTIONS(17),
    [anon_sym_hash] = ACTIONS(17),
    [anon_sym_abs] = ACTIONS(17),
    [anon_sym_ceil] = ACTIONS(17),
    [anon_sym_floor] = ACTIONS(17),
    [anon_sym_round] = ACTIONS(17),
    [anon_sym_sqrt] = ACTIONS(17),
    [anon_sym_pow] = ACTIONS(17),
    [anon_sym_parse_float] = ACTIONS(17),
    [anon_sym_char_code] = ACTIONS(17),
    [anon_sym_from_char_code] = ACTIONS(17),
    [anon_sym_read_line] = ACTIONS(17),
    [anon_sym_read_file] = ACTIONS(17),
    [anon_sym_write_file] = ACTIONS(17),
    [anon_sym_random] = ACTIONS(17),
    [anon_sym_args] = ACTIONS(17),
    [anon_sym_env] = ACTIONS(17),
    [anon_sym_exit] = ACTIONS(17),
    [anon_sym_channel] = ACTIONS(17),
    [anon_sym_send] = ACTIONS(17),
    [anon_sym_recv] = ACTIONS(17),
    [anon_sym_close] = ACTIONS(17),
    [sym_operator] = ACTIONS(21),
    [sym_punctuation] = ACTIONS(23),
  },
  [3] = {
    [sym__token] = STATE(3),
    [sym_boolean] = STATE(3),
    [sym_keyword] = STATE(3),
    [sym_primitive_type] = STATE(3),
    [sym_builtin] = STATE(3),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(25),
    [sym_identifier] = ACTIONS(27),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(30),
    [sym_number] = ACTIONS(30),
    [anon_sym_true] = ACTIONS(33),
    [anon_sym_false] = ACTIONS(33),
    [sym_self] = ACTIONS(27),
    [anon_sym_requires] = ACTIONS(36),
    [anon_sym_ensures] = ACTIONS(36),
    [anon_sym_return] = ACTIONS(36),
    [anon_sym_if] = ACTIONS(36),
    [anon_sym_else] = ACTIONS(36),
    [anon_sym_for] = ACTIONS(36),
    [anon_sym_in] = ACTIONS(36),
    [anon_sym_loop] = ACTIONS(36),
    [anon_sym_break] = ACTIONS(36),
    [anon_sym_continue] = ACTIONS(36),
    [anon_sym_match] = ACTIONS(36),
    [anon_sym_case] = ACTIONS(36),
    [anon_sym_let] = ACTIONS(36),
    [anon_sym_var] = ACTIONS(36),
    [anon_sym_fn] = ACTIONS(36),
    [anon_sym_struct] = ACTIONS(36),
    [anon_sym_enum] = ACTIONS(36),
    [anon_sym_interface] = ACTIONS(36),
    [anon_sym_extern] = ACTIONS(36),
    [anon_sym_nursery] = ACTIONS(36),
    [anon_sym_spawn] = ACTIONS(36),
    [anon_sym_import] = ACTIONS(36),
    [anon_sym_as] = ACTIONS(36),
    [anon_sym_move] = ACTIONS(36),
    [anon_sym_mut] = ACTIONS(36),
    [anon_sym_implements] = ACTIONS(36),
    [anon_sym_int] = ACTIONS(39),
    [anon_sym_float] = ACTIONS(39),
    [anon_sym_bool] = ACTIONS(39),
    [anon_sym_string] = ACTIONS(39),
    [anon_sym_i8] = ACTIONS(39),
    [anon_sym_i16] = ACTIONS(39),
    [anon_sym_i32] = ACTIONS(39),
    [anon_sym_i64] = ACTIONS(39),
    [anon_sym_u8] = ACTIONS(39),
    [anon_sym_u16] = ACTIONS(39),
    [anon_sym_u32] = ACTIONS(39),
    [anon_sym_u64] = ACTIONS(39),
    [anon_sym_f32] = ACTIONS(39),
    [anon_sym_f64] = ACTIONS(39),
    [anon_sym_print] = ACTIONS(42),
    [anon_sym_println] = ACTIONS(42),
    [anon_sym_concat] = ACTIONS(42),
    [anon_sym_hash] = ACTIONS(42),
    [anon_sym_abs] = ACTIONS(42),
    [anon_sym_ceil] = ACTIONS(42),
    [anon_sym_floor] = ACTIONS(42),
    [anon_sym_round] = ACTIONS(42),
    [anon_sym_sqrt] = ACTIONS(42),
    [anon_sym_pow] = ACTIONS(42),
    [anon_sym_parse_float] = ACTIONS(42),
    [anon_sym_char_code] = ACTIONS(42),
    [anon_sym_from_char_code] = ACTIONS(42),
    [anon_sym_read_line] = ACTIONS(42),
    [anon_sym_read_file] = ACTIONS(42),
    [anon_sym_write_file] = ACTIONS(42),
    [anon_sym_random] = ACTIONS(42),
    [anon_sym_args] = ACTIONS(42),
    [anon_sym_env] = ACTIONS(42),
    [anon_sym_exit] = ACTIONS(42),
    [anon_sym_channel] = ACTIONS(42),
    [anon_sym_send] = ACTIONS(42),
    [anon_sym_recv] = ACTIONS(42),
    [anon_sym_close] = ACTIONS(42),
    [sym_operator] = ACTIONS(27),
    [sym_punctuation] = ACTIONS(30),
  },
  [4] = {
    [ts_builtin_sym_end] = ACTIONS(45),
    [sym_identifier] = ACTIONS(47),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(45),
    [sym_number] = ACTIONS(45),
    [anon_sym_true] = ACTIONS(47),
    [anon_sym_false] = ACTIONS(47),
    [sym_self] = ACTIONS(47),
    [anon_sym_requires] = ACTIONS(47),
    [anon_sym_ensures] = ACTIONS(47),
    [anon_sym_return] = ACTIONS(47),
    [anon_sym_if] = ACTIONS(47),
    [anon_sym_else] = ACTIONS(47),
    [anon_sym_for] = ACTIONS(47),
    [anon_sym_in] = ACTIONS(47),
    [anon_sym_loop] = ACTIONS(47),
    [anon_sym_break] = ACTIONS(47),
    [anon_sym_continue] = ACTIONS(47),
    [anon_sym_match] = ACTIONS(47),
    [anon_sym_case] = ACTIONS(47),
    [anon_sym_let] = ACTIONS(47),
    [anon_sym_var] = ACTIONS(47),
    [anon_sym_fn] = ACTIONS(47),
    [anon_sym_struct] = ACTIONS(47),
    [anon_sym_enum] = ACTIONS(47),
    [anon_sym_interface] = ACTIONS(47),
    [anon_sym_extern] = ACTIONS(47),
    [anon_sym_nursery] = ACTIONS(47),
    [anon_sym_spawn] = ACTIONS(47),
    [anon_sym_import] = ACTIONS(47),
    [anon_sym_as] = ACTIONS(47),
    [anon_sym_move] = ACTIONS(47),
    [anon_sym_mut] = ACTIONS(47),
    [anon_sym_implements] = ACTIONS(47),
    [anon_sym_int] = ACTIONS(47),
    [anon_sym_float] = ACTIONS(47),
    [anon_sym_bool] = ACTIONS(47),
    [anon_sym_string] = ACTIONS(47),
    [anon_sym_i8] = ACTIONS(47),
    [anon_sym_i16] = ACTIONS(47),
    [anon_sym_i32] = ACTIONS(47),
    [anon_sym_i64] = ACTIONS(47),
    [anon_sym_u8] = ACTIONS(47),
    [anon_sym_u16] = ACTIONS(47),
    [anon_sym_u32] = ACTIONS(47),
    [anon_sym_u64] = ACTIONS(47),
    [anon_sym_f32] = ACTIONS(47),
    [anon_sym_f64] = ACTIONS(47),
    [anon_sym_print] = ACTIONS(47),
    [anon_sym_println] = ACTIONS(47),
    [anon_sym_concat] = ACTIONS(47),
    [anon_sym_hash] = ACTIONS(47),
    [anon_sym_abs] = ACTIONS(47),
    [anon_sym_ceil] = ACTIONS(47),
    [anon_sym_floor] = ACTIONS(47),
    [anon_sym_round] = ACTIONS(47),
    [anon_sym_sqrt] = ACTIONS(47),
    [anon_sym_pow] = ACTIONS(47),
    [anon_sym_parse_float] = ACTIONS(47),
    [anon_sym_char_code] = ACTIONS(47),
    [anon_sym_from_char_code] = ACTIONS(47),
    [anon_sym_read_line] = ACTIONS(47),
    [anon_sym_read_file] = ACTIONS(47),
    [anon_sym_write_file] = ACTIONS(47),
    [anon_sym_random] = ACTIONS(47),
    [anon_sym_args] = ACTIONS(47),
    [anon_sym_env] = ACTIONS(47),
    [anon_sym_exit] = ACTIONS(47),
    [anon_sym_channel] = ACTIONS(47),
    [anon_sym_send] = ACTIONS(47),
    [anon_sym_recv] = ACTIONS(47),
    [anon_sym_close] = ACTIONS(47),
    [sym_operator] = ACTIONS(47),
    [sym_punctuation] = ACTIONS(45),
  },
  [5] = {
    [ts_builtin_sym_end] = ACTIONS(49),
    [sym_identifier] = ACTIONS(51),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(49),
    [sym_number] = ACTIONS(49),
    [anon_sym_true] = ACTIONS(51),
    [anon_sym_false] = ACTIONS(51),
    [sym_self] = ACTIONS(51),
    [anon_sym_requires] = ACTIONS(51),
    [anon_sym_ensures] = ACTIONS(51),
    [anon_sym_return] = ACTIONS(51),
    [anon_sym_if] = ACTIONS(51),
    [anon_sym_else] = ACTIONS(51),
    [anon_sym_for] = ACTIONS(51),
    [anon_sym_in] = ACTIONS(51),
    [anon_sym_loop] = ACTIONS(51),
    [anon_sym_break] = ACTIONS(51),
    [anon_sym_continue] = ACTIONS(51),
    [anon_sym_match] = ACTIONS(51),
    [anon_sym_case] = ACTIONS(51),
    [anon_sym_let] = ACTIONS(51),
    [anon_sym_var] = ACTIONS(51),
    [anon_sym_fn] = ACTIONS(51),
    [anon_sym_struct] = ACTIONS(51),
    [anon_sym_enum] = ACTIONS(51),
    [anon_sym_interface] = ACTIONS(51),
    [anon_sym_extern] = ACTIONS(51),
    [anon_sym_nursery] = ACTIONS(51),
    [anon_sym_spawn] = ACTIONS(51),
    [anon_sym_import] = ACTIONS(51),
    [anon_sym_as] = ACTIONS(51),
    [anon_sym_move] = ACTIONS(51),
    [anon_sym_mut] = ACTIONS(51),
    [anon_sym_implements] = ACTIONS(51),
    [anon_sym_int] = ACTIONS(51),
    [anon_sym_float] = ACTIONS(51),
    [anon_sym_bool] = ACTIONS(51),
    [anon_sym_string] = ACTIONS(51),
    [anon_sym_i8] = ACTIONS(51),
    [anon_sym_i16] = ACTIONS(51),
    [anon_sym_i32] = ACTIONS(51),
    [anon_sym_i64] = ACTIONS(51),
    [anon_sym_u8] = ACTIONS(51),
    [anon_sym_u16] = ACTIONS(51),
    [anon_sym_u32] = ACTIONS(51),
    [anon_sym_u64] = ACTIONS(51),
    [anon_sym_f32] = ACTIONS(51),
    [anon_sym_f64] = ACTIONS(51),
    [anon_sym_print] = ACTIONS(51),
    [anon_sym_println] = ACTIONS(51),
    [anon_sym_concat] = ACTIONS(51),
    [anon_sym_hash] = ACTIONS(51),
    [anon_sym_abs] = ACTIONS(51),
    [anon_sym_ceil] = ACTIONS(51),
    [anon_sym_floor] = ACTIONS(51),
    [anon_sym_round] = ACTIONS(51),
    [anon_sym_sqrt] = ACTIONS(51),
    [anon_sym_pow] = ACTIONS(51),
    [anon_sym_parse_float] = ACTIONS(51),
    [anon_sym_char_code] = ACTIONS(51),
    [anon_sym_from_char_code] = ACTIONS(51),
    [anon_sym_read_line] = ACTIONS(51),
    [anon_sym_read_file] = ACTIONS(51),
    [anon_sym_write_file] = ACTIONS(51),
    [anon_sym_random] = ACTIONS(51),
    [anon_sym_args] = ACTIONS(51),
    [anon_sym_env] = ACTIONS(51),
    [anon_sym_exit] = ACTIONS(51),
    [anon_sym_channel] = ACTIONS(51),
    [anon_sym_send] = ACTIONS(51),
    [anon_sym_recv] = ACTIONS(51),
    [anon_sym_close] = ACTIONS(51),
    [sym_operator] = ACTIONS(51),
    [sym_punctuation] = ACTIONS(49),
  },
  [6] = {
    [ts_builtin_sym_end] = ACTIONS(53),
    [sym_identifier] = ACTIONS(55),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(53),
    [sym_number] = ACTIONS(53),
    [anon_sym_true] = ACTIONS(55),
    [anon_sym_false] = ACTIONS(55),
    [sym_self] = ACTIONS(55),
    [anon_sym_requires] = ACTIONS(55),
    [anon_sym_ensures] = ACTIONS(55),
    [anon_sym_return] = ACTIONS(55),
    [anon_sym_if] = ACTIONS(55),
    [anon_sym_else] = ACTIONS(55),
    [anon_sym_for] = ACTIONS(55),
    [anon_sym_in] = ACTIONS(55),
    [anon_sym_loop] = ACTIONS(55),
    [anon_sym_break] = ACTIONS(55),
    [anon_sym_continue] = ACTIONS(55),
    [anon_sym_match] = ACTIONS(55),
    [anon_sym_case] = ACTIONS(55),
    [anon_sym_let] = ACTIONS(55),
    [anon_sym_var] = ACTIONS(55),
    [anon_sym_fn] = ACTIONS(55),
    [anon_sym_struct] = ACTIONS(55),
    [anon_sym_enum] = ACTIONS(55),
    [anon_sym_interface] = ACTIONS(55),
    [anon_sym_extern] = ACTIONS(55),
    [anon_sym_nursery] = ACTIONS(55),
    [anon_sym_spawn] = ACTIONS(55),
    [anon_sym_import] = ACTIONS(55),
    [anon_sym_as] = ACTIONS(55),
    [anon_sym_move] = ACTIONS(55),
    [anon_sym_mut] = ACTIONS(55),
    [anon_sym_implements] = ACTIONS(55),
    [anon_sym_int] = ACTIONS(55),
    [anon_sym_float] = ACTIONS(55),
    [anon_sym_bool] = ACTIONS(55),
    [anon_sym_string] = ACTIONS(55),
    [anon_sym_i8] = ACTIONS(55),
    [anon_sym_i16] = ACTIONS(55),
    [anon_sym_i32] = ACTIONS(55),
    [anon_sym_i64] = ACTIONS(55),
    [anon_sym_u8] = ACTIONS(55),
    [anon_sym_u16] = ACTIONS(55),
    [anon_sym_u32] = ACTIONS(55),
    [anon_sym_u64] = ACTIONS(55),
    [anon_sym_f32] = ACTIONS(55),
    [anon_sym_f64] = ACTIONS(55),
    [anon_sym_print] = ACTIONS(55),
    [anon_sym_println] = ACTIONS(55),
    [anon_sym_concat] = ACTIONS(55),
    [anon_sym_hash] = ACTIONS(55),
    [anon_sym_abs] = ACTIONS(55),
    [anon_sym_ceil] = ACTIONS(55),
    [anon_sym_floor] = ACTIONS(55),
    [anon_sym_round] = ACTIONS(55),
    [anon_sym_sqrt] = ACTIONS(55),
    [anon_sym_pow] = ACTIONS(55),
    [anon_sym_parse_float] = ACTIONS(55),
    [anon_sym_char_code] = ACTIONS(55),
    [anon_sym_from_char_code] = ACTIONS(55),
    [anon_sym_read_line] = ACTIONS(55),
    [anon_sym_read_file] = ACTIONS(55),
    [anon_sym_write_file] = ACTIONS(55),
    [anon_sym_random] = ACTIONS(55),
    [anon_sym_args] = ACTIONS(55),
    [anon_sym_env] = ACTIONS(55),
    [anon_sym_exit] = ACTIONS(55),
    [anon_sym_channel] = ACTIONS(55),
    [anon_sym_send] = ACTIONS(55),
    [anon_sym_recv] = ACTIONS(55),
    [anon_sym_close] = ACTIONS(55),
    [sym_operator] = ACTIONS(55),
    [sym_punctuation] = ACTIONS(53),
  },
  [7] = {
    [ts_builtin_sym_end] = ACTIONS(57),
    [sym_identifier] = ACTIONS(59),
    [sym_line_comment] = ACTIONS(3),
    [sym_string] = ACTIONS(57),
    [sym_number] = ACTIONS(57),
    [anon_sym_true] = ACTIONS(59),
    [anon_sym_false] = ACTIONS(59),
    [sym_self] = ACTIONS(59),
    [anon_sym_requires] = ACTIONS(59),
    [anon_sym_ensures] = ACTIONS(59),
    [anon_sym_return] = ACTIONS(59),
    [anon_sym_if] = ACTIONS(59),
    [anon_sym_else] = ACTIONS(59),
    [anon_sym_for] = ACTIONS(59),
    [anon_sym_in] = ACTIONS(59),
    [anon_sym_loop] = ACTIONS(59),
    [anon_sym_break] = ACTIONS(59),
    [anon_sym_continue] = ACTIONS(59),
    [anon_sym_match] = ACTIONS(59),
    [anon_sym_case] = ACTIONS(59),
    [anon_sym_let] = ACTIONS(59),
    [anon_sym_var] = ACTIONS(59),
    [anon_sym_fn] = ACTIONS(59),
    [anon_sym_struct] = ACTIONS(59),
    [anon_sym_enum] = ACTIONS(59),
    [anon_sym_interface] = ACTIONS(59),
    [anon_sym_extern] = ACTIONS(59),
    [anon_sym_nursery] = ACTIONS(59),
    [anon_sym_spawn] = ACTIONS(59),
    [anon_sym_import] = ACTIONS(59),
    [anon_sym_as] = ACTIONS(59),
    [anon_sym_move] = ACTIONS(59),
    [anon_sym_mut] = ACTIONS(59),
    [anon_sym_implements] = ACTIONS(59),
    [anon_sym_int] = ACTIONS(59),
    [anon_sym_float] = ACTIONS(59),
    [anon_sym_bool] = ACTIONS(59),
    [anon_sym_string] = ACTIONS(59),
    [anon_sym_i8] = ACTIONS(59),
    [anon_sym_i16] = ACTIONS(59),
    [anon_sym_i32] = ACTIONS(59),
    [anon_sym_i64] = ACTIONS(59),
    [anon_sym_u8] = ACTIONS(59),
    [anon_sym_u16] = ACTIONS(59),
    [anon_sym_u32] = ACTIONS(59),
    [anon_sym_u64] = ACTIONS(59),
    [anon_sym_f32] = ACTIONS(59),
    [anon_sym_f64] = ACTIONS(59),
    [anon_sym_print] = ACTIONS(59),
    [anon_sym_println] = ACTIONS(59),
    [anon_sym_concat] = ACTIONS(59),
    [anon_sym_hash] = ACTIONS(59),
    [anon_sym_abs] = ACTIONS(59),
    [anon_sym_ceil] = ACTIONS(59),
    [anon_sym_floor] = ACTIONS(59),
    [anon_sym_round] = ACTIONS(59),
    [anon_sym_sqrt] = ACTIONS(59),
    [anon_sym_pow] = ACTIONS(59),
    [anon_sym_parse_float] = ACTIONS(59),
    [anon_sym_char_code] = ACTIONS(59),
    [anon_sym_from_char_code] = ACTIONS(59),
    [anon_sym_read_line] = ACTIONS(59),
    [anon_sym_read_file] = ACTIONS(59),
    [anon_sym_write_file] = ACTIONS(59),
    [anon_sym_random] = ACTIONS(59),
    [anon_sym_args] = ACTIONS(59),
    [anon_sym_env] = ACTIONS(59),
    [anon_sym_exit] = ACTIONS(59),
    [anon_sym_channel] = ACTIONS(59),
    [anon_sym_send] = ACTIONS(59),
    [anon_sym_recv] = ACTIONS(59),
    [anon_sym_close] = ACTIONS(59),
    [sym_operator] = ACTIONS(59),
    [sym_punctuation] = ACTIONS(57),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(3), 1,
      sym_line_comment,
    ACTIONS(61), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(8)] = 0,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [11] = {.entry = {.count = 1, .reusable = false}}, SHIFT(4),
  [13] = {.entry = {.count = 1, .reusable = false}}, SHIFT(5),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(7),
  [19] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [25] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [27] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(3),
  [30] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(3),
  [33] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [36] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(5),
  [39] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [42] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [45] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [47] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean, 1, 0, 0),
  [49] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_keyword, 1, 0, 0),
  [51] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_keyword, 1, 0, 0),
  [53] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_primitive_type, 1, 0, 0),
  [55] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_primitive_type, 1, 0, 0),
  [57] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_builtin, 1, 0, 0),
  [59] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_builtin, 1, 0, 0),
  [61] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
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

TS_PUBLIC const TSLanguage *tree_sitter_ember(void) {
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
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_identifier,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
