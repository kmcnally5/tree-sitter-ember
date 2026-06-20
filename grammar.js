/**
 * tree-sitter-ember — a deliberately MINIMAL grammar for the Ember language.
 *
 * Ember's real, authoritative parser is the C frontend (`emberc`); Zed only needs a tree-sitter
 * grammar to drive syntax highlighting and the outline, and a second full parser of Ember syntax
 * would be exactly the "two frontends" trap the project avoids (see docs/architecture.md). So this
 * grammar is lexical-depth only: it tokenizes a source file into comments, strings, numbers,
 * keywords, types, builtins, identifiers, operators, and punctuation. Structure-aware colouring
 * (`fn name`, `struct Name`, …) is recovered in languages/ember/highlights.scm from the flat token
 * stream. The vocabulary below mirrors include/vocab.def — the single source of truth.
 */
module.exports = grammar({
  name: 'ember',

  // `word` lets tree-sitter keyword-extract the string-literal alternatives below so a reserved word
  // wins over the catch-all identifier.
  word: $ => $.identifier,

  // Whitespace and line comments may appear between any tokens.
  extras: $ => [/\s/, $.line_comment],

  rules: {
    source_file: $ => repeat($._token),

    _token: $ => choice(
      $.string,
      $.number,
      $.boolean,
      $.self,
      $.keyword,
      $.primitive_type,
      $.builtin,
      $.identifier,
      $.operator,
      $.punctuation,
    ),

    line_comment: _ => token(seq('//', /[^\n]*/)),

    // A double-quoted string with escapes (\", \\, \{ … ); interpolation `"{…}"` stays inside the
    // single string token at this lexical depth.
    string: _ => token(seq('"', repeat(choice(/[^"\\]/, seq('\\', /./))), '"')),

    // Decimal (with `_` separators and an optional fraction) or hexadecimal.
    number: _ => token(choice(
      /0[xX][0-9a-fA-F_]+/,
      /\d[\d_]*(\.\d[\d_]*)?/,
    )),

    boolean: _ => choice('true', 'false'),

    self: _ => 'self',

    keyword: _ => choice(
      'requires', 'ensures',
      'return', 'if', 'else', 'for', 'in', 'loop', 'break', 'continue', 'match', 'case',
      'let', 'var', 'fn', 'struct', 'enum', 'interface', 'extern',
      'nursery', 'spawn',
      'import', 'as', 'move', 'mut', 'implements',
    ),

    primitive_type: _ => choice(
      'int', 'float', 'bool', 'string',
      'i8', 'i16', 'i32', 'i64', 'u8', 'u16', 'u32', 'u64', 'f32', 'f64',
    ),

    builtin: _ => choice(
      'print', 'println', 'concat', 'hash', 'abs', 'ceil', 'floor', 'round', 'sqrt', 'pow',
      'parse_float', 'char_code', 'from_char_code', 'read_line', 'read_file', 'write_file', 'random',
      'args', 'env', 'exit', 'channel', 'send', 'recv', 'close',
    ),

    identifier: _ => /[A-Za-z_][A-Za-z0-9_]*/,

    // A run of operator characters (`==`, `->`, `=>`, `&&`, `>>`, …) is one token.
    operator: _ => token(/[+\-*/%=<>!&|?]+/),

    // Delimiters and brackets — every remaining significant character is consumed so the tree has no
    // ERROR nodes degrading highlighting.
    punctuation: _ => token(/[.,;:(){}\[\]@]/),
  },
});
