/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

module.exports = grammar({
  name: 'razor',

  extras: $ => [
    /\s/,
  ],

  conflicts: $ => [
    [$.csharp_type],
    [$.csharp_block_content],
    [$.inline_expression, $.control_structure],
    [$.switch_section],
  ],

  rules: {
    document: $ => repeat(
      choice(
        $.razor_comment,
        $.directive,
        $.code_directive,
        $.functions_directive,
        $.code_block,
        $.control_structure,
        $.inline_expression,
        $.explicit_expression,
        $.markup,
      )
    ),

    razor_comment: $ => seq(
      '@*',
      repeat(choice(
        /[^*]/,
        /\*[^@]/,
      )),
      '*@'
    ),

    directive: $ => seq(
      '@',
      choice(
        $.using_directive,
        $.page_directive,
        $.inject_directive,
        $.model_directive,
        $.implements_directive,
        $.inherits_directive,
        $.layout_directive,
        $.attribute_directive,
        $.namespace_directive,
        $.typeparam_directive,
        $.preservewhitespace_directive,
        $.rendermode_directive,
      )
    ),

    using_directive: $ => seq(
      'using',
      optional(choice('static', 'namespace')),
      field('namespace', $.identifier_path),
      optional(seq('=', field('alias', $.identifier_path))),
    ),

    page_directive: $ => seq(
      'page',
      optional(field('route', $.route_template)),
    ),

    route_template: $ => seq(
      '"',
      repeat(choice(
        $.route_text,
        $.route_parameter,
        $.escape_sequence,
      )),
      '"'
    ),

    route_text: $ => /[^{"\\]+/,

    route_parameter: $ => seq(
      '{',
      optional('*'),
      field('name', $.identifier),
      optional(seq(':', field('constraint', $.identifier))),
      optional('?'),
      '}'
    ),

    inject_directive: $ => seq(
      'inject',
      field('type', $.csharp_type),
      field('name', $.csharp_identifier),
    ),

    model_directive: $ => seq(
      'model',
      field('type', $.csharp_type),
    ),

    implements_directive: $ => seq(
      'implements',
      field('type', $.csharp_type),
    ),

    inherits_directive: $ => seq(
      'inherits',
      field('type', $.csharp_type),
    ),

    layout_directive: $ => seq(
      'layout',
      choice(
        field('path', $.string_literal),
        field('type', $.csharp_type),
        '_null',
      ),
    ),

    attribute_directive: $ => seq(
      'attribute',
      choice(
        seq(
          '[',
          optional(seq(field('target', $.identifier), ':')),
          field('type', $.csharp_type),
          optional(field('arguments', $.attribute_arguments)),
          ']'
        ),
        field('type', $.csharp_type),
      )
    ),

    attribute_arguments: $ => seq(
      '(',
      repeat(choice(
        /[^()"\\]+/,
        $.escape_sequence,
        $.string_literal,
        $.attribute_arguments,
      )),
      ')'
    ),

    code_directive: $ => seq(
      '@code',
      '{',
      optional(field('body', $.csharp_block_content)),
      '}'
    ),

    functions_directive: $ => seq(
      '@functions',
      '{',
      optional(field('body', $.csharp_block_content)),
      '}'
    ),

    namespace_directive: $ => seq(
      'namespace',
      field('name', $.identifier_path),
    ),

    typeparam_directive: $ => seq(
      'typeparam',
      field('name', $.csharp_identifier),
      optional(seq('=', field('default', $.csharp_type))),
    ),

    preservewhitespace_directive: $ => seq(
      'preservewhitespace',
      choice('true', 'false'),
    ),

    rendermode_directive: $ => seq(
      'rendermode',
      field('mode', $.csharp_identifier),
    ),

    code_block: $ => seq(
      '@{',
      optional(field('body', $.csharp_block_content)),
      '}'
    ),

    inline_expression: $ => seq(
      '@',
      choice(
        field('call', $.method_call),
        field('access', $.member_access),
        field('identifier', $.csharp_identifier),
      )
    ),

    explicit_expression: $ => seq(
      '@(',
      field('expression', $.csharp_expression_content),
      ')'
    ),

    csharp_block_content: $ => repeat1(
      choice(
        $.razor_comment,
        $.string_literal,
        $.explicit_expression,
        $.inline_expression,
        $.normal_element,
        $.self_closing_element,
        $.control_structure,
        seq('{', optional($.csharp_block_content), '}'),
        /[^{}@"'<\s]+/,
        '<',
      )
    ),

    csharp_expression_content: $ => repeat1(
      choice(
        /[^()@]+/,
        seq('(', $.csharp_expression_content, ')'),
      )
    ),

    csharp_type: $ => seq(
      $.csharp_identifier,
      optional($.generic_args),
      repeat(seq('.', $.csharp_identifier, optional($.generic_args))),
      optional($.array_suffix),
    ),

    generic_args: $ => seq(
      '<',
      repeat1(seq(
        $.csharp_type,
        optional(','),
      )),
      '>'
    ),

    array_suffix: $ => repeat1(seq('[', ']')),

    csharp_identifier: $ => /[A-Za-z_][A-Za-z0-9_]*/,

    identifier_path: $ => seq(
      $.csharp_identifier,
      repeat(seq('.', $.csharp_identifier)),
    ),

    member_access: $ => seq(
      $.csharp_identifier,
      repeat1(seq(choice('.', '?.'), $.csharp_identifier)),
    ),

    method_call: $ => seq(
      choice(
        $.csharp_identifier,
        $.member_access,
      ),
      '(',
      optional($.argument_list),
      ')',
    ),

    argument_list: $ => seq(
      $.argument,
      repeat(seq(',', $.argument)),
    ),

    argument: $ => /[^,)]+/,

    string_literal: $ => choice(
      seq('"', repeat(choice(/[^"\\]+/, $.escape_sequence)), '"'),
      seq("'", repeat(choice(/[^'\\]+/, $.escape_sequence)), "'"),
    ),

    escape_sequence: $ => /\\./,

    markup: $ => choice(
      $.self_closing_element,
      $.normal_element,
      $.text,
    ),

    self_closing_element: $ => seq(
      '<',
      field('name', $.tag_name),
      repeat(field('attribute', $.attribute)),
      '/>'
    ),

    normal_element: $ => seq(
      field('open_tag', $.start_tag),
      repeat(choice(
        $.normal_element,
        $.self_closing_element,
        $.text,
        $.razor_comment,
        $.inline_expression,
        $.explicit_expression,
        $.code_block,
        $.control_structure,
      )),
      field('close_tag', $.end_tag)
    ),

    start_tag: $ => seq(
      '<',
      field('name', $.tag_name),
      repeat(field('attribute', $.attribute)),
      '>'
    ),

    end_tag: $ => seq(
      '</',
      field('name', $.tag_name),
      '>'
    ),

    tag_name: $ => /[A-Za-z][A-Za-z0-9\-\.]*/,

    attribute: $ => choice(
      seq(
        field('name', $.attribute_name),
        optional(seq(
          '=',
          field('value', choice(
            $.attribute_value,
            $.inline_expression,
            $.explicit_expression,
          ))
        ))
      ),
      $.razor_directive_attribute,
    ),

    razor_directive_attribute: $ => seq(
      '@',
      field('directive', $.identifier),
      optional(seq(
        '-',
        field('suffix', $.identifier),
      )),
      optional(seq(
        ':',
        field('modifier', $.identifier)
      )),
      optional(seq(
        '=',
        field('value', choice(
          $.attribute_value,
          $.inline_expression,
          $.explicit_expression,
        ))
      ))
    ),

    attribute_name: $ => /[A-Za-z_][A-Za-z0-9_\-:]*/,

    attribute_value: $ => choice(
      seq('"', /[^"]*/, '"'),
      seq("'", /[^']*/, "'"),
      /[A-Za-z0-9_\-]+/
    ),

    identifier: $ => /[A-Za-z_][A-Za-z0-9_]*/,

    control_structure: $ => seq(
      '@',
      choice(
        $.if_statement,
        $.foreach_statement,
        $.for_statement,
        $.while_statement,
        $.switch_statement,
        $.using_statement,
        $.try_statement,
        $.lock_statement,
      )
    ),

    if_statement: $ => seq(
      'if',
      '(',
      field('condition', $.csharp_expression_content),
      ')',
      choice(
        seq('{', optional(field('body', $.csharp_block_content)), '}'),
        field('body', $.normal_element),
        field('body', $.self_closing_element),
      ),
      optional(seq(
        'else',
        choice(
          seq('{', optional(field('else_body', $.csharp_block_content)), '}'),
          field('else_body', $.normal_element),
          field('else_body', $.self_closing_element),
          field('else_body', $.if_statement),
        )
      ))
    ),

    foreach_statement: $ => seq(
      'foreach',
      '(',
      field('item_type', optional($.csharp_type)),
      field('item', $.csharp_identifier),
      'in',
      field('collection', $.csharp_expression_content),
      ')',
      choice(
        seq('{', optional(field('body', $.csharp_block_content)), '}'),
        field('body', $.normal_element),
        field('body', $.self_closing_element),
      )
    ),

    for_statement: $ => seq(
      'for',
      '(',
      field('initializer', $.csharp_expression_content),
      ';',
      field('condition', $.csharp_expression_content),
      ';',
      field('iterator', $.csharp_expression_content),
      ')',
      choice(
        seq('{', optional(field('body', $.csharp_block_content)), '}'),
        field('body', $.normal_element),
        field('body', $.self_closing_element),
      )
    ),

    while_statement: $ => seq(
      'while',
      '(',
      field('condition', $.csharp_expression_content),
      ')',
      choice(
        seq('{', optional(field('body', $.csharp_block_content)), '}'),
        field('body', $.normal_element),
        field('body', $.self_closing_element),
      )
    ),

    switch_statement: $ => seq(
      'switch',
      '(',
      field('value', $.csharp_expression_content),
      ')',
      '{',
      repeat($.switch_section),
      '}'
    ),

    switch_section: $ => seq(
      repeat1($.switch_label),
      repeat(choice(
        $.normal_element,
        $.self_closing_element,
        $.inline_expression,
        $.explicit_expression,
        $.code_block,
        $.control_structure,
        /[^{}@"'<\s]+/,
        $.string_literal,
        '<',
      ))
    ),

    switch_label: $ => seq(
      choice('case', 'default'),
      optional(field('value', $.csharp_expression_content)),
      ':'
    ),

    using_statement: $ => seq(
      'using',
      '(',
      field('resource', $.csharp_expression_content),
      ')',
      choice(
        seq('{', optional(field('body', $.csharp_block_content)), '}'),
        field('body', $.normal_element),
        field('body', $.self_closing_element),
      )
    ),

    try_statement: $ => seq(
      'try',
      '{',
      optional(field('body', $.csharp_block_content)),
      '}',
      repeat($.catch_clause),
      optional($.finally_clause)
    ),

    catch_clause: $ => seq(
      'catch',
      optional(seq(
        '(',
        field('exception_type', $.csharp_type),
        optional(field('exception_name', $.csharp_identifier)),
        ')'
      )),
      '{',
      optional(field('body', $.csharp_block_content)),
      '}'
    ),

    finally_clause: $ => seq(
      'finally',
      '{',
      optional(field('body', $.csharp_block_content)),
      '}'
    ),

    lock_statement: $ => seq(
      'lock',
      '(',
      field('lock_object', $.csharp_expression_content),
      ')',
      choice(
        seq('{', optional(field('body', $.csharp_block_content)), '}'),
        field('body', $.normal_element),
        field('body', $.self_closing_element),
      )
    ),

    text: $ => /[^\s<@][^<@]*/,
  },
});
