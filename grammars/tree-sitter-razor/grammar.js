/// <reference types="tree-sitter-cli/dsl" />
// @ts-check

module.exports = grammar({
  name: 'razor',

  extras: $ => [
    /\s/,
  ],

  supertypes: $ => [
    $.directive,
    $.code_block,
    $.inline_expression,
    $.explicit_expression,
    $.razor_comment,
    $.markup,
  ],

  rules: {
    document: $ => repeat(
      choice(
        $.razor_comment,
        $.directive,
        $.code_block,
        $.inline_expression,
        $.explicit_expression,
        $.markup,
      )
    ),

    // Razor comment: @* ... *@
    razor_comment: $ => seq(
      '@*',
      repeat(choice(
        /[^*]/,
        /\*[^@]/,
      )),
      '*@'
    ),

    // Directives: @page, @inject, @model, etc.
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
        $.code_directive,
        $.functions_directive,
        $.namespace_directive,
        $.typeparam_directive,
        $.preservewhitespace_directive,
        $.rendermode_directive,
      )
    ),

    using_directive: $ => seq(
      'using',
      optional(choice('static', 'namespace')),
      $.csharp_identifier,
      repeat(seq('.', $.csharp_identifier)),
      optional($.using_alias),
    ),

    using_alias: $ => seq(
      '=',
      $.csharp_identifier,
      repeat(seq('.', $.csharp_identifier)),
    ),

    page_directive: $ => seq(
      'page',
      optional($.directive_value),
    ),

    inject_directive: $ => seq(
      'inject',
      $.csharp_type,
      $.csharp_identifier,
    ),

    model_directive: $ => seq(
      'model',
      $.csharp_type,
    ),

    implements_directive: $ => seq(
      'implements',
      $.csharp_type,
    ),

    inherits_directive: $ => seq(
      'inherits',
      $.csharp_type,
    ),

    layout_directive: $ => seq(
      'layout',
      choice(
        $.directive_value,
        '_null',
        'null',
      ),
    ),

    attribute_directive: $ => seq(
      'attribute',
      $.csharp_type,
    ),

    code_directive: $ => seq(
      'code',
      '{',
      repeat($.csharp_statement),
      '}'
    ),

    functions_directive: $ => seq(
      'functions',
      '{',
      repeat($.csharp_statement),
      '}'
    ),

    namespace_directive: $ => seq(
      'namespace',
      $.csharp_identifier,
      repeat(seq('.', $.csharp_identifier)),
    ),

    typeparam_directive: $ => seq(
      'typeparam',
      $.csharp_identifier,
      optional($.csharp_type),
    ),

    preservewhitespace_directive: $ => seq(
      'preservewhitespace',
      choice('true', 'false'),
    ),

    rendermode_directive: $ => seq(
      'rendermode',
      $.directive_value,
    ),

    directive_value: $ => /[^\r\n]+/,

    // Code block: @{ ... }
    code_block: $ => seq(
      '@{',
      repeat(choice(
        $.csharp_statement,
        $.razor_comment,
        $.inline_expression,
        $.explicit_expression,
      )),
      '}'
    ),

    // Inline expression: @SomeValue or @Method()
    inline_expression: $ => seq(
      '@',
      choice(
        $.csharp_identifier,
        seq('(', $.csharp_expression, ')'),
        $.explicit_expression,
      )
    ),

    // Explicit expression: @( ... )
    explicit_expression: $ => seq(
      '@(',
      $.csharp_expression,
      ')'
    ),

    // C# constructs (simplified for injection)
    csharp_statement: $ => /[^}@]+/,
    csharp_expression: $ => /[^)]+/,
    csharp_type: $ => /[A-Za-z_][A-Za-z0-9_<>?,\.\[\]\s]*/,
    csharp_identifier: $ => /[A-Za-z_][A-Za-z0-9_]*/,

    // HTML markup
    markup: $ => repeat1(
      choice(
        $.element,
        $.text,
        $.razor_comment,
        $.inline_expression,
        $.explicit_expression,
        $.code_block,
      )
    ),

    element: $ => choice(
      $.self_closing_element,
      $.normal_element,
    ),

    self_closing_element: $ => seq(
      '<',
      $.tag_name,
      repeat($.attribute),
      '/>'
    ),

    normal_element: $ => seq(
      $.start_tag,
      repeat(choice(
        $.element,
        $.text,
        $.razor_comment,
        $.inline_expression,
        $.explicit_expression,
        $.code_block,
      )),
      $.end_tag
    ),

    start_tag: $ => seq(
      '<',
      $.tag_name,
      repeat($.attribute),
      '>'
    ),

    end_tag: $ => seq(
      '</',
      $.tag_name,
      '>'
    ),

    tag_name: $ => /[A-Za-z][A-Za-z0-9-]*/,

    attribute: $ => seq(
      $.attribute_name,
      optional(seq(
        '=',
        choice(
          $.attribute_value,
          $.inline_expression,
          $.explicit_expression,
        )
      ))
    ),

    attribute_name: $ => /[A-Za-z_:@][A-Za-z0-9_:@-]*/,

    attribute_value: $ => choice(
      seq('"', /[^"]*/, '"'),
      seq("'", /[^']*/, "'"),
      /[A-Za-z0-9_\-]+/
    ),

    text: $ => /[^<@]+/,
  },
});
