#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 675
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 134
#define ALIAS_COUNT 0
#define TOKEN_COUNT 67
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 31
#define MAX_ALIAS_SEQUENCE_LENGTH 9
#define PRODUCTION_ID_COUNT 42

enum ts_symbol_identifiers {
  anon_sym_AT_STAR = 1,
  aux_sym_razor_comment_token1 = 2,
  aux_sym_razor_comment_token2 = 3,
  anon_sym_STAR_AT = 4,
  anon_sym_AT = 5,
  anon_sym_using = 6,
  anon_sym_static = 7,
  anon_sym_namespace = 8,
  anon_sym_EQ = 9,
  anon_sym_page = 10,
  anon_sym_inject = 11,
  anon_sym_model = 12,
  anon_sym_implements = 13,
  anon_sym_inherits = 14,
  anon_sym_layout = 15,
  anon_sym__null = 16,
  anon_sym_attribute = 17,
  anon_sym_ATcode = 18,
  anon_sym_LBRACE = 19,
  anon_sym_RBRACE = 20,
  anon_sym_ATfunctions = 21,
  anon_sym_typeparam = 22,
  anon_sym_preservewhitespace = 23,
  anon_sym_true = 24,
  anon_sym_false = 25,
  anon_sym_rendermode = 26,
  anon_sym_AT_LBRACE = 27,
  anon_sym_AT_LPAREN = 28,
  anon_sym_RPAREN = 29,
  aux_sym_csharp_block_content_token1 = 30,
  aux_sym_csharp_expression_content_token1 = 31,
  anon_sym_LPAREN = 32,
  anon_sym_DOT = 33,
  anon_sym_LT = 34,
  anon_sym_COMMA = 35,
  anon_sym_GT = 36,
  anon_sym_LBRACK = 37,
  anon_sym_RBRACK = 38,
  aux_sym_csharp_identifier_token1 = 39,
  sym_argument = 40,
  anon_sym_DQUOTE = 41,
  aux_sym_string_literal_token1 = 42,
  anon_sym_SQUOTE = 43,
  aux_sym_string_literal_token2 = 44,
  anon_sym_SLASH_GT = 45,
  anon_sym_LT_SLASH = 46,
  sym_tag_name = 47,
  anon_sym_DASH = 48,
  anon_sym_COLON = 49,
  sym_attribute_name = 50,
  aux_sym_attribute_value_token1 = 51,
  anon_sym_if = 52,
  anon_sym_else = 53,
  anon_sym_foreach = 54,
  anon_sym_in = 55,
  anon_sym_for = 56,
  anon_sym_SEMI = 57,
  anon_sym_while = 58,
  anon_sym_switch = 59,
  anon_sym_case = 60,
  anon_sym_default = 61,
  anon_sym_try = 62,
  anon_sym_catch = 63,
  anon_sym_finally = 64,
  anon_sym_lock = 65,
  sym_text = 66,
  sym_document = 67,
  sym_razor_comment = 68,
  sym_directive = 69,
  sym_using_directive = 70,
  sym_page_directive = 71,
  sym_inject_directive = 72,
  sym_model_directive = 73,
  sym_implements_directive = 74,
  sym_inherits_directive = 75,
  sym_layout_directive = 76,
  sym_attribute_directive = 77,
  sym_code_directive = 78,
  sym_functions_directive = 79,
  sym_namespace_directive = 80,
  sym_typeparam_directive = 81,
  sym_preservewhitespace_directive = 82,
  sym_rendermode_directive = 83,
  sym_code_block = 84,
  sym_inline_expression = 85,
  sym_explicit_expression = 86,
  sym_csharp_block_content = 87,
  sym_csharp_expression_content = 88,
  sym_csharp_type = 89,
  sym_generic_args = 90,
  sym_array_suffix = 91,
  sym_csharp_identifier = 92,
  sym_identifier_path = 93,
  sym_member_access = 94,
  sym_method_call = 95,
  sym_argument_list = 96,
  sym_string_literal = 97,
  sym_markup = 98,
  sym_self_closing_element = 99,
  sym_normal_element = 100,
  sym_start_tag = 101,
  sym_end_tag = 102,
  sym_attribute = 103,
  sym_razor_directive_attribute = 104,
  sym_attribute_value = 105,
  sym_identifier = 106,
  sym_control_structure = 107,
  sym_if_statement = 108,
  sym_foreach_statement = 109,
  sym_for_statement = 110,
  sym_while_statement = 111,
  sym_switch_statement = 112,
  sym_switch_section = 113,
  sym_switch_label = 114,
  sym_using_statement = 115,
  sym_try_statement = 116,
  sym_catch_clause = 117,
  sym_finally_clause = 118,
  sym_lock_statement = 119,
  aux_sym_document_repeat1 = 120,
  aux_sym_razor_comment_repeat1 = 121,
  aux_sym_csharp_block_content_repeat1 = 122,
  aux_sym_csharp_expression_content_repeat1 = 123,
  aux_sym_csharp_type_repeat1 = 124,
  aux_sym_generic_args_repeat1 = 125,
  aux_sym_array_suffix_repeat1 = 126,
  aux_sym_identifier_path_repeat1 = 127,
  aux_sym_argument_list_repeat1 = 128,
  aux_sym_self_closing_element_repeat1 = 129,
  aux_sym_normal_element_repeat1 = 130,
  aux_sym_switch_statement_repeat1 = 131,
  aux_sym_switch_section_repeat1 = 132,
  aux_sym_try_statement_repeat1 = 133,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_AT_STAR] = "@*",
  [aux_sym_razor_comment_token1] = "razor_comment_token1",
  [aux_sym_razor_comment_token2] = "razor_comment_token2",
  [anon_sym_STAR_AT] = "*@",
  [anon_sym_AT] = "@",
  [anon_sym_using] = "using",
  [anon_sym_static] = "static",
  [anon_sym_namespace] = "namespace",
  [anon_sym_EQ] = "=",
  [anon_sym_page] = "page",
  [anon_sym_inject] = "inject",
  [anon_sym_model] = "model",
  [anon_sym_implements] = "implements",
  [anon_sym_inherits] = "inherits",
  [anon_sym_layout] = "layout",
  [anon_sym__null] = "_null",
  [anon_sym_attribute] = "attribute",
  [anon_sym_ATcode] = "@code",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_ATfunctions] = "@functions",
  [anon_sym_typeparam] = "typeparam",
  [anon_sym_preservewhitespace] = "preservewhitespace",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [anon_sym_rendermode] = "rendermode",
  [anon_sym_AT_LBRACE] = "@{",
  [anon_sym_AT_LPAREN] = "@(",
  [anon_sym_RPAREN] = ")",
  [aux_sym_csharp_block_content_token1] = "csharp_block_content_token1",
  [aux_sym_csharp_expression_content_token1] = "csharp_expression_content_token1",
  [anon_sym_LPAREN] = "(",
  [anon_sym_DOT] = ".",
  [anon_sym_LT] = "<",
  [anon_sym_COMMA] = ",",
  [anon_sym_GT] = ">",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [aux_sym_csharp_identifier_token1] = "csharp_identifier_token1",
  [sym_argument] = "argument",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_string_literal_token1] = "string_literal_token1",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_string_literal_token2] = "string_literal_token2",
  [anon_sym_SLASH_GT] = "/>",
  [anon_sym_LT_SLASH] = "</",
  [sym_tag_name] = "tag_name",
  [anon_sym_DASH] = "-",
  [anon_sym_COLON] = ":",
  [sym_attribute_name] = "attribute_name",
  [aux_sym_attribute_value_token1] = "attribute_value_token1",
  [anon_sym_if] = "if",
  [anon_sym_else] = "else",
  [anon_sym_foreach] = "foreach",
  [anon_sym_in] = "in",
  [anon_sym_for] = "for",
  [anon_sym_SEMI] = ";",
  [anon_sym_while] = "while",
  [anon_sym_switch] = "switch",
  [anon_sym_case] = "case",
  [anon_sym_default] = "default",
  [anon_sym_try] = "try",
  [anon_sym_catch] = "catch",
  [anon_sym_finally] = "finally",
  [anon_sym_lock] = "lock",
  [sym_text] = "text",
  [sym_document] = "document",
  [sym_razor_comment] = "razor_comment",
  [sym_directive] = "directive",
  [sym_using_directive] = "using_directive",
  [sym_page_directive] = "page_directive",
  [sym_inject_directive] = "inject_directive",
  [sym_model_directive] = "model_directive",
  [sym_implements_directive] = "implements_directive",
  [sym_inherits_directive] = "inherits_directive",
  [sym_layout_directive] = "layout_directive",
  [sym_attribute_directive] = "attribute_directive",
  [sym_code_directive] = "code_directive",
  [sym_functions_directive] = "functions_directive",
  [sym_namespace_directive] = "namespace_directive",
  [sym_typeparam_directive] = "typeparam_directive",
  [sym_preservewhitespace_directive] = "preservewhitespace_directive",
  [sym_rendermode_directive] = "rendermode_directive",
  [sym_code_block] = "code_block",
  [sym_inline_expression] = "inline_expression",
  [sym_explicit_expression] = "explicit_expression",
  [sym_csharp_block_content] = "csharp_block_content",
  [sym_csharp_expression_content] = "csharp_expression_content",
  [sym_csharp_type] = "csharp_type",
  [sym_generic_args] = "generic_args",
  [sym_array_suffix] = "array_suffix",
  [sym_csharp_identifier] = "csharp_identifier",
  [sym_identifier_path] = "identifier_path",
  [sym_member_access] = "member_access",
  [sym_method_call] = "method_call",
  [sym_argument_list] = "argument_list",
  [sym_string_literal] = "string_literal",
  [sym_markup] = "markup",
  [sym_self_closing_element] = "self_closing_element",
  [sym_normal_element] = "normal_element",
  [sym_start_tag] = "start_tag",
  [sym_end_tag] = "end_tag",
  [sym_attribute] = "attribute",
  [sym_razor_directive_attribute] = "razor_directive_attribute",
  [sym_attribute_value] = "attribute_value",
  [sym_identifier] = "identifier",
  [sym_control_structure] = "control_structure",
  [sym_if_statement] = "if_statement",
  [sym_foreach_statement] = "foreach_statement",
  [sym_for_statement] = "for_statement",
  [sym_while_statement] = "while_statement",
  [sym_switch_statement] = "switch_statement",
  [sym_switch_section] = "switch_section",
  [sym_switch_label] = "switch_label",
  [sym_using_statement] = "using_statement",
  [sym_try_statement] = "try_statement",
  [sym_catch_clause] = "catch_clause",
  [sym_finally_clause] = "finally_clause",
  [sym_lock_statement] = "lock_statement",
  [aux_sym_document_repeat1] = "document_repeat1",
  [aux_sym_razor_comment_repeat1] = "razor_comment_repeat1",
  [aux_sym_csharp_block_content_repeat1] = "csharp_block_content_repeat1",
  [aux_sym_csharp_expression_content_repeat1] = "csharp_expression_content_repeat1",
  [aux_sym_csharp_type_repeat1] = "csharp_type_repeat1",
  [aux_sym_generic_args_repeat1] = "generic_args_repeat1",
  [aux_sym_array_suffix_repeat1] = "array_suffix_repeat1",
  [aux_sym_identifier_path_repeat1] = "identifier_path_repeat1",
  [aux_sym_argument_list_repeat1] = "argument_list_repeat1",
  [aux_sym_self_closing_element_repeat1] = "self_closing_element_repeat1",
  [aux_sym_normal_element_repeat1] = "normal_element_repeat1",
  [aux_sym_switch_statement_repeat1] = "switch_statement_repeat1",
  [aux_sym_switch_section_repeat1] = "switch_section_repeat1",
  [aux_sym_try_statement_repeat1] = "try_statement_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_AT_STAR] = anon_sym_AT_STAR,
  [aux_sym_razor_comment_token1] = aux_sym_razor_comment_token1,
  [aux_sym_razor_comment_token2] = aux_sym_razor_comment_token2,
  [anon_sym_STAR_AT] = anon_sym_STAR_AT,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_using] = anon_sym_using,
  [anon_sym_static] = anon_sym_static,
  [anon_sym_namespace] = anon_sym_namespace,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_page] = anon_sym_page,
  [anon_sym_inject] = anon_sym_inject,
  [anon_sym_model] = anon_sym_model,
  [anon_sym_implements] = anon_sym_implements,
  [anon_sym_inherits] = anon_sym_inherits,
  [anon_sym_layout] = anon_sym_layout,
  [anon_sym__null] = anon_sym__null,
  [anon_sym_attribute] = anon_sym_attribute,
  [anon_sym_ATcode] = anon_sym_ATcode,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_ATfunctions] = anon_sym_ATfunctions,
  [anon_sym_typeparam] = anon_sym_typeparam,
  [anon_sym_preservewhitespace] = anon_sym_preservewhitespace,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [anon_sym_rendermode] = anon_sym_rendermode,
  [anon_sym_AT_LBRACE] = anon_sym_AT_LBRACE,
  [anon_sym_AT_LPAREN] = anon_sym_AT_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [aux_sym_csharp_block_content_token1] = aux_sym_csharp_block_content_token1,
  [aux_sym_csharp_expression_content_token1] = aux_sym_csharp_expression_content_token1,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [aux_sym_csharp_identifier_token1] = aux_sym_csharp_identifier_token1,
  [sym_argument] = sym_argument,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_string_literal_token1] = aux_sym_string_literal_token1,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_string_literal_token2] = aux_sym_string_literal_token2,
  [anon_sym_SLASH_GT] = anon_sym_SLASH_GT,
  [anon_sym_LT_SLASH] = anon_sym_LT_SLASH,
  [sym_tag_name] = sym_tag_name,
  [anon_sym_DASH] = anon_sym_DASH,
  [anon_sym_COLON] = anon_sym_COLON,
  [sym_attribute_name] = sym_attribute_name,
  [aux_sym_attribute_value_token1] = aux_sym_attribute_value_token1,
  [anon_sym_if] = anon_sym_if,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_foreach] = anon_sym_foreach,
  [anon_sym_in] = anon_sym_in,
  [anon_sym_for] = anon_sym_for,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_while] = anon_sym_while,
  [anon_sym_switch] = anon_sym_switch,
  [anon_sym_case] = anon_sym_case,
  [anon_sym_default] = anon_sym_default,
  [anon_sym_try] = anon_sym_try,
  [anon_sym_catch] = anon_sym_catch,
  [anon_sym_finally] = anon_sym_finally,
  [anon_sym_lock] = anon_sym_lock,
  [sym_text] = sym_text,
  [sym_document] = sym_document,
  [sym_razor_comment] = sym_razor_comment,
  [sym_directive] = sym_directive,
  [sym_using_directive] = sym_using_directive,
  [sym_page_directive] = sym_page_directive,
  [sym_inject_directive] = sym_inject_directive,
  [sym_model_directive] = sym_model_directive,
  [sym_implements_directive] = sym_implements_directive,
  [sym_inherits_directive] = sym_inherits_directive,
  [sym_layout_directive] = sym_layout_directive,
  [sym_attribute_directive] = sym_attribute_directive,
  [sym_code_directive] = sym_code_directive,
  [sym_functions_directive] = sym_functions_directive,
  [sym_namespace_directive] = sym_namespace_directive,
  [sym_typeparam_directive] = sym_typeparam_directive,
  [sym_preservewhitespace_directive] = sym_preservewhitespace_directive,
  [sym_rendermode_directive] = sym_rendermode_directive,
  [sym_code_block] = sym_code_block,
  [sym_inline_expression] = sym_inline_expression,
  [sym_explicit_expression] = sym_explicit_expression,
  [sym_csharp_block_content] = sym_csharp_block_content,
  [sym_csharp_expression_content] = sym_csharp_expression_content,
  [sym_csharp_type] = sym_csharp_type,
  [sym_generic_args] = sym_generic_args,
  [sym_array_suffix] = sym_array_suffix,
  [sym_csharp_identifier] = sym_csharp_identifier,
  [sym_identifier_path] = sym_identifier_path,
  [sym_member_access] = sym_member_access,
  [sym_method_call] = sym_method_call,
  [sym_argument_list] = sym_argument_list,
  [sym_string_literal] = sym_string_literal,
  [sym_markup] = sym_markup,
  [sym_self_closing_element] = sym_self_closing_element,
  [sym_normal_element] = sym_normal_element,
  [sym_start_tag] = sym_start_tag,
  [sym_end_tag] = sym_end_tag,
  [sym_attribute] = sym_attribute,
  [sym_razor_directive_attribute] = sym_razor_directive_attribute,
  [sym_attribute_value] = sym_attribute_value,
  [sym_identifier] = sym_identifier,
  [sym_control_structure] = sym_control_structure,
  [sym_if_statement] = sym_if_statement,
  [sym_foreach_statement] = sym_foreach_statement,
  [sym_for_statement] = sym_for_statement,
  [sym_while_statement] = sym_while_statement,
  [sym_switch_statement] = sym_switch_statement,
  [sym_switch_section] = sym_switch_section,
  [sym_switch_label] = sym_switch_label,
  [sym_using_statement] = sym_using_statement,
  [sym_try_statement] = sym_try_statement,
  [sym_catch_clause] = sym_catch_clause,
  [sym_finally_clause] = sym_finally_clause,
  [sym_lock_statement] = sym_lock_statement,
  [aux_sym_document_repeat1] = aux_sym_document_repeat1,
  [aux_sym_razor_comment_repeat1] = aux_sym_razor_comment_repeat1,
  [aux_sym_csharp_block_content_repeat1] = aux_sym_csharp_block_content_repeat1,
  [aux_sym_csharp_expression_content_repeat1] = aux_sym_csharp_expression_content_repeat1,
  [aux_sym_csharp_type_repeat1] = aux_sym_csharp_type_repeat1,
  [aux_sym_generic_args_repeat1] = aux_sym_generic_args_repeat1,
  [aux_sym_array_suffix_repeat1] = aux_sym_array_suffix_repeat1,
  [aux_sym_identifier_path_repeat1] = aux_sym_identifier_path_repeat1,
  [aux_sym_argument_list_repeat1] = aux_sym_argument_list_repeat1,
  [aux_sym_self_closing_element_repeat1] = aux_sym_self_closing_element_repeat1,
  [aux_sym_normal_element_repeat1] = aux_sym_normal_element_repeat1,
  [aux_sym_switch_statement_repeat1] = aux_sym_switch_statement_repeat1,
  [aux_sym_switch_section_repeat1] = aux_sym_switch_section_repeat1,
  [aux_sym_try_statement_repeat1] = aux_sym_try_statement_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_AT_STAR] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_razor_comment_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_razor_comment_token2] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_STAR_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_using] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_static] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_namespace] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_page] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_inject] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_model] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_implements] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_inherits] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_layout] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__null] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_attribute] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATcode] = {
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
  [anon_sym_ATfunctions] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_typeparam] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_preservewhitespace] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_rendermode] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_csharp_block_content_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_csharp_expression_content_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_csharp_identifier_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_argument] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_literal_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_literal_token2] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SLASH_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_SLASH] = {
    .visible = true,
    .named = false,
  },
  [sym_tag_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [sym_attribute_name] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_attribute_value_token1] = {
    .visible = false,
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
  [anon_sym_foreach] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_in] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_for] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_while] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_switch] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_case] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_default] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_try] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_catch] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_finally] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lock] = {
    .visible = true,
    .named = false,
  },
  [sym_text] = {
    .visible = true,
    .named = true,
  },
  [sym_document] = {
    .visible = true,
    .named = true,
  },
  [sym_razor_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_using_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_page_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_inject_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_model_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_implements_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_inherits_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_layout_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_code_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_functions_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_namespace_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_typeparam_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_preservewhitespace_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_rendermode_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_code_block] = {
    .visible = true,
    .named = true,
  },
  [sym_inline_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_explicit_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_csharp_block_content] = {
    .visible = true,
    .named = true,
  },
  [sym_csharp_expression_content] = {
    .visible = true,
    .named = true,
  },
  [sym_csharp_type] = {
    .visible = true,
    .named = true,
  },
  [sym_generic_args] = {
    .visible = true,
    .named = true,
  },
  [sym_array_suffix] = {
    .visible = true,
    .named = true,
  },
  [sym_csharp_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_identifier_path] = {
    .visible = true,
    .named = true,
  },
  [sym_member_access] = {
    .visible = true,
    .named = true,
  },
  [sym_method_call] = {
    .visible = true,
    .named = true,
  },
  [sym_argument_list] = {
    .visible = true,
    .named = true,
  },
  [sym_string_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_markup] = {
    .visible = true,
    .named = true,
  },
  [sym_self_closing_element] = {
    .visible = true,
    .named = true,
  },
  [sym_normal_element] = {
    .visible = true,
    .named = true,
  },
  [sym_start_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_end_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_razor_directive_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_value] = {
    .visible = true,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [sym_control_structure] = {
    .visible = true,
    .named = true,
  },
  [sym_if_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_foreach_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_for_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_while_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_switch_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_switch_section] = {
    .visible = true,
    .named = true,
  },
  [sym_switch_label] = {
    .visible = true,
    .named = true,
  },
  [sym_using_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_try_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_catch_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_finally_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_lock_statement] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_document_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_razor_comment_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_csharp_block_content_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_csharp_expression_content_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_csharp_type_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_generic_args_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_array_suffix_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_identifier_path_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_argument_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_self_closing_element_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_normal_element_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_switch_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_switch_section_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_try_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_access = 1,
  field_alias = 2,
  field_attribute = 3,
  field_body = 4,
  field_call = 5,
  field_close_tag = 6,
  field_collection = 7,
  field_condition = 8,
  field_default = 9,
  field_directive = 10,
  field_else_body = 11,
  field_exception_name = 12,
  field_exception_type = 13,
  field_expression = 14,
  field_identifier = 15,
  field_initializer = 16,
  field_item = 17,
  field_item_type = 18,
  field_iterator = 19,
  field_lock_object = 20,
  field_mode = 21,
  field_modifier = 22,
  field_name = 23,
  field_namespace = 24,
  field_open_tag = 25,
  field_path = 26,
  field_resource = 27,
  field_route = 28,
  field_suffix = 29,
  field_type = 30,
  field_value = 31,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_access] = "access",
  [field_alias] = "alias",
  [field_attribute] = "attribute",
  [field_body] = "body",
  [field_call] = "call",
  [field_close_tag] = "close_tag",
  [field_collection] = "collection",
  [field_condition] = "condition",
  [field_default] = "default",
  [field_directive] = "directive",
  [field_else_body] = "else_body",
  [field_exception_name] = "exception_name",
  [field_exception_type] = "exception_type",
  [field_expression] = "expression",
  [field_identifier] = "identifier",
  [field_initializer] = "initializer",
  [field_item] = "item",
  [field_item_type] = "item_type",
  [field_iterator] = "iterator",
  [field_lock_object] = "lock_object",
  [field_mode] = "mode",
  [field_modifier] = "modifier",
  [field_name] = "name",
  [field_namespace] = "namespace",
  [field_open_tag] = "open_tag",
  [field_path] = "path",
  [field_resource] = "resource",
  [field_route] = "route",
  [field_suffix] = "suffix",
  [field_type] = "type",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 1},
  [3] = {.index = 2, .length = 1},
  [4] = {.index = 3, .length = 2},
  [5] = {.index = 5, .length = 1},
  [6] = {.index = 6, .length = 1},
  [7] = {.index = 7, .length = 1},
  [8] = {.index = 8, .length = 1},
  [9] = {.index = 9, .length = 1},
  [10] = {.index = 10, .length = 1},
  [11] = {.index = 11, .length = 1},
  [12] = {.index = 12, .length = 1},
  [13] = {.index = 13, .length = 1},
  [14] = {.index = 14, .length = 1},
  [15] = {.index = 15, .length = 2},
  [16] = {.index = 17, .length = 1},
  [17] = {.index = 18, .length = 2},
  [18] = {.index = 20, .length = 1},
  [19] = {.index = 21, .length = 1},
  [20] = {.index = 22, .length = 2},
  [21] = {.index = 24, .length = 2},
  [22] = {.index = 26, .length = 2},
  [23] = {.index = 28, .length = 2},
  [24] = {.index = 30, .length = 2},
  [25] = {.index = 32, .length = 2},
  [26] = {.index = 34, .length = 2},
  [27] = {.index = 36, .length = 2},
  [28] = {.index = 38, .length = 2},
  [29] = {.index = 40, .length = 2},
  [30] = {.index = 42, .length = 2},
  [31] = {.index = 44, .length = 1},
  [32] = {.index = 45, .length = 3},
  [33] = {.index = 48, .length = 3},
  [34] = {.index = 51, .length = 2},
  [35] = {.index = 53, .length = 3},
  [36] = {.index = 56, .length = 3},
  [37] = {.index = 59, .length = 4},
  [38] = {.index = 63, .length = 1},
  [39] = {.index = 64, .length = 3},
  [40] = {.index = 67, .length = 4},
  [41] = {.index = 71, .length = 4},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_identifier, 1},
  [1] =
    {field_access, 1},
  [2] =
    {field_call, 1},
  [3] =
    {field_close_tag, 1},
    {field_open_tag, 0},
  [5] =
    {field_namespace, 1},
  [6] =
    {field_name, 1},
  [7] =
    {field_route, 1},
  [8] =
    {field_type, 1},
  [9] =
    {field_path, 1},
  [10] =
    {field_mode, 1},
  [11] =
    {field_body, 1},
  [12] =
    {field_expression, 1},
  [13] =
    {field_name, 0},
  [14] =
    {field_attribute, 0},
  [15] =
    {field_close_tag, 2},
    {field_open_tag, 0},
  [17] =
    {field_namespace, 2},
  [18] =
    {field_name, 2},
    {field_type, 1},
  [20] =
    {field_body, 2},
  [21] =
    {field_directive, 1},
  [22] =
    {field_attribute, 2, .inherited = true},
    {field_name, 1},
  [24] =
    {field_attribute, 0, .inherited = true},
    {field_attribute, 1, .inherited = true},
  [26] =
    {field_alias, 3},
    {field_namespace, 1},
  [28] =
    {field_default, 3},
    {field_name, 1},
  [30] =
    {field_name, 0},
    {field_value, 2},
  [32] =
    {field_alias, 4},
    {field_namespace, 2},
  [34] =
    {field_body, 4},
    {field_resource, 2},
  [36] =
    {field_body, 4},
    {field_condition, 2},
  [38] =
    {field_body, 4},
    {field_lock_object, 2},
  [40] =
    {field_directive, 1},
    {field_value, 3},
  [42] =
    {field_directive, 1},
    {field_suffix, 3},
  [44] =
    {field_value, 2},
  [45] =
    {field_body, 4},
    {field_condition, 2},
    {field_else_body, 6},
  [48] =
    {field_body, 6},
    {field_collection, 4},
    {field_item, 2},
  [51] =
    {field_body, 4},
    {field_exception_type, 2},
  [53] =
    {field_directive, 1},
    {field_suffix, 3},
    {field_value, 5},
  [56] =
    {field_directive, 1},
    {field_modifier, 5},
    {field_suffix, 3},
  [59] =
    {field_body, 7},
    {field_collection, 5},
    {field_item, 3},
    {field_item_type, 2},
  [63] =
    {field_value, 1},
  [64] =
    {field_body, 5},
    {field_exception_name, 3},
    {field_exception_type, 2},
  [67] =
    {field_body, 8},
    {field_condition, 4},
    {field_initializer, 2},
    {field_iterator, 6},
  [71] =
    {field_directive, 1},
    {field_modifier, 5},
    {field_suffix, 3},
    {field_value, 7},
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
  [9] = 8,
  [10] = 10,
  [11] = 7,
  [12] = 10,
  [13] = 7,
  [14] = 7,
  [15] = 8,
  [16] = 8,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 17,
  [25] = 25,
  [26] = 22,
  [27] = 20,
  [28] = 19,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 21,
  [33] = 21,
  [34] = 29,
  [35] = 20,
  [36] = 30,
  [37] = 20,
  [38] = 21,
  [39] = 21,
  [40] = 40,
  [41] = 31,
  [42] = 7,
  [43] = 8,
  [44] = 44,
  [45] = 20,
  [46] = 25,
  [47] = 23,
  [48] = 44,
  [49] = 17,
  [50] = 50,
  [51] = 18,
  [52] = 40,
  [53] = 53,
  [54] = 7,
  [55] = 8,
  [56] = 17,
  [57] = 44,
  [58] = 40,
  [59] = 53,
  [60] = 44,
  [61] = 61,
  [62] = 62,
  [63] = 44,
  [64] = 7,
  [65] = 44,
  [66] = 66,
  [67] = 18,
  [68] = 68,
  [69] = 69,
  [70] = 70,
  [71] = 71,
  [72] = 18,
  [73] = 73,
  [74] = 74,
  [75] = 8,
  [76] = 17,
  [77] = 40,
  [78] = 78,
  [79] = 69,
  [80] = 68,
  [81] = 18,
  [82] = 82,
  [83] = 83,
  [84] = 78,
  [85] = 40,
  [86] = 53,
  [87] = 53,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 83,
  [92] = 44,
  [93] = 74,
  [94] = 70,
  [95] = 73,
  [96] = 44,
  [97] = 97,
  [98] = 61,
  [99] = 62,
  [100] = 17,
  [101] = 44,
  [102] = 66,
  [103] = 70,
  [104] = 17,
  [105] = 105,
  [106] = 105,
  [107] = 107,
  [108] = 7,
  [109] = 109,
  [110] = 44,
  [111] = 105,
  [112] = 112,
  [113] = 18,
  [114] = 114,
  [115] = 115,
  [116] = 69,
  [117] = 69,
  [118] = 8,
  [119] = 73,
  [120] = 105,
  [121] = 105,
  [122] = 105,
  [123] = 107,
  [124] = 105,
  [125] = 78,
  [126] = 74,
  [127] = 109,
  [128] = 66,
  [129] = 114,
  [130] = 70,
  [131] = 68,
  [132] = 132,
  [133] = 40,
  [134] = 134,
  [135] = 62,
  [136] = 61,
  [137] = 62,
  [138] = 61,
  [139] = 105,
  [140] = 68,
  [141] = 134,
  [142] = 112,
  [143] = 74,
  [144] = 144,
  [145] = 78,
  [146] = 66,
  [147] = 73,
  [148] = 44,
  [149] = 53,
  [150] = 74,
  [151] = 61,
  [152] = 68,
  [153] = 66,
  [154] = 53,
  [155] = 82,
  [156] = 17,
  [157] = 62,
  [158] = 89,
  [159] = 70,
  [160] = 18,
  [161] = 161,
  [162] = 44,
  [163] = 40,
  [164] = 69,
  [165] = 165,
  [166] = 166,
  [167] = 40,
  [168] = 168,
  [169] = 44,
  [170] = 170,
  [171] = 171,
  [172] = 73,
  [173] = 78,
  [174] = 61,
  [175] = 175,
  [176] = 44,
  [177] = 53,
  [178] = 44,
  [179] = 44,
  [180] = 71,
  [181] = 40,
  [182] = 182,
  [183] = 17,
  [184] = 44,
  [185] = 69,
  [186] = 73,
  [187] = 161,
  [188] = 170,
  [189] = 74,
  [190] = 190,
  [191] = 78,
  [192] = 18,
  [193] = 66,
  [194] = 53,
  [195] = 62,
  [196] = 196,
  [197] = 197,
  [198] = 115,
  [199] = 199,
  [200] = 68,
  [201] = 70,
  [202] = 202,
  [203] = 69,
  [204] = 44,
  [205] = 205,
  [206] = 206,
  [207] = 73,
  [208] = 44,
  [209] = 17,
  [210] = 78,
  [211] = 44,
  [212] = 212,
  [213] = 68,
  [214] = 214,
  [215] = 215,
  [216] = 74,
  [217] = 70,
  [218] = 218,
  [219] = 219,
  [220] = 220,
  [221] = 40,
  [222] = 222,
  [223] = 62,
  [224] = 61,
  [225] = 225,
  [226] = 53,
  [227] = 66,
  [228] = 18,
  [229] = 229,
  [230] = 230,
  [231] = 40,
  [232] = 232,
  [233] = 233,
  [234] = 234,
  [235] = 70,
  [236] = 236,
  [237] = 237,
  [238] = 74,
  [239] = 239,
  [240] = 212,
  [241] = 68,
  [242] = 242,
  [243] = 243,
  [244] = 244,
  [245] = 53,
  [246] = 246,
  [247] = 247,
  [248] = 248,
  [249] = 44,
  [250] = 250,
  [251] = 251,
  [252] = 18,
  [253] = 253,
  [254] = 254,
  [255] = 255,
  [256] = 256,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 262,
  [263] = 263,
  [264] = 264,
  [265] = 265,
  [266] = 62,
  [267] = 73,
  [268] = 214,
  [269] = 44,
  [270] = 218,
  [271] = 271,
  [272] = 272,
  [273] = 273,
  [274] = 90,
  [275] = 88,
  [276] = 44,
  [277] = 202,
  [278] = 278,
  [279] = 239,
  [280] = 61,
  [281] = 97,
  [282] = 282,
  [283] = 283,
  [284] = 284,
  [285] = 285,
  [286] = 66,
  [287] = 175,
  [288] = 78,
  [289] = 222,
  [290] = 225,
  [291] = 291,
  [292] = 182,
  [293] = 168,
  [294] = 294,
  [295] = 73,
  [296] = 214,
  [297] = 218,
  [298] = 220,
  [299] = 69,
  [300] = 53,
  [301] = 66,
  [302] = 302,
  [303] = 61,
  [304] = 304,
  [305] = 62,
  [306] = 68,
  [307] = 70,
  [308] = 222,
  [309] = 225,
  [310] = 212,
  [311] = 74,
  [312] = 78,
  [313] = 44,
  [314] = 314,
  [315] = 171,
  [316] = 316,
  [317] = 78,
  [318] = 17,
  [319] = 74,
  [320] = 70,
  [321] = 321,
  [322] = 322,
  [323] = 323,
  [324] = 68,
  [325] = 62,
  [326] = 326,
  [327] = 323,
  [328] = 326,
  [329] = 61,
  [330] = 316,
  [331] = 244,
  [332] = 247,
  [333] = 322,
  [334] = 248,
  [335] = 236,
  [336] = 66,
  [337] = 284,
  [338] = 44,
  [339] = 212,
  [340] = 265,
  [341] = 214,
  [342] = 218,
  [343] = 278,
  [344] = 262,
  [345] = 326,
  [346] = 322,
  [347] = 263,
  [348] = 326,
  [349] = 326,
  [350] = 322,
  [351] = 351,
  [352] = 352,
  [353] = 222,
  [354] = 225,
  [355] = 242,
  [356] = 237,
  [357] = 322,
  [358] = 271,
  [359] = 234,
  [360] = 360,
  [361] = 233,
  [362] = 362,
  [363] = 40,
  [364] = 364,
  [365] = 199,
  [366] = 366,
  [367] = 197,
  [368] = 196,
  [369] = 369,
  [370] = 44,
  [371] = 190,
  [372] = 18,
  [373] = 373,
  [374] = 53,
  [375] = 375,
  [376] = 376,
  [377] = 205,
  [378] = 375,
  [379] = 379,
  [380] = 44,
  [381] = 381,
  [382] = 382,
  [383] = 383,
  [384] = 74,
  [385] = 70,
  [386] = 386,
  [387] = 383,
  [388] = 382,
  [389] = 62,
  [390] = 61,
  [391] = 386,
  [392] = 383,
  [393] = 386,
  [394] = 66,
  [395] = 395,
  [396] = 396,
  [397] = 258,
  [398] = 398,
  [399] = 383,
  [400] = 400,
  [401] = 383,
  [402] = 402,
  [403] = 403,
  [404] = 404,
  [405] = 405,
  [406] = 386,
  [407] = 382,
  [408] = 382,
  [409] = 386,
  [410] = 383,
  [411] = 411,
  [412] = 386,
  [413] = 413,
  [414] = 386,
  [415] = 395,
  [416] = 416,
  [417] = 383,
  [418] = 418,
  [419] = 419,
  [420] = 273,
  [421] = 421,
  [422] = 400,
  [423] = 382,
  [424] = 386,
  [425] = 419,
  [426] = 383,
  [427] = 382,
  [428] = 428,
  [429] = 395,
  [430] = 402,
  [431] = 431,
  [432] = 398,
  [433] = 416,
  [434] = 382,
  [435] = 396,
  [436] = 436,
  [437] = 437,
  [438] = 421,
  [439] = 405,
  [440] = 431,
  [441] = 395,
  [442] = 395,
  [443] = 418,
  [444] = 386,
  [445] = 395,
  [446] = 383,
  [447] = 447,
  [448] = 404,
  [449] = 449,
  [450] = 450,
  [451] = 451,
  [452] = 452,
  [453] = 453,
  [454] = 395,
  [455] = 395,
  [456] = 285,
  [457] = 437,
  [458] = 449,
  [459] = 395,
  [460] = 421,
  [461] = 395,
  [462] = 462,
  [463] = 418,
  [464] = 382,
  [465] = 383,
  [466] = 449,
  [467] = 386,
  [468] = 428,
  [469] = 382,
  [470] = 395,
  [471] = 471,
  [472] = 472,
  [473] = 473,
  [474] = 474,
  [475] = 475,
  [476] = 472,
  [477] = 472,
  [478] = 478,
  [479] = 479,
  [480] = 471,
  [481] = 481,
  [482] = 479,
  [483] = 483,
  [484] = 472,
  [485] = 479,
  [486] = 486,
  [487] = 487,
  [488] = 488,
  [489] = 483,
  [490] = 212,
  [491] = 214,
  [492] = 472,
  [493] = 218,
  [494] = 494,
  [495] = 495,
  [496] = 472,
  [497] = 497,
  [498] = 498,
  [499] = 222,
  [500] = 500,
  [501] = 501,
  [502] = 472,
  [503] = 503,
  [504] = 472,
  [505] = 475,
  [506] = 506,
  [507] = 472,
  [508] = 225,
  [509] = 472,
  [510] = 472,
  [511] = 511,
  [512] = 511,
  [513] = 511,
  [514] = 514,
  [515] = 511,
  [516] = 511,
  [517] = 511,
  [518] = 518,
  [519] = 519,
  [520] = 520,
  [521] = 511,
  [522] = 522,
  [523] = 523,
  [524] = 511,
  [525] = 511,
  [526] = 526,
  [527] = 511,
  [528] = 528,
  [529] = 523,
  [530] = 511,
  [531] = 531,
  [532] = 511,
  [533] = 533,
  [534] = 534,
  [535] = 520,
  [536] = 536,
  [537] = 537,
  [538] = 538,
  [539] = 539,
  [540] = 536,
  [541] = 539,
  [542] = 542,
  [543] = 542,
  [544] = 544,
  [545] = 545,
  [546] = 546,
  [547] = 547,
  [548] = 538,
  [549] = 544,
  [550] = 550,
  [551] = 536,
  [552] = 539,
  [553] = 542,
  [554] = 544,
  [555] = 545,
  [556] = 556,
  [557] = 538,
  [558] = 536,
  [559] = 539,
  [560] = 542,
  [561] = 545,
  [562] = 562,
  [563] = 538,
  [564] = 536,
  [565] = 539,
  [566] = 542,
  [567] = 545,
  [568] = 568,
  [569] = 569,
  [570] = 570,
  [571] = 538,
  [572] = 572,
  [573] = 539,
  [574] = 542,
  [575] = 545,
  [576] = 576,
  [577] = 545,
  [578] = 578,
  [579] = 538,
  [580] = 580,
  [581] = 581,
  [582] = 539,
  [583] = 542,
  [584] = 545,
  [585] = 545,
  [586] = 544,
  [587] = 538,
  [588] = 546,
  [589] = 542,
  [590] = 545,
  [591] = 538,
  [592] = 539,
  [593] = 536,
  [594] = 545,
  [595] = 538,
  [596] = 44,
  [597] = 597,
  [598] = 598,
  [599] = 538,
  [600] = 600,
  [601] = 576,
  [602] = 602,
  [603] = 597,
  [604] = 550,
  [605] = 536,
  [606] = 562,
  [607] = 569,
  [608] = 608,
  [609] = 609,
  [610] = 610,
  [611] = 611,
  [612] = 612,
  [613] = 613,
  [614] = 578,
  [615] = 615,
  [616] = 598,
  [617] = 617,
  [618] = 600,
  [619] = 576,
  [620] = 609,
  [621] = 597,
  [622] = 622,
  [623] = 598,
  [624] = 624,
  [625] = 600,
  [626] = 576,
  [627] = 597,
  [628] = 628,
  [629] = 598,
  [630] = 598,
  [631] = 600,
  [632] = 576,
  [633] = 597,
  [634] = 634,
  [635] = 635,
  [636] = 600,
  [637] = 576,
  [638] = 545,
  [639] = 639,
  [640] = 600,
  [641] = 576,
  [642] = 642,
  [643] = 643,
  [644] = 600,
  [645] = 576,
  [646] = 610,
  [647] = 600,
  [648] = 576,
  [649] = 649,
  [650] = 556,
  [651] = 544,
  [652] = 546,
  [653] = 653,
  [654] = 654,
  [655] = 570,
  [656] = 612,
  [657] = 542,
  [658] = 539,
  [659] = 613,
  [660] = 602,
  [661] = 624,
  [662] = 642,
  [663] = 608,
  [664] = 536,
  [665] = 615,
  [666] = 649,
  [667] = 628,
  [668] = 538,
  [669] = 572,
  [670] = 600,
  [671] = 537,
  [672] = 568,
  [673] = 673,
  [674] = 611,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(192);
      ADVANCE_MAP(
        '"', 426,
        '\'', 430,
        '(', 297,
        ')', 239,
        '*', 36,
        ',', 309,
        '-', 438,
        '.', 301,
        '/', 35,
        ':', 439,
        ';', 455,
        '<', 306,
        '=', 209,
        '>', 310,
        '@', 201,
        '[', 311,
        ']', 313,
        '_', 119,
        'a', 153,
        'c', 37,
        'd', 64,
        'e', 107,
        'f', 50,
        'i', 87,
        'l', 38,
        'm', 126,
        'n', 39,
        'p', 40,
        'r', 77,
        's', 155,
        't', 136,
        'u', 144,
        'w', 95,
        '{', 225,
        '}', 227,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      ADVANCE_MAP(
        '"', 426,
        '\'', 430,
        '(', 299,
        '.', 303,
        '@', 200,
        'c', 280,
        'd', 283,
        '{', 225,
        '}', 227,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(246);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '(') ADVANCE(299);
      if (lookahead == '.') ADVANCE(303);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == '{') ADVANCE(225);
      if (lookahead == '}') ADVANCE(227);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(247);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '(') ADVANCE(299);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == '{') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(248);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 4:
      ADVANCE_MAP(
        '"', 426,
        '\'', 430,
        '.', 303,
        '@', 200,
        'c', 280,
        'd', 283,
        '{', 225,
        '}', 227,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(255);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 5:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '.') ADVANCE(303);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == '{') ADVANCE(225);
      if (lookahead == '}') ADVANCE(227);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(256);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 6:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == 'c') ADVANCE(280);
      if (lookahead == 'd') ADVANCE(283);
      if (lookahead == '{') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(257);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 7:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == 'i') ADVANCE(285);
      if (lookahead == '{') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(260);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 8:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == '{') ADVANCE(225);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(262);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 9:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == 'c') ADVANCE(280);
      if (lookahead == 'd') ADVANCE(283);
      if (lookahead == '{') ADVANCE(225);
      if (lookahead == '}') ADVANCE(227);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(282);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 10:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '@') ADVANCE(200);
      if (lookahead == '{') ADVANCE(225);
      if (lookahead == '}') ADVANCE(227);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(291);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 11:
      if (lookahead == '"') ADVANCE(426);
      if (lookahead == '\'') ADVANCE(430);
      if (lookahead == '@') ADVANCE(199);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(11);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(442);
      END_STATE();
    case 12:
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '(', 298,
        '.', 302,
        '<', 307,
        '@', 202,
        'c', 263,
        'f', 268,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(243);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 13:
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '(', 298,
        '.', 302,
        '<', 307,
        '@', 202,
        'e', 270,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(244);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 14:
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '(', 298,
        '.', 302,
        '<', 307,
        '@', 202,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(245);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 15:
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '.', 302,
        '<', 307,
        '@', 202,
        'c', 263,
        'f', 268,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(252);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 16:
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '.', 302,
        '<', 307,
        '@', 202,
        'e', 270,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(253);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 17:
      if (lookahead == '"') ADVANCE(427);
      if (lookahead == '\'') ADVANCE(431);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == '@') ADVANCE(202);
      if (lookahead == '{') ADVANCE(226);
      if (lookahead == '}') ADVANCE(488);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(254);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 18:
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '<', 307,
        '@', 202,
        'c', 263,
        'f', 268,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(277);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 19:
      if (lookahead == '"') ADVANCE(427);
      if (lookahead == '\'') ADVANCE(431);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == '@') ADVANCE(202);
      if (lookahead == 'e') ADVANCE(270);
      if (lookahead == '{') ADVANCE(226);
      if (lookahead == '}') ADVANCE(488);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(278);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 20:
      if (lookahead == '"') ADVANCE(427);
      if (lookahead == '\'') ADVANCE(431);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == '@') ADVANCE(202);
      if (lookahead == '{') ADVANCE(226);
      if (lookahead == '}') ADVANCE(488);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(279);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 21:
      if (lookahead == '(') ADVANCE(297);
      if (lookahead == ')') ADVANCE(239);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(295);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 22:
      ADVANCE_MAP(
        '(', 297,
        '-', 438,
        '.', 301,
        '/', 35,
        ':', 439,
        '=', 209,
        '>', 310,
        '@', 198,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(22);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(441);
      END_STATE();
    case 23:
      if (lookahead == '(') ADVANCE(297);
      if (lookahead == ':') ADVANCE(440);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(293);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 24:
      if (lookahead == '(') ADVANCE(297);
      if (lookahead == ';') ADVANCE(456);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(294);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 25:
      if (lookahead == '(') ADVANCE(297);
      if (lookahead == 'n') ADVANCE(315);
      if (lookahead == 's') ADVANCE(410);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(25);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 26:
      if (lookahead == '(') ADVANCE(300);
      if (lookahead == '.') ADVANCE(304);
      if (lookahead == '<') ADVANCE(306);
      if (lookahead == '@') ADVANCE(202);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(26);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 27:
      if (lookahead == ')') ADVANCE(239);
      if (lookahead == ',') ADVANCE(309);
      if (lookahead == '.') ADVANCE(301);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '>') ADVANCE(310);
      if (lookahead == '[') ADVANCE(311);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(27);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 28:
      if (lookahead == ')') ADVANCE(239);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(424);
      if (lookahead != 0 &&
          lookahead != ',') ADVANCE(425);
      END_STATE();
    case 29:
      if (lookahead == '*') ADVANCE(36);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(195);
      if (lookahead != 0) ADVANCE(194);
      END_STATE();
    case 30:
      if (lookahead == '.') ADVANCE(301);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '[') ADVANCE(311);
      if (lookahead == 'i') ADVANCE(377);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(30);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 31:
      if (lookahead == '.') ADVANCE(304);
      if (lookahead == '<') ADVANCE(306);
      if (lookahead == '@') ADVANCE(202);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(31);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 32:
      if (lookahead == '<') ADVANCE(306);
      if (lookahead == '@') ADVANCE(202);
      if (lookahead == 'c') ADVANCE(475);
      if (lookahead == 'f') ADVANCE(480);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(32);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 33:
      if (lookahead == '<') ADVANCE(306);
      if (lookahead == '@') ADVANCE(202);
      if (lookahead == 'e') ADVANCE(482);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(33);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 34:
      if (lookahead == '<') ADVANCE(306);
      if (lookahead == '@') ADVANCE(202);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(34);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 35:
      if (lookahead == '>') ADVANCE(434);
      END_STATE();
    case 36:
      if (lookahead == '@') ADVANCE(197);
      if (lookahead != 0) ADVANCE(196);
      END_STATE();
    case 37:
      if (lookahead == 'a') ADVANCE(145);
      END_STATE();
    case 38:
      if (lookahead == 'a') ADVANCE(171);
      if (lookahead == 'o') ADVANCE(52);
      END_STATE();
    case 39:
      if (lookahead == 'a') ADVANCE(116);
      END_STATE();
    case 40:
      if (lookahead == 'a') ADVANCE(91);
      if (lookahead == 'r') ADVANCE(85);
      END_STATE();
    case 41:
      ADVANCE_MAP(
        'a', 407,
        'f', 381,
        'i', 353,
        'l', 314,
        'm', 383,
        'n', 315,
        'p', 316,
        'r', 334,
        's', 419,
        't', 393,
        'u', 401,
        'w', 360,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(41);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 42:
      if (lookahead == 'a') ADVANCE(158);
      END_STATE();
    case 43:
      if (lookahead == 'a') ADVANCE(165);
      END_STATE();
    case 44:
      if (lookahead == 'a') ADVANCE(115);
      END_STATE();
    case 45:
      if (lookahead == 'a') ADVANCE(141);
      END_STATE();
    case 46:
      if (lookahead == 'a') ADVANCE(56);
      END_STATE();
    case 47:
      if (lookahead == 'a') ADVANCE(57);
      END_STATE();
    case 48:
      if (lookahead == 'a') ADVANCE(111);
      END_STATE();
    case 49:
      if (lookahead == 'a') ADVANCE(58);
      END_STATE();
    case 50:
      if (lookahead == 'a') ADVANCE(114);
      if (lookahead == 'i') ADVANCE(123);
      if (lookahead == 'o') ADVANCE(137);
      END_STATE();
    case 51:
      if (lookahead == 'b') ADVANCE(166);
      END_STATE();
    case 52:
      if (lookahead == 'c') ADVANCE(104);
      END_STATE();
    case 53:
      if (lookahead == 'c') ADVANCE(205);
      END_STATE();
    case 54:
      if (lookahead == 'c') ADVANCE(92);
      END_STATE();
    case 55:
      if (lookahead == 'c') ADVANCE(93);
      END_STATE();
    case 56:
      if (lookahead == 'c') ADVANCE(94);
      END_STATE();
    case 57:
      if (lookahead == 'c') ADVANCE(74);
      END_STATE();
    case 58:
      if (lookahead == 'c') ADVANCE(76);
      END_STATE();
    case 59:
      if (lookahead == 'c') ADVANCE(159);
      END_STATE();
    case 60:
      if (lookahead == 'd') ADVANCE(82);
      END_STATE();
    case 61:
      if (lookahead == 'd') ADVANCE(69);
      END_STATE();
    case 62:
      if (lookahead == 'd') ADVANCE(81);
      END_STATE();
    case 63:
      if (lookahead == 'd') ADVANCE(75);
      END_STATE();
    case 64:
      if (lookahead == 'e') ADVANCE(89);
      END_STATE();
    case 65:
      if (lookahead == 'e') ADVANCE(461);
      END_STATE();
    case 66:
      if (lookahead == 'e') ADVANCE(446);
      END_STATE();
    case 67:
      if (lookahead == 'e') ADVANCE(211);
      END_STATE();
    case 68:
      if (lookahead == 'e') ADVANCE(233);
      END_STATE();
    case 69:
      if (lookahead == 'e') ADVANCE(224);
      END_STATE();
    case 70:
      if (lookahead == 'e') ADVANCE(234);
      END_STATE();
    case 71:
      if (lookahead == 'e') ADVANCE(457);
      END_STATE();
    case 72:
      if (lookahead == 'e') ADVANCE(169);
      END_STATE();
    case 73:
      if (lookahead == 'e') ADVANCE(222);
      END_STATE();
    case 74:
      if (lookahead == 'e') ADVANCE(207);
      END_STATE();
    case 75:
      if (lookahead == 'e') ADVANCE(235);
      END_STATE();
    case 76:
      if (lookahead == 'e') ADVANCE(231);
      END_STATE();
    case 77:
      if (lookahead == 'e') ADVANCE(125);
      END_STATE();
    case 78:
      if (lookahead == 'e') ADVANCE(149);
      END_STATE();
    case 79:
      if (lookahead == 'e') ADVANCE(138);
      END_STATE();
    case 80:
      if (lookahead == 'e') ADVANCE(132);
      END_STATE();
    case 81:
      if (lookahead == 'e') ADVANCE(139);
      END_STATE();
    case 82:
      if (lookahead == 'e') ADVANCE(106);
      END_STATE();
    case 83:
      if (lookahead == 'e') ADVANCE(124);
      END_STATE();
    case 84:
      if (lookahead == 'e') ADVANCE(117);
      END_STATE();
    case 85:
      if (lookahead == 'e') ADVANCE(148);
      END_STATE();
    case 86:
      if (lookahead == 'e') ADVANCE(150);
      END_STATE();
    case 87:
      if (lookahead == 'f') ADVANCE(443);
      if (lookahead == 'm') ADVANCE(131);
      if (lookahead == 'n') ADVANCE(451);
      END_STATE();
    case 88:
      if (lookahead == 'f') ADVANCE(381);
      if (lookahead == 'i') ADVANCE(354);
      if (lookahead == 'l') ADVANCE(382);
      if (lookahead == 's') ADVANCE(419);
      if (lookahead == 't') ADVANCE(394);
      if (lookahead == 'u') ADVANCE(401);
      if (lookahead == 'w') ADVANCE(360);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(88);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 89:
      if (lookahead == 'f') ADVANCE(43);
      END_STATE();
    case 90:
      if (lookahead == 'g') ADVANCE(203);
      END_STATE();
    case 91:
      if (lookahead == 'g') ADVANCE(67);
      END_STATE();
    case 92:
      if (lookahead == 'h') ADVANCE(467);
      END_STATE();
    case 93:
      if (lookahead == 'h') ADVANCE(459);
      END_STATE();
    case 94:
      if (lookahead == 'h') ADVANCE(449);
      END_STATE();
    case 95:
      if (lookahead == 'h') ADVANCE(102);
      END_STATE();
    case 96:
      if (lookahead == 'h') ADVANCE(103);
      END_STATE();
    case 97:
      if (lookahead == 'i') ADVANCE(51);
      END_STATE();
    case 98:
      if (lookahead == 'i') ADVANCE(128);
      END_STATE();
    case 99:
      if (lookahead == 'i') ADVANCE(156);
      END_STATE();
    case 100:
      if (lookahead == 'i') ADVANCE(120);
      END_STATE();
    case 101:
      if (lookahead == 'i') ADVANCE(53);
      END_STATE();
    case 102:
      if (lookahead == 'i') ADVANCE(113);
      END_STATE();
    case 103:
      if (lookahead == 'i') ADVANCE(161);
      END_STATE();
    case 104:
      if (lookahead == 'k') ADVANCE(473);
      END_STATE();
    case 105:
      if (lookahead == 'l') ADVANCE(221);
      END_STATE();
    case 106:
      if (lookahead == 'l') ADVANCE(214);
      END_STATE();
    case 107:
      if (lookahead == 'l') ADVANCE(146);
      END_STATE();
    case 108:
      if (lookahead == 'l') ADVANCE(170);
      END_STATE();
    case 109:
      if (lookahead == 'l') ADVANCE(105);
      END_STATE();
    case 110:
      if (lookahead == 'l') ADVANCE(152);
      END_STATE();
    case 111:
      if (lookahead == 'l') ADVANCE(108);
      END_STATE();
    case 112:
      if (lookahead == 'l') ADVANCE(84);
      END_STATE();
    case 113:
      if (lookahead == 'l') ADVANCE(71);
      END_STATE();
    case 114:
      if (lookahead == 'l') ADVANCE(147);
      END_STATE();
    case 115:
      if (lookahead == 'm') ADVANCE(229);
      END_STATE();
    case 116:
      if (lookahead == 'm') ADVANCE(78);
      END_STATE();
    case 117:
      if (lookahead == 'm') ADVANCE(83);
      END_STATE();
    case 118:
      if (lookahead == 'm') ADVANCE(130);
      END_STATE();
    case 119:
      if (lookahead == 'n') ADVANCE(162);
      END_STATE();
    case 120:
      if (lookahead == 'n') ADVANCE(90);
      END_STATE();
    case 121:
      if (lookahead == 'n') ADVANCE(59);
      END_STATE();
    case 122:
      if (lookahead == 'n') ADVANCE(142);
      END_STATE();
    case 123:
      if (lookahead == 'n') ADVANCE(48);
      END_STATE();
    case 124:
      if (lookahead == 'n') ADVANCE(157);
      END_STATE();
    case 125:
      if (lookahead == 'n') ADVANCE(62);
      END_STATE();
    case 126:
      if (lookahead == 'o') ADVANCE(60);
      END_STATE();
    case 127:
      if (lookahead == 'o') ADVANCE(164);
      END_STATE();
    case 128:
      if (lookahead == 'o') ADVANCE(122);
      END_STATE();
    case 129:
      if (lookahead == 'o') ADVANCE(61);
      END_STATE();
    case 130:
      if (lookahead == 'o') ADVANCE(63);
      END_STATE();
    case 131:
      if (lookahead == 'p') ADVANCE(112);
      END_STATE();
    case 132:
      if (lookahead == 'p') ADVANCE(45);
      END_STATE();
    case 133:
      if (lookahead == 'p') ADVANCE(47);
      END_STATE();
    case 134:
      if (lookahead == 'p') ADVANCE(80);
      END_STATE();
    case 135:
      if (lookahead == 'p') ADVANCE(49);
      END_STATE();
    case 136:
      if (lookahead == 'r') ADVANCE(167);
      if (lookahead == 'y') ADVANCE(134);
      END_STATE();
    case 137:
      if (lookahead == 'r') ADVANCE(454);
      END_STATE();
    case 138:
      if (lookahead == 'r') ADVANCE(168);
      END_STATE();
    case 139:
      if (lookahead == 'r') ADVANCE(118);
      END_STATE();
    case 140:
      if (lookahead == 'r') ADVANCE(97);
      END_STATE();
    case 141:
      if (lookahead == 'r') ADVANCE(44);
      END_STATE();
    case 142:
      if (lookahead == 's') ADVANCE(228);
      END_STATE();
    case 143:
      if (lookahead == 's') ADVANCE(216);
      END_STATE();
    case 144:
      if (lookahead == 's') ADVANCE(100);
      END_STATE();
    case 145:
      if (lookahead == 's') ADVANCE(65);
      if (lookahead == 't') ADVANCE(54);
      END_STATE();
    case 146:
      if (lookahead == 's') ADVANCE(66);
      END_STATE();
    case 147:
      if (lookahead == 's') ADVANCE(70);
      END_STATE();
    case 148:
      if (lookahead == 's') ADVANCE(79);
      END_STATE();
    case 149:
      if (lookahead == 's') ADVANCE(133);
      END_STATE();
    case 150:
      if (lookahead == 's') ADVANCE(135);
      END_STATE();
    case 151:
      if (lookahead == 't') ADVANCE(219);
      END_STATE();
    case 152:
      if (lookahead == 't') ADVANCE(463);
      END_STATE();
    case 153:
      if (lookahead == 't') ADVANCE(154);
      END_STATE();
    case 154:
      if (lookahead == 't') ADVANCE(140);
      END_STATE();
    case 155:
      if (lookahead == 't') ADVANCE(42);
      if (lookahead == 'w') ADVANCE(99);
      END_STATE();
    case 156:
      if (lookahead == 't') ADVANCE(55);
      END_STATE();
    case 157:
      if (lookahead == 't') ADVANCE(143);
      END_STATE();
    case 158:
      if (lookahead == 't') ADVANCE(101);
      END_STATE();
    case 159:
      if (lookahead == 't') ADVANCE(98);
      END_STATE();
    case 160:
      if (lookahead == 't') ADVANCE(73);
      END_STATE();
    case 161:
      if (lookahead == 't') ADVANCE(86);
      END_STATE();
    case 162:
      if (lookahead == 'u') ADVANCE(109);
      END_STATE();
    case 163:
      if (lookahead == 'u') ADVANCE(121);
      END_STATE();
    case 164:
      if (lookahead == 'u') ADVANCE(151);
      END_STATE();
    case 165:
      if (lookahead == 'u') ADVANCE(110);
      END_STATE();
    case 166:
      if (lookahead == 'u') ADVANCE(160);
      END_STATE();
    case 167:
      if (lookahead == 'u') ADVANCE(68);
      if (lookahead == 'y') ADVANCE(465);
      END_STATE();
    case 168:
      if (lookahead == 'v') ADVANCE(72);
      END_STATE();
    case 169:
      if (lookahead == 'w') ADVANCE(96);
      END_STATE();
    case 170:
      if (lookahead == 'y') ADVANCE(470);
      END_STATE();
    case 171:
      if (lookahead == 'y') ADVANCE(127);
      END_STATE();
    case 172:
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(172);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(437);
      END_STATE();
    case 173:
      if (eof) ADVANCE(192);
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '(', 298,
        '.', 302,
        '<', 308,
        '@', 201,
        'c', 263,
        'f', 268,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(240);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 174:
      if (eof) ADVANCE(192);
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '(', 298,
        '.', 302,
        '<', 308,
        '@', 201,
        'e', 270,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(241);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 175:
      if (eof) ADVANCE(192);
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '(', 298,
        '.', 302,
        '<', 308,
        '@', 201,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(242);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 176:
      if (eof) ADVANCE(192);
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '.', 302,
        '<', 308,
        '@', 201,
        'c', 263,
        'f', 268,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(249);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 177:
      if (eof) ADVANCE(192);
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '.', 302,
        '<', 308,
        '@', 201,
        'e', 270,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(250);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 178:
      if (eof) ADVANCE(192);
      if (lookahead == '"') ADVANCE(427);
      if (lookahead == '\'') ADVANCE(431);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == '@') ADVANCE(201);
      if (lookahead == '{') ADVANCE(226);
      if (lookahead == '}') ADVANCE(488);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(251);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 179:
      if (eof) ADVANCE(192);
      if (lookahead == '"') ADVANCE(427);
      if (lookahead == '\'') ADVANCE(431);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(179);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 180:
      if (eof) ADVANCE(192);
      ADVANCE_MAP(
        '"', 427,
        '\'', 431,
        '<', 308,
        '@', 201,
        'c', 263,
        'f', 268,
        '{', 226,
        '}', 488,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(258);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 181:
      if (eof) ADVANCE(192);
      if (lookahead == '"') ADVANCE(427);
      if (lookahead == '\'') ADVANCE(431);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == '@') ADVANCE(201);
      if (lookahead == 'e') ADVANCE(270);
      if (lookahead == '{') ADVANCE(226);
      if (lookahead == '}') ADVANCE(488);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(259);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 182:
      if (eof) ADVANCE(192);
      if (lookahead == '"') ADVANCE(427);
      if (lookahead == '\'') ADVANCE(431);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == '@') ADVANCE(201);
      if (lookahead == '{') ADVANCE(226);
      if (lookahead == '}') ADVANCE(488);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(261);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 183:
      if (eof) ADVANCE(192);
      if (lookahead == '(') ADVANCE(300);
      if (lookahead == '.') ADVANCE(304);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(183);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 184:
      if (eof) ADVANCE(192);
      if (lookahead == '.') ADVANCE(304);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '=') ADVANCE(210);
      if (lookahead == '@') ADVANCE(201);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(184);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 185:
      if (eof) ADVANCE(192);
      if (lookahead == '.') ADVANCE(304);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (lookahead == '[') ADVANCE(312);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(185);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 186:
      if (eof) ADVANCE(192);
      if (lookahead == '.') ADVANCE(304);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(186);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 187:
      if (eof) ADVANCE(192);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '=') ADVANCE(210);
      if (lookahead == '@') ADVANCE(201);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(187);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 188:
      if (eof) ADVANCE(192);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (lookahead == '[') ADVANCE(312);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(188);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 189:
      if (eof) ADVANCE(192);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (lookahead == 'c') ADVANCE(475);
      if (lookahead == 'f') ADVANCE(480);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(189);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 190:
      if (eof) ADVANCE(192);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (lookahead == 'e') ADVANCE(482);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(190);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 191:
      if (eof) ADVANCE(192);
      if (lookahead == '<') ADVANCE(305);
      if (lookahead == '@') ADVANCE(201);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(191);
      if (lookahead != 0) ADVANCE(488);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(anon_sym_AT_STAR);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(aux_sym_razor_comment_token1);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(aux_sym_razor_comment_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(195);
      if (lookahead != 0 &&
          lookahead != '*') ADVANCE(194);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(aux_sym_razor_comment_token2);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(anon_sym_STAR_AT);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == '(') ADVANCE(238);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == '(') ADVANCE(238);
      if (lookahead == '*') ADVANCE(193);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == '(') ADVANCE(238);
      if (lookahead == '*') ADVANCE(193);
      if (lookahead == 'c') ADVANCE(129);
      if (lookahead == 'f') ADVANCE(163);
      if (lookahead == '{') ADVANCE(237);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == '(') ADVANCE(238);
      if (lookahead == '*') ADVANCE(193);
      if (lookahead == '{') ADVANCE(237);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(anon_sym_using);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(anon_sym_using);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(anon_sym_static);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(anon_sym_static);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(anon_sym_namespace);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(anon_sym_namespace);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(anon_sym_page);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(anon_sym_page);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(anon_sym_inject);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(anon_sym_model);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(anon_sym_model);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(anon_sym_implements);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(anon_sym_implements);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(anon_sym_inherits);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(anon_sym_layout);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(anon_sym_layout);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(anon_sym__null);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(anon_sym_attribute);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(anon_sym_attribute);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(anon_sym_ATcode);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(anon_sym_ATfunctions);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(anon_sym_typeparam);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(anon_sym_typeparam);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(anon_sym_preservewhitespace);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(anon_sym_preservewhitespace);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(anon_sym_rendermode);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(anon_sym_rendermode);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(anon_sym_AT_LBRACE);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(anon_sym_AT_LPAREN);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(298);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'c') ADVANCE(263);
      if (lookahead == 'f') ADVANCE(268);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(240);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(298);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'e') ADVANCE(270);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(241);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(298);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(308);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(242);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(298);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == 'c') ADVANCE(263);
      if (lookahead == 'f') ADVANCE(268);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(243);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(298);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == 'e') ADVANCE(270);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(244);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(298);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(307);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(245);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(299);
      if (lookahead == '.') ADVANCE(303);
      if (lookahead == 'c') ADVANCE(280);
      if (lookahead == 'd') ADVANCE(283);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(246);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(299);
      if (lookahead == '.') ADVANCE(303);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(247);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '(') ADVANCE(299);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(248);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '(' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'c') ADVANCE(263);
      if (lookahead == 'f') ADVANCE(268);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(249);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'e') ADVANCE(270);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(250);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(308);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(251);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == 'c') ADVANCE(263);
      if (lookahead == 'f') ADVANCE(268);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(252);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == 'e') ADVANCE(270);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(253);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(302);
      if (lookahead == '<') ADVANCE(307);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(254);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(303);
      if (lookahead == 'c') ADVANCE(280);
      if (lookahead == 'd') ADVANCE(283);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(255);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '.') ADVANCE(303);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(256);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'c') ADVANCE(280);
      if (lookahead == 'd') ADVANCE(283);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(257);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'c') ADVANCE(263);
      if (lookahead == 'f') ADVANCE(268);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(258);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'e') ADVANCE(270);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(259);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(308);
      if (lookahead == 'i') ADVANCE(285);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(260);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(308);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(261);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(308);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(262);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'a') ADVANCE(274);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'a') ADVANCE(271);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'c') ADVANCE(267);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'e') ADVANCE(447);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'h') ADVANCE(468);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'i') ADVANCE(272);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'l') ADVANCE(275);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'l') ADVANCE(273);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'l') ADVANCE(269);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'n') ADVANCE(264);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 's') ADVANCE(266);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 't') ADVANCE(265);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == 'y') ADVANCE(471);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == 'c') ADVANCE(263);
      if (lookahead == 'f') ADVANCE(268);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(277);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(307);
      if (lookahead == 'e') ADVANCE(270);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(278);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == '<') ADVANCE(307);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(279);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(276);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'a') ADVANCE(288);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'a') ADVANCE(290);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'c') ADVANCE(280);
      if (lookahead == 'd') ADVANCE(283);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(282);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'e') ADVANCE(286);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'e') ADVANCE(462);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'f') ADVANCE(445);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'f') ADVANCE(281);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'l') ADVANCE(289);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 's') ADVANCE(284);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 't') ADVANCE(464);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead == 'u') ADVANCE(287);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(291);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(aux_sym_csharp_block_content_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(aux_sym_csharp_expression_content_token1);
      if (lookahead == ':') ADVANCE(440);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(293);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(aux_sym_csharp_expression_content_token1);
      if (lookahead == ';') ADVANCE(456);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(294);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(aux_sym_csharp_expression_content_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(295);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(aux_sym_csharp_expression_content_token1);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '/') ADVANCE(435);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '/') ADVANCE(436);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(422);
      if (lookahead == 'o') ADVANCE(324);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(376);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(356);
      if (lookahead == 'r') ADVANCE(342);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(327);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(373);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(329);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(397);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(413);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'a') ADVANCE(330);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'b') ADVANCE(417);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'c') ADVANCE(369);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'c') ADVANCE(206);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'c') ADVANCE(357);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'c') ADVANCE(358);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 328:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'c') ADVANCE(405);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 329:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'c') ADVANCE(338);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 330:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'c') ADVANCE(340);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 331:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'd') ADVANCE(345);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'd') ADVANCE(339);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 333:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'd') ADVANCE(351);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(380);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(212);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 336:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(458);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 337:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(223);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 338:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(208);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 339:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(236);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 340:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(232);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 341:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(420);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 342:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(403);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 343:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(328);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 344:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(374);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 345:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(370);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 346:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(402);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 347:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(398);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 348:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(387);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 349:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(379);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 350:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(392);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 351:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(395);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 352:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'e') ADVANCE(404);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 353:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'f') ADVANCE(444);
      if (lookahead == 'm') ADVANCE(386);
      if (lookahead == 'n') ADVANCE(359);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 354:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'f') ADVANCE(444);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 355:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'g') ADVANCE(204);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 356:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'g') ADVANCE(335);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 357:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'h') ADVANCE(460);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 358:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'h') ADVANCE(450);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 359:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'h') ADVANCE(347);
      if (lookahead == 'j') ADVANCE(343);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 360:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'h') ADVANCE(368);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 361:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'h') ADVANCE(367);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 362:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'i') ADVANCE(323);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 363:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'i') ADVANCE(378);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 364:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'i') ADVANCE(409);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 365:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'i') ADVANCE(411);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 366:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'i') ADVANCE(325);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 367:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'i') ADVANCE(415);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 368:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'i') ADVANCE(372);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 369:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'k') ADVANCE(474);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 370:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'l') ADVANCE(215);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 371:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'l') ADVANCE(344);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 372:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'l') ADVANCE(336);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 373:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'm') ADVANCE(230);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 374:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'm') ADVANCE(349);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 375:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'm') ADVANCE(385);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 376:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'm') ADVANCE(346);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 377:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'n') ADVANCE(452);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 378:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'n') ADVANCE(355);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 379:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'n') ADVANCE(412);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 380:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'n') ADVANCE(333);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 381:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'o') ADVANCE(391);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 382:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'o') ADVANCE(324);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 383:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'o') ADVANCE(331);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 384:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'o') ADVANCE(416);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 385:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'o') ADVANCE(332);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 386:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'p') ADVANCE(371);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 387:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'p') ADVANCE(320);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 388:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'p') ADVANCE(348);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 389:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'p') ADVANCE(319);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 390:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'p') ADVANCE(322);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 391:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(453);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 392:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(418);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 393:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(421);
      if (lookahead == 'y') ADVANCE(388);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 394:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(421);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 395:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(375);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 396:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(362);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 397:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(318);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 398:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'r') ADVANCE(365);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 399:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 's') ADVANCE(218);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 400:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 's') ADVANCE(217);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 401:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 's') ADVANCE(363);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 402:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 's') ADVANCE(389);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 403:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 's') ADVANCE(350);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 404:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 's') ADVANCE(390);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 405:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(213);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 406:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(220);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 407:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(408);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 408:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(396);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 409:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(326);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 410:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(321);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 411:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(399);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 412:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(400);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 413:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(366);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 414:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(337);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 415:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 't') ADVANCE(352);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 416:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'u') ADVANCE(406);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 417:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'u') ADVANCE(414);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 418:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'v') ADVANCE(341);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 419:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'w') ADVANCE(364);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 420:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'w') ADVANCE(361);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 421:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'y') ADVANCE(466);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 422:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (lookahead == 'y') ADVANCE(384);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 423:
      ACCEPT_TOKEN(aux_sym_csharp_identifier_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 424:
      ACCEPT_TOKEN(sym_argument);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(424);
      if (lookahead != 0 &&
          lookahead != ')' &&
          lookahead != ',') ADVANCE(425);
      END_STATE();
    case 425:
      ACCEPT_TOKEN(sym_argument);
      if (lookahead != 0 &&
          lookahead != ')' &&
          lookahead != ',') ADVANCE(425);
      END_STATE();
    case 426:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 427:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 428:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(428);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(429);
      END_STATE();
    case 429:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(429);
      END_STATE();
    case 430:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 431:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 432:
      ACCEPT_TOKEN(aux_sym_string_literal_token2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(432);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(433);
      END_STATE();
    case 433:
      ACCEPT_TOKEN(aux_sym_string_literal_token2);
      if (lookahead != 0 &&
          lookahead != '\'') ADVANCE(433);
      END_STATE();
    case 434:
      ACCEPT_TOKEN(anon_sym_SLASH_GT);
      END_STATE();
    case 435:
      ACCEPT_TOKEN(anon_sym_LT_SLASH);
      END_STATE();
    case 436:
      ACCEPT_TOKEN(anon_sym_LT_SLASH);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 437:
      ACCEPT_TOKEN(sym_tag_name);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(437);
      END_STATE();
    case 438:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 439:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 440:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 441:
      ACCEPT_TOKEN(sym_attribute_name);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(441);
      END_STATE();
    case 442:
      ACCEPT_TOKEN(aux_sym_attribute_value_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(442);
      END_STATE();
    case 443:
      ACCEPT_TOKEN(anon_sym_if);
      END_STATE();
    case 444:
      ACCEPT_TOKEN(anon_sym_if);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 445:
      ACCEPT_TOKEN(anon_sym_if);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 446:
      ACCEPT_TOKEN(anon_sym_else);
      END_STATE();
    case 447:
      ACCEPT_TOKEN(anon_sym_else);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 448:
      ACCEPT_TOKEN(anon_sym_else);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 449:
      ACCEPT_TOKEN(anon_sym_foreach);
      END_STATE();
    case 450:
      ACCEPT_TOKEN(anon_sym_foreach);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 451:
      ACCEPT_TOKEN(anon_sym_in);
      END_STATE();
    case 452:
      ACCEPT_TOKEN(anon_sym_in);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 453:
      ACCEPT_TOKEN(anon_sym_for);
      if (lookahead == 'e') ADVANCE(317);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 454:
      ACCEPT_TOKEN(anon_sym_for);
      if (lookahead == 'e') ADVANCE(46);
      END_STATE();
    case 455:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 456:
      ACCEPT_TOKEN(anon_sym_SEMI);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@') ADVANCE(296);
      END_STATE();
    case 457:
      ACCEPT_TOKEN(anon_sym_while);
      END_STATE();
    case 458:
      ACCEPT_TOKEN(anon_sym_while);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 459:
      ACCEPT_TOKEN(anon_sym_switch);
      END_STATE();
    case 460:
      ACCEPT_TOKEN(anon_sym_switch);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 461:
      ACCEPT_TOKEN(anon_sym_case);
      END_STATE();
    case 462:
      ACCEPT_TOKEN(anon_sym_case);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 463:
      ACCEPT_TOKEN(anon_sym_default);
      END_STATE();
    case 464:
      ACCEPT_TOKEN(anon_sym_default);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\'' &&
          lookahead != '@' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(292);
      END_STATE();
    case 465:
      ACCEPT_TOKEN(anon_sym_try);
      END_STATE();
    case 466:
      ACCEPT_TOKEN(anon_sym_try);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 467:
      ACCEPT_TOKEN(anon_sym_catch);
      END_STATE();
    case 468:
      ACCEPT_TOKEN(anon_sym_catch);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 469:
      ACCEPT_TOKEN(anon_sym_catch);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 470:
      ACCEPT_TOKEN(anon_sym_finally);
      END_STATE();
    case 471:
      ACCEPT_TOKEN(anon_sym_finally);
      if (lookahead == '<') ADVANCE(292);
      if (lookahead == '"' ||
          lookahead == '\'' ||
          lookahead == '{' ||
          lookahead == '}') ADVANCE(488);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(276);
      END_STATE();
    case 472:
      ACCEPT_TOKEN(anon_sym_finally);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 473:
      ACCEPT_TOKEN(anon_sym_lock);
      END_STATE();
    case 474:
      ACCEPT_TOKEN(anon_sym_lock);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(423);
      END_STATE();
    case 475:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'a') ADVANCE(486);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 476:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'a') ADVANCE(483);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 477:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'c') ADVANCE(479);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 478:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'e') ADVANCE(448);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 479:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'h') ADVANCE(469);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 480:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'i') ADVANCE(484);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 481:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'l') ADVANCE(487);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 482:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'l') ADVANCE(485);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 483:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'l') ADVANCE(481);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 484:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'n') ADVANCE(476);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 485:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 's') ADVANCE(478);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 486:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 't') ADVANCE(477);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 487:
      ACCEPT_TOKEN(sym_text);
      if (lookahead == 'y') ADVANCE(472);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    case 488:
      ACCEPT_TOKEN(sym_text);
      if (lookahead != 0 &&
          lookahead != '<' &&
          lookahead != '@') ADVANCE(488);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 191},
  [2] = {.lex_state = 41},
  [3] = {.lex_state = 191},
  [4] = {.lex_state = 191},
  [5] = {.lex_state = 6},
  [6] = {.lex_state = 88},
  [7] = {.lex_state = 180},
  [8] = {.lex_state = 180},
  [9] = {.lex_state = 181},
  [10] = {.lex_state = 7},
  [11] = {.lex_state = 181},
  [12] = {.lex_state = 7},
  [13] = {.lex_state = 182},
  [14] = {.lex_state = 18},
  [15] = {.lex_state = 18},
  [16] = {.lex_state = 182},
  [17] = {.lex_state = 173},
  [18] = {.lex_state = 176},
  [19] = {.lex_state = 8},
  [20] = {.lex_state = 34},
  [21] = {.lex_state = 34},
  [22] = {.lex_state = 8},
  [23] = {.lex_state = 8},
  [24] = {.lex_state = 174},
  [25] = {.lex_state = 8},
  [26] = {.lex_state = 8},
  [27] = {.lex_state = 34},
  [28] = {.lex_state = 8},
  [29] = {.lex_state = 8},
  [30] = {.lex_state = 8},
  [31] = {.lex_state = 8},
  [32] = {.lex_state = 34},
  [33] = {.lex_state = 34},
  [34] = {.lex_state = 8},
  [35] = {.lex_state = 34},
  [36] = {.lex_state = 8},
  [37] = {.lex_state = 34},
  [38] = {.lex_state = 34},
  [39] = {.lex_state = 34},
  [40] = {.lex_state = 176},
  [41] = {.lex_state = 8},
  [42] = {.lex_state = 19},
  [43] = {.lex_state = 19},
  [44] = {.lex_state = 173},
  [45] = {.lex_state = 34},
  [46] = {.lex_state = 8},
  [47] = {.lex_state = 8},
  [48] = {.lex_state = 176},
  [49] = {.lex_state = 175},
  [50] = {.lex_state = 34},
  [51] = {.lex_state = 177},
  [52] = {.lex_state = 177},
  [53] = {.lex_state = 176},
  [54] = {.lex_state = 20},
  [55] = {.lex_state = 20},
  [56] = {.lex_state = 12},
  [57] = {.lex_state = 174},
  [58] = {.lex_state = 178},
  [59] = {.lex_state = 177},
  [60] = {.lex_state = 177},
  [61] = {.lex_state = 180},
  [62] = {.lex_state = 180},
  [63] = {.lex_state = 175},
  [64] = {.lex_state = 9},
  [65] = {.lex_state = 12},
  [66] = {.lex_state = 180},
  [67] = {.lex_state = 15},
  [68] = {.lex_state = 180},
  [69] = {.lex_state = 180},
  [70] = {.lex_state = 180},
  [71] = {.lex_state = 185},
  [72] = {.lex_state = 178},
  [73] = {.lex_state = 180},
  [74] = {.lex_state = 180},
  [75] = {.lex_state = 9},
  [76] = {.lex_state = 13},
  [77] = {.lex_state = 15},
  [78] = {.lex_state = 180},
  [79] = {.lex_state = 181},
  [80] = {.lex_state = 181},
  [81] = {.lex_state = 16},
  [82] = {.lex_state = 189},
  [83] = {.lex_state = 3},
  [84] = {.lex_state = 181},
  [85] = {.lex_state = 16},
  [86] = {.lex_state = 178},
  [87] = {.lex_state = 15},
  [88] = {.lex_state = 185},
  [89] = {.lex_state = 189},
  [90] = {.lex_state = 185},
  [91] = {.lex_state = 3},
  [92] = {.lex_state = 13},
  [93] = {.lex_state = 181},
  [94] = {.lex_state = 181},
  [95] = {.lex_state = 181},
  [96] = {.lex_state = 15},
  [97] = {.lex_state = 185},
  [98] = {.lex_state = 181},
  [99] = {.lex_state = 181},
  [100] = {.lex_state = 14},
  [101] = {.lex_state = 178},
  [102] = {.lex_state = 181},
  [103] = {.lex_state = 182},
  [104] = {.lex_state = 1},
  [105] = {.lex_state = 10},
  [106] = {.lex_state = 10},
  [107] = {.lex_state = 10},
  [108] = {.lex_state = 10},
  [109] = {.lex_state = 10},
  [110] = {.lex_state = 14},
  [111] = {.lex_state = 10},
  [112] = {.lex_state = 10},
  [113] = {.lex_state = 17},
  [114] = {.lex_state = 10},
  [115] = {.lex_state = 189},
  [116] = {.lex_state = 182},
  [117] = {.lex_state = 18},
  [118] = {.lex_state = 10},
  [119] = {.lex_state = 18},
  [120] = {.lex_state = 10},
  [121] = {.lex_state = 10},
  [122] = {.lex_state = 10},
  [123] = {.lex_state = 10},
  [124] = {.lex_state = 10},
  [125] = {.lex_state = 18},
  [126] = {.lex_state = 18},
  [127] = {.lex_state = 10},
  [128] = {.lex_state = 182},
  [129] = {.lex_state = 10},
  [130] = {.lex_state = 18},
  [131] = {.lex_state = 18},
  [132] = {.lex_state = 10},
  [133] = {.lex_state = 17},
  [134] = {.lex_state = 10},
  [135] = {.lex_state = 18},
  [136] = {.lex_state = 182},
  [137] = {.lex_state = 182},
  [138] = {.lex_state = 18},
  [139] = {.lex_state = 10},
  [140] = {.lex_state = 182},
  [141] = {.lex_state = 10},
  [142] = {.lex_state = 10},
  [143] = {.lex_state = 182},
  [144] = {.lex_state = 10},
  [145] = {.lex_state = 182},
  [146] = {.lex_state = 18},
  [147] = {.lex_state = 182},
  [148] = {.lex_state = 16},
  [149] = {.lex_state = 16},
  [150] = {.lex_state = 19},
  [151] = {.lex_state = 19},
  [152] = {.lex_state = 19},
  [153] = {.lex_state = 19},
  [154] = {.lex_state = 17},
  [155] = {.lex_state = 32},
  [156] = {.lex_state = 183},
  [157] = {.lex_state = 19},
  [158] = {.lex_state = 32},
  [159] = {.lex_state = 19},
  [160] = {.lex_state = 4},
  [161] = {.lex_state = 184},
  [162] = {.lex_state = 17},
  [163] = {.lex_state = 184},
  [164] = {.lex_state = 19},
  [165] = {.lex_state = 179},
  [166] = {.lex_state = 6},
  [167] = {.lex_state = 4},
  [168] = {.lex_state = 185},
  [169] = {.lex_state = 1},
  [170] = {.lex_state = 184},
  [171] = {.lex_state = 185},
  [172] = {.lex_state = 19},
  [173] = {.lex_state = 19},
  [174] = {.lex_state = 20},
  [175] = {.lex_state = 189},
  [176] = {.lex_state = 183},
  [177] = {.lex_state = 4},
  [178] = {.lex_state = 4},
  [179] = {.lex_state = 185},
  [180] = {.lex_state = 27},
  [181] = {.lex_state = 186},
  [182] = {.lex_state = 189},
  [183] = {.lex_state = 2},
  [184] = {.lex_state = 184},
  [185] = {.lex_state = 20},
  [186] = {.lex_state = 20},
  [187] = {.lex_state = 186},
  [188] = {.lex_state = 186},
  [189] = {.lex_state = 20},
  [190] = {.lex_state = 188},
  [191] = {.lex_state = 20},
  [192] = {.lex_state = 186},
  [193] = {.lex_state = 20},
  [194] = {.lex_state = 184},
  [195] = {.lex_state = 20},
  [196] = {.lex_state = 185},
  [197] = {.lex_state = 185},
  [198] = {.lex_state = 32},
  [199] = {.lex_state = 188},
  [200] = {.lex_state = 20},
  [201] = {.lex_state = 20},
  [202] = {.lex_state = 189},
  [203] = {.lex_state = 9},
  [204] = {.lex_state = 187},
  [205] = {.lex_state = 188},
  [206] = {.lex_state = 187},
  [207] = {.lex_state = 9},
  [208] = {.lex_state = 186},
  [209] = {.lex_state = 26},
  [210] = {.lex_state = 9},
  [211] = {.lex_state = 2},
  [212] = {.lex_state = 190},
  [213] = {.lex_state = 9},
  [214] = {.lex_state = 190},
  [215] = {.lex_state = 187},
  [216] = {.lex_state = 9},
  [217] = {.lex_state = 9},
  [218] = {.lex_state = 190},
  [219] = {.lex_state = 6},
  [220] = {.lex_state = 190},
  [221] = {.lex_state = 5},
  [222] = {.lex_state = 190},
  [223] = {.lex_state = 9},
  [224] = {.lex_state = 9},
  [225] = {.lex_state = 190},
  [226] = {.lex_state = 186},
  [227] = {.lex_state = 9},
  [228] = {.lex_state = 5},
  [229] = {.lex_state = 187},
  [230] = {.lex_state = 6},
  [231] = {.lex_state = 31},
  [232] = {.lex_state = 191},
  [233] = {.lex_state = 191},
  [234] = {.lex_state = 191},
  [235] = {.lex_state = 191},
  [236] = {.lex_state = 191},
  [237] = {.lex_state = 191},
  [238] = {.lex_state = 191},
  [239] = {.lex_state = 30},
  [240] = {.lex_state = 191},
  [241] = {.lex_state = 191},
  [242] = {.lex_state = 191},
  [243] = {.lex_state = 191},
  [244] = {.lex_state = 191},
  [245] = {.lex_state = 5},
  [246] = {.lex_state = 191},
  [247] = {.lex_state = 191},
  [248] = {.lex_state = 191},
  [249] = {.lex_state = 5},
  [250] = {.lex_state = 191},
  [251] = {.lex_state = 191},
  [252] = {.lex_state = 31},
  [253] = {.lex_state = 191},
  [254] = {.lex_state = 191},
  [255] = {.lex_state = 191},
  [256] = {.lex_state = 191},
  [257] = {.lex_state = 191},
  [258] = {.lex_state = 191},
  [259] = {.lex_state = 191},
  [260] = {.lex_state = 191},
  [261] = {.lex_state = 191},
  [262] = {.lex_state = 191},
  [263] = {.lex_state = 191},
  [264] = {.lex_state = 191},
  [265] = {.lex_state = 191},
  [266] = {.lex_state = 191},
  [267] = {.lex_state = 191},
  [268] = {.lex_state = 191},
  [269] = {.lex_state = 26},
  [270] = {.lex_state = 191},
  [271] = {.lex_state = 191},
  [272] = {.lex_state = 191},
  [273] = {.lex_state = 191},
  [274] = {.lex_state = 27},
  [275] = {.lex_state = 27},
  [276] = {.lex_state = 191},
  [277] = {.lex_state = 32},
  [278] = {.lex_state = 191},
  [279] = {.lex_state = 30},
  [280] = {.lex_state = 191},
  [281] = {.lex_state = 27},
  [282] = {.lex_state = 191},
  [283] = {.lex_state = 191},
  [284] = {.lex_state = 191},
  [285] = {.lex_state = 191},
  [286] = {.lex_state = 191},
  [287] = {.lex_state = 32},
  [288] = {.lex_state = 191},
  [289] = {.lex_state = 191},
  [290] = {.lex_state = 191},
  [291] = {.lex_state = 191},
  [292] = {.lex_state = 32},
  [293] = {.lex_state = 27},
  [294] = {.lex_state = 11},
  [295] = {.lex_state = 10},
  [296] = {.lex_state = 33},
  [297] = {.lex_state = 33},
  [298] = {.lex_state = 33},
  [299] = {.lex_state = 10},
  [300] = {.lex_state = 31},
  [301] = {.lex_state = 10},
  [302] = {.lex_state = 11},
  [303] = {.lex_state = 10},
  [304] = {.lex_state = 11},
  [305] = {.lex_state = 10},
  [306] = {.lex_state = 10},
  [307] = {.lex_state = 10},
  [308] = {.lex_state = 33},
  [309] = {.lex_state = 33},
  [310] = {.lex_state = 33},
  [311] = {.lex_state = 10},
  [312] = {.lex_state = 10},
  [313] = {.lex_state = 31},
  [314] = {.lex_state = 11},
  [315] = {.lex_state = 27},
  [316] = {.lex_state = 0},
  [317] = {.lex_state = 34},
  [318] = {.lex_state = 22},
  [319] = {.lex_state = 34},
  [320] = {.lex_state = 34},
  [321] = {.lex_state = 0},
  [322] = {.lex_state = 22},
  [323] = {.lex_state = 0},
  [324] = {.lex_state = 34},
  [325] = {.lex_state = 34},
  [326] = {.lex_state = 22},
  [327] = {.lex_state = 0},
  [328] = {.lex_state = 22},
  [329] = {.lex_state = 34},
  [330] = {.lex_state = 0},
  [331] = {.lex_state = 34},
  [332] = {.lex_state = 34},
  [333] = {.lex_state = 22},
  [334] = {.lex_state = 34},
  [335] = {.lex_state = 34},
  [336] = {.lex_state = 34},
  [337] = {.lex_state = 34},
  [338] = {.lex_state = 27},
  [339] = {.lex_state = 34},
  [340] = {.lex_state = 34},
  [341] = {.lex_state = 34},
  [342] = {.lex_state = 34},
  [343] = {.lex_state = 34},
  [344] = {.lex_state = 34},
  [345] = {.lex_state = 22},
  [346] = {.lex_state = 22},
  [347] = {.lex_state = 34},
  [348] = {.lex_state = 22},
  [349] = {.lex_state = 22},
  [350] = {.lex_state = 22},
  [351] = {.lex_state = 22},
  [352] = {.lex_state = 34},
  [353] = {.lex_state = 34},
  [354] = {.lex_state = 34},
  [355] = {.lex_state = 34},
  [356] = {.lex_state = 34},
  [357] = {.lex_state = 22},
  [358] = {.lex_state = 34},
  [359] = {.lex_state = 34},
  [360] = {.lex_state = 22},
  [361] = {.lex_state = 34},
  [362] = {.lex_state = 34},
  [363] = {.lex_state = 22},
  [364] = {.lex_state = 22},
  [365] = {.lex_state = 27},
  [366] = {.lex_state = 22},
  [367] = {.lex_state = 27},
  [368] = {.lex_state = 27},
  [369] = {.lex_state = 25},
  [370] = {.lex_state = 22},
  [371] = {.lex_state = 27},
  [372] = {.lex_state = 22},
  [373] = {.lex_state = 22},
  [374] = {.lex_state = 22},
  [375] = {.lex_state = 27},
  [376] = {.lex_state = 22},
  [377] = {.lex_state = 27},
  [378] = {.lex_state = 27},
  [379] = {.lex_state = 23},
  [380] = {.lex_state = 30},
  [381] = {.lex_state = 27},
  [382] = {.lex_state = 27},
  [383] = {.lex_state = 29},
  [384] = {.lex_state = 22},
  [385] = {.lex_state = 22},
  [386] = {.lex_state = 29},
  [387] = {.lex_state = 29},
  [388] = {.lex_state = 27},
  [389] = {.lex_state = 22},
  [390] = {.lex_state = 22},
  [391] = {.lex_state = 29},
  [392] = {.lex_state = 29},
  [393] = {.lex_state = 29},
  [394] = {.lex_state = 22},
  [395] = {.lex_state = 21},
  [396] = {.lex_state = 21},
  [397] = {.lex_state = 27},
  [398] = {.lex_state = 21},
  [399] = {.lex_state = 29},
  [400] = {.lex_state = 27},
  [401] = {.lex_state = 29},
  [402] = {.lex_state = 21},
  [403] = {.lex_state = 22},
  [404] = {.lex_state = 21},
  [405] = {.lex_state = 21},
  [406] = {.lex_state = 29},
  [407] = {.lex_state = 27},
  [408] = {.lex_state = 27},
  [409] = {.lex_state = 29},
  [410] = {.lex_state = 29},
  [411] = {.lex_state = 22},
  [412] = {.lex_state = 29},
  [413] = {.lex_state = 22},
  [414] = {.lex_state = 29},
  [415] = {.lex_state = 21},
  [416] = {.lex_state = 21},
  [417] = {.lex_state = 29},
  [418] = {.lex_state = 21},
  [419] = {.lex_state = 21},
  [420] = {.lex_state = 27},
  [421] = {.lex_state = 21},
  [422] = {.lex_state = 27},
  [423] = {.lex_state = 27},
  [424] = {.lex_state = 29},
  [425] = {.lex_state = 21},
  [426] = {.lex_state = 29},
  [427] = {.lex_state = 27},
  [428] = {.lex_state = 21},
  [429] = {.lex_state = 21},
  [430] = {.lex_state = 21},
  [431] = {.lex_state = 21},
  [432] = {.lex_state = 21},
  [433] = {.lex_state = 21},
  [434] = {.lex_state = 27},
  [435] = {.lex_state = 21},
  [436] = {.lex_state = 22},
  [437] = {.lex_state = 21},
  [438] = {.lex_state = 21},
  [439] = {.lex_state = 21},
  [440] = {.lex_state = 21},
  [441] = {.lex_state = 21},
  [442] = {.lex_state = 21},
  [443] = {.lex_state = 24},
  [444] = {.lex_state = 29},
  [445] = {.lex_state = 21},
  [446] = {.lex_state = 29},
  [447] = {.lex_state = 22},
  [448] = {.lex_state = 21},
  [449] = {.lex_state = 24},
  [450] = {.lex_state = 0},
  [451] = {.lex_state = 22},
  [452] = {.lex_state = 29},
  [453] = {.lex_state = 22},
  [454] = {.lex_state = 21},
  [455] = {.lex_state = 21},
  [456] = {.lex_state = 27},
  [457] = {.lex_state = 21},
  [458] = {.lex_state = 21},
  [459] = {.lex_state = 21},
  [460] = {.lex_state = 21},
  [461] = {.lex_state = 21},
  [462] = {.lex_state = 22},
  [463] = {.lex_state = 23},
  [464] = {.lex_state = 27},
  [465] = {.lex_state = 29},
  [466] = {.lex_state = 23},
  [467] = {.lex_state = 29},
  [468] = {.lex_state = 21},
  [469] = {.lex_state = 27},
  [470] = {.lex_state = 21},
  [471] = {.lex_state = 27},
  [472] = {.lex_state = 28},
  [473] = {.lex_state = 0},
  [474] = {.lex_state = 27},
  [475] = {.lex_state = 27},
  [476] = {.lex_state = 28},
  [477] = {.lex_state = 28},
  [478] = {.lex_state = 27},
  [479] = {.lex_state = 24},
  [480] = {.lex_state = 27},
  [481] = {.lex_state = 0},
  [482] = {.lex_state = 21},
  [483] = {.lex_state = 27},
  [484] = {.lex_state = 28},
  [485] = {.lex_state = 23},
  [486] = {.lex_state = 27},
  [487] = {.lex_state = 27},
  [488] = {.lex_state = 0},
  [489] = {.lex_state = 27},
  [490] = {.lex_state = 0},
  [491] = {.lex_state = 0},
  [492] = {.lex_state = 28},
  [493] = {.lex_state = 0},
  [494] = {.lex_state = 27},
  [495] = {.lex_state = 27},
  [496] = {.lex_state = 28},
  [497] = {.lex_state = 0},
  [498] = {.lex_state = 27},
  [499] = {.lex_state = 0},
  [500] = {.lex_state = 27},
  [501] = {.lex_state = 27},
  [502] = {.lex_state = 28},
  [503] = {.lex_state = 27},
  [504] = {.lex_state = 28},
  [505] = {.lex_state = 27},
  [506] = {.lex_state = 27},
  [507] = {.lex_state = 28},
  [508] = {.lex_state = 0},
  [509] = {.lex_state = 28},
  [510] = {.lex_state = 28},
  [511] = {.lex_state = 27},
  [512] = {.lex_state = 27},
  [513] = {.lex_state = 27},
  [514] = {.lex_state = 27},
  [515] = {.lex_state = 27},
  [516] = {.lex_state = 27},
  [517] = {.lex_state = 27},
  [518] = {.lex_state = 27},
  [519] = {.lex_state = 0},
  [520] = {.lex_state = 27},
  [521] = {.lex_state = 27},
  [522] = {.lex_state = 27},
  [523] = {.lex_state = 27},
  [524] = {.lex_state = 27},
  [525] = {.lex_state = 27},
  [526] = {.lex_state = 27},
  [527] = {.lex_state = 27},
  [528] = {.lex_state = 27},
  [529] = {.lex_state = 27},
  [530] = {.lex_state = 27},
  [531] = {.lex_state = 0},
  [532] = {.lex_state = 27},
  [533] = {.lex_state = 27},
  [534] = {.lex_state = 27},
  [535] = {.lex_state = 27},
  [536] = {.lex_state = 0},
  [537] = {.lex_state = 0},
  [538] = {.lex_state = 0},
  [539] = {.lex_state = 0},
  [540] = {.lex_state = 0},
  [541] = {.lex_state = 0},
  [542] = {.lex_state = 0},
  [543] = {.lex_state = 0},
  [544] = {.lex_state = 0},
  [545] = {.lex_state = 0},
  [546] = {.lex_state = 0},
  [547] = {.lex_state = 0},
  [548] = {.lex_state = 0},
  [549] = {.lex_state = 0},
  [550] = {.lex_state = 0},
  [551] = {.lex_state = 0},
  [552] = {.lex_state = 0},
  [553] = {.lex_state = 0},
  [554] = {.lex_state = 0},
  [555] = {.lex_state = 0},
  [556] = {.lex_state = 0},
  [557] = {.lex_state = 0},
  [558] = {.lex_state = 0},
  [559] = {.lex_state = 0},
  [560] = {.lex_state = 0},
  [561] = {.lex_state = 0},
  [562] = {.lex_state = 0},
  [563] = {.lex_state = 0},
  [564] = {.lex_state = 0},
  [565] = {.lex_state = 0},
  [566] = {.lex_state = 0},
  [567] = {.lex_state = 0},
  [568] = {.lex_state = 0},
  [569] = {.lex_state = 0},
  [570] = {.lex_state = 0},
  [571] = {.lex_state = 0},
  [572] = {.lex_state = 0},
  [573] = {.lex_state = 0},
  [574] = {.lex_state = 0},
  [575] = {.lex_state = 0},
  [576] = {.lex_state = 432},
  [577] = {.lex_state = 0},
  [578] = {.lex_state = 0},
  [579] = {.lex_state = 0},
  [580] = {.lex_state = 0},
  [581] = {.lex_state = 0},
  [582] = {.lex_state = 0},
  [583] = {.lex_state = 0},
  [584] = {.lex_state = 0},
  [585] = {.lex_state = 0},
  [586] = {.lex_state = 0},
  [587] = {.lex_state = 0},
  [588] = {.lex_state = 0},
  [589] = {.lex_state = 0},
  [590] = {.lex_state = 0},
  [591] = {.lex_state = 0},
  [592] = {.lex_state = 0},
  [593] = {.lex_state = 0},
  [594] = {.lex_state = 0},
  [595] = {.lex_state = 0},
  [596] = {.lex_state = 0},
  [597] = {.lex_state = 172},
  [598] = {.lex_state = 172},
  [599] = {.lex_state = 0},
  [600] = {.lex_state = 428},
  [601] = {.lex_state = 432},
  [602] = {.lex_state = 0},
  [603] = {.lex_state = 172},
  [604] = {.lex_state = 0},
  [605] = {.lex_state = 0},
  [606] = {.lex_state = 0},
  [607] = {.lex_state = 0},
  [608] = {.lex_state = 0},
  [609] = {.lex_state = 0},
  [610] = {.lex_state = 0},
  [611] = {.lex_state = 0},
  [612] = {.lex_state = 0},
  [613] = {.lex_state = 0},
  [614] = {.lex_state = 0},
  [615] = {.lex_state = 0},
  [616] = {.lex_state = 172},
  [617] = {.lex_state = 0},
  [618] = {.lex_state = 428},
  [619] = {.lex_state = 432},
  [620] = {.lex_state = 0},
  [621] = {.lex_state = 172},
  [622] = {.lex_state = 28},
  [623] = {.lex_state = 172},
  [624] = {.lex_state = 0},
  [625] = {.lex_state = 428},
  [626] = {.lex_state = 432},
  [627] = {.lex_state = 172},
  [628] = {.lex_state = 0},
  [629] = {.lex_state = 172},
  [630] = {.lex_state = 172},
  [631] = {.lex_state = 428},
  [632] = {.lex_state = 432},
  [633] = {.lex_state = 172},
  [634] = {.lex_state = 428},
  [635] = {.lex_state = 432},
  [636] = {.lex_state = 428},
  [637] = {.lex_state = 432},
  [638] = {.lex_state = 0},
  [639] = {.lex_state = 0},
  [640] = {.lex_state = 428},
  [641] = {.lex_state = 432},
  [642] = {.lex_state = 0},
  [643] = {.lex_state = 0},
  [644] = {.lex_state = 428},
  [645] = {.lex_state = 432},
  [646] = {.lex_state = 0},
  [647] = {.lex_state = 428},
  [648] = {.lex_state = 432},
  [649] = {.lex_state = 0},
  [650] = {.lex_state = 0},
  [651] = {.lex_state = 0},
  [652] = {.lex_state = 0},
  [653] = {.lex_state = 0},
  [654] = {.lex_state = 0},
  [655] = {.lex_state = 0},
  [656] = {.lex_state = 0},
  [657] = {.lex_state = 0},
  [658] = {.lex_state = 0},
  [659] = {.lex_state = 0},
  [660] = {.lex_state = 0},
  [661] = {.lex_state = 0},
  [662] = {.lex_state = 0},
  [663] = {.lex_state = 0},
  [664] = {.lex_state = 0},
  [665] = {.lex_state = 0},
  [666] = {.lex_state = 0},
  [667] = {.lex_state = 0},
  [668] = {.lex_state = 0},
  [669] = {.lex_state = 0},
  [670] = {.lex_state = 428},
  [671] = {.lex_state = 0},
  [672] = {.lex_state = 0},
  [673] = {.lex_state = 0},
  [674] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_AT_STAR] = ACTIONS(1),
    [aux_sym_razor_comment_token2] = ACTIONS(1),
    [anon_sym_STAR_AT] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [anon_sym_using] = ACTIONS(1),
    [anon_sym_static] = ACTIONS(1),
    [anon_sym_namespace] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [anon_sym_page] = ACTIONS(1),
    [anon_sym_model] = ACTIONS(1),
    [anon_sym_implements] = ACTIONS(1),
    [anon_sym_layout] = ACTIONS(1),
    [anon_sym__null] = ACTIONS(1),
    [anon_sym_attribute] = ACTIONS(1),
    [anon_sym_ATcode] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_ATfunctions] = ACTIONS(1),
    [anon_sym_typeparam] = ACTIONS(1),
    [anon_sym_preservewhitespace] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [anon_sym_rendermode] = ACTIONS(1),
    [anon_sym_AT_LBRACE] = ACTIONS(1),
    [anon_sym_AT_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_SLASH_GT] = ACTIONS(1),
    [anon_sym_LT_SLASH] = ACTIONS(1),
    [anon_sym_DASH] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_if] = ACTIONS(1),
    [anon_sym_else] = ACTIONS(1),
    [anon_sym_foreach] = ACTIONS(1),
    [anon_sym_in] = ACTIONS(1),
    [anon_sym_for] = ACTIONS(1),
    [anon_sym_SEMI] = ACTIONS(1),
    [anon_sym_while] = ACTIONS(1),
    [anon_sym_switch] = ACTIONS(1),
    [anon_sym_case] = ACTIONS(1),
    [anon_sym_default] = ACTIONS(1),
    [anon_sym_try] = ACTIONS(1),
    [anon_sym_catch] = ACTIONS(1),
    [anon_sym_finally] = ACTIONS(1),
    [anon_sym_lock] = ACTIONS(1),
  },
  [1] = {
    [sym_document] = STATE(617),
    [sym_razor_comment] = STATE(4),
    [sym_directive] = STATE(4),
    [sym_code_directive] = STATE(4),
    [sym_functions_directive] = STATE(4),
    [sym_code_block] = STATE(4),
    [sym_inline_expression] = STATE(4),
    [sym_explicit_expression] = STATE(4),
    [sym_markup] = STATE(4),
    [sym_self_closing_element] = STATE(243),
    [sym_normal_element] = STATE(243),
    [sym_start_tag] = STATE(39),
    [sym_control_structure] = STATE(4),
    [aux_sym_document_repeat1] = STATE(4),
    [ts_builtin_sym_end] = ACTIONS(3),
    [anon_sym_AT_STAR] = ACTIONS(5),
    [anon_sym_AT] = ACTIONS(7),
    [anon_sym_ATcode] = ACTIONS(9),
    [anon_sym_ATfunctions] = ACTIONS(11),
    [anon_sym_AT_LBRACE] = ACTIONS(13),
    [anon_sym_AT_LPAREN] = ACTIONS(15),
    [anon_sym_LT] = ACTIONS(17),
    [sym_text] = ACTIONS(19),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 25,
    ACTIONS(21), 1,
      anon_sym_using,
    ACTIONS(23), 1,
      anon_sym_namespace,
    ACTIONS(25), 1,
      anon_sym_page,
    ACTIONS(27), 1,
      anon_sym_inject,
    ACTIONS(29), 1,
      anon_sym_model,
    ACTIONS(31), 1,
      anon_sym_implements,
    ACTIONS(33), 1,
      anon_sym_inherits,
    ACTIONS(35), 1,
      anon_sym_layout,
    ACTIONS(37), 1,
      anon_sym_attribute,
    ACTIONS(39), 1,
      anon_sym_typeparam,
    ACTIONS(41), 1,
      anon_sym_preservewhitespace,
    ACTIONS(43), 1,
      anon_sym_rendermode,
    ACTIONS(45), 1,
      aux_sym_csharp_identifier_token1,
    ACTIONS(47), 1,
      anon_sym_if,
    ACTIONS(49), 1,
      anon_sym_foreach,
    ACTIONS(51), 1,
      anon_sym_for,
    ACTIONS(53), 1,
      anon_sym_while,
    ACTIONS(55), 1,
      anon_sym_switch,
    ACTIONS(57), 1,
      anon_sym_try,
    ACTIONS(59), 1,
      anon_sym_lock,
    STATE(156), 1,
      sym_csharp_identifier,
    STATE(235), 1,
      sym_method_call,
    STATE(238), 1,
      sym_member_access,
    STATE(236), 8,
      sym_if_statement,
      sym_foreach_statement,
      sym_for_statement,
      sym_while_statement,
      sym_switch_statement,
      sym_using_statement,
      sym_try_statement,
      sym_lock_statement,
    STATE(246), 12,
      sym_using_directive,
      sym_page_directive,
      sym_inject_directive,
      sym_model_directive,
      sym_implements_directive,
      sym_inherits_directive,
      sym_layout_directive,
      sym_attribute_directive,
      sym_namespace_directive,
      sym_typeparam_directive,
      sym_preservewhitespace_directive,
      sym_rendermode_directive,
  [94] = 12,
    ACTIONS(61), 1,
      ts_builtin_sym_end,
    ACTIONS(63), 1,
      anon_sym_AT_STAR,
    ACTIONS(66), 1,
      anon_sym_AT,
    ACTIONS(69), 1,
      anon_sym_ATcode,
    ACTIONS(72), 1,
      anon_sym_ATfunctions,
    ACTIONS(75), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(78), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(81), 1,
      anon_sym_LT,
    ACTIONS(84), 1,
      sym_text,
    STATE(39), 1,
      sym_start_tag,
    STATE(243), 2,
      sym_self_closing_element,
      sym_normal_element,
    STATE(3), 10,
      sym_razor_comment,
      sym_directive,
      sym_code_directive,
      sym_functions_directive,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_markup,
      sym_control_structure,
      aux_sym_document_repeat1,
  [141] = 12,
    ACTIONS(5), 1,
      anon_sym_AT_STAR,
    ACTIONS(7), 1,
      anon_sym_AT,
    ACTIONS(9), 1,
      anon_sym_ATcode,
    ACTIONS(11), 1,
      anon_sym_ATfunctions,
    ACTIONS(13), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(15), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(17), 1,
      anon_sym_LT,
    ACTIONS(19), 1,
      sym_text,
    ACTIONS(87), 1,
      ts_builtin_sym_end,
    STATE(39), 1,
      sym_start_tag,
    STATE(243), 2,
      sym_self_closing_element,
      sym_normal_element,
    STATE(3), 10,
      sym_razor_comment,
      sym_directive,
      sym_code_directive,
      sym_functions_directive,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_markup,
      sym_control_structure,
      aux_sym_document_repeat1,
  [188] = 13,
    ACTIONS(89), 1,
      anon_sym_AT_STAR,
    ACTIONS(91), 1,
      anon_sym_AT,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    ACTIONS(95), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(97), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(99), 1,
      anon_sym_LT,
    ACTIONS(101), 1,
      anon_sym_DQUOTE,
    ACTIONS(103), 1,
      anon_sym_SQUOTE,
    STATE(32), 1,
      sym_start_tag,
    ACTIONS(105), 2,
      anon_sym_case,
      anon_sym_default,
    STATE(166), 2,
      sym_switch_label,
      aux_sym_switch_section_repeat1,
    STATE(473), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(64), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [236] = 13,
    ACTIONS(107), 1,
      anon_sym_using,
    ACTIONS(109), 1,
      aux_sym_csharp_identifier_token1,
    ACTIONS(111), 1,
      anon_sym_if,
    ACTIONS(113), 1,
      anon_sym_foreach,
    ACTIONS(115), 1,
      anon_sym_for,
    ACTIONS(117), 1,
      anon_sym_while,
    ACTIONS(119), 1,
      anon_sym_switch,
    ACTIONS(121), 1,
      anon_sym_try,
    ACTIONS(123), 1,
      anon_sym_lock,
    STATE(209), 1,
      sym_csharp_identifier,
    STATE(319), 1,
      sym_member_access,
    STATE(320), 1,
      sym_method_call,
    STATE(335), 8,
      sym_if_statement,
      sym_foreach_statement,
      sym_for_statement,
      sym_while_statement,
      sym_switch_statement,
      sym_using_statement,
      sym_try_statement,
      sym_lock_statement,
  [283] = 10,
    ACTIONS(125), 1,
      ts_builtin_sym_end,
    ACTIONS(127), 1,
      anon_sym_AT_STAR,
    ACTIONS(130), 1,
      anon_sym_AT,
    ACTIONS(135), 1,
      anon_sym_LBRACE,
    ACTIONS(137), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(140), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(142), 1,
      anon_sym_DQUOTE,
    ACTIONS(144), 1,
      anon_sym_SQUOTE,
    STATE(8), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
    ACTIONS(133), 7,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [324] = 10,
    ACTIONS(146), 1,
      ts_builtin_sym_end,
    ACTIONS(148), 1,
      anon_sym_AT_STAR,
    ACTIONS(151), 1,
      anon_sym_AT,
    ACTIONS(156), 1,
      anon_sym_LBRACE,
    ACTIONS(159), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(162), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(165), 1,
      anon_sym_DQUOTE,
    ACTIONS(168), 1,
      anon_sym_SQUOTE,
    STATE(8), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
    ACTIONS(154), 7,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [365] = 10,
    ACTIONS(146), 1,
      ts_builtin_sym_end,
    ACTIONS(171), 1,
      anon_sym_AT_STAR,
    ACTIONS(174), 1,
      anon_sym_AT,
    ACTIONS(177), 1,
      anon_sym_LBRACE,
    ACTIONS(180), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(183), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(186), 1,
      anon_sym_DQUOTE,
    ACTIONS(189), 1,
      anon_sym_SQUOTE,
    STATE(9), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
    ACTIONS(154), 6,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_else,
      sym_text,
  [405] = 12,
    ACTIONS(47), 1,
      anon_sym_if,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(200), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(202), 1,
      anon_sym_LT,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    STATE(39), 1,
      sym_start_tag,
    STATE(233), 4,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
      sym_if_statement,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [449] = 10,
    ACTIONS(125), 1,
      ts_builtin_sym_end,
    ACTIONS(208), 1,
      anon_sym_AT_STAR,
    ACTIONS(211), 1,
      anon_sym_AT,
    ACTIONS(214), 1,
      anon_sym_LBRACE,
    ACTIONS(216), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(219), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(221), 1,
      anon_sym_DQUOTE,
    ACTIONS(223), 1,
      anon_sym_SQUOTE,
    STATE(9), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
    ACTIONS(133), 6,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_else,
      sym_text,
  [489] = 12,
    ACTIONS(111), 1,
      anon_sym_if,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(233), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    STATE(38), 1,
      sym_start_tag,
    STATE(361), 4,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
      sym_if_statement,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [533] = 10,
    ACTIONS(125), 1,
      ts_builtin_sym_end,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    ACTIONS(241), 1,
      anon_sym_AT_STAR,
    ACTIONS(244), 1,
      anon_sym_AT,
    ACTIONS(247), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(250), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(133), 5,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      sym_text,
    STATE(16), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [572] = 9,
    ACTIONS(252), 1,
      anon_sym_AT_STAR,
    ACTIONS(255), 1,
      anon_sym_AT,
    ACTIONS(258), 1,
      anon_sym_LBRACE,
    ACTIONS(260), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(263), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(265), 1,
      anon_sym_DQUOTE,
    ACTIONS(267), 1,
      anon_sym_SQUOTE,
    STATE(15), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
    ACTIONS(133), 6,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [609] = 9,
    ACTIONS(269), 1,
      anon_sym_AT_STAR,
    ACTIONS(272), 1,
      anon_sym_AT,
    ACTIONS(275), 1,
      anon_sym_LBRACE,
    ACTIONS(278), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(281), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(284), 1,
      anon_sym_DQUOTE,
    ACTIONS(287), 1,
      anon_sym_SQUOTE,
    STATE(15), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
    ACTIONS(154), 6,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [646] = 10,
    ACTIONS(146), 1,
      ts_builtin_sym_end,
    ACTIONS(290), 1,
      anon_sym_AT_STAR,
    ACTIONS(293), 1,
      anon_sym_AT,
    ACTIONS(296), 1,
      anon_sym_LBRACE,
    ACTIONS(299), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(302), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(305), 1,
      anon_sym_DQUOTE,
    ACTIONS(308), 1,
      anon_sym_SQUOTE,
    ACTIONS(154), 5,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      sym_text,
    STATE(16), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [685] = 5,
    ACTIONS(311), 1,
      ts_builtin_sym_end,
    ACTIONS(315), 1,
      anon_sym_LPAREN,
    ACTIONS(317), 1,
      anon_sym_DOT,
    STATE(18), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [714] = 4,
    ACTIONS(317), 1,
      anon_sym_DOT,
    ACTIONS(319), 1,
      ts_builtin_sym_end,
    STATE(40), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [740] = 11,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(200), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(202), 1,
      anon_sym_LT,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    STATE(39), 1,
      sym_start_tag,
    STATE(284), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [780] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(331), 1,
      anon_sym_LT_SLASH,
    ACTIONS(333), 1,
      sym_text,
    STATE(38), 1,
      sym_start_tag,
    STATE(218), 1,
      sym_end_tag,
    STATE(50), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [818] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(331), 1,
      anon_sym_LT_SLASH,
    ACTIONS(335), 1,
      sym_text,
    STATE(38), 1,
      sym_start_tag,
    STATE(212), 1,
      sym_end_tag,
    STATE(20), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [856] = 11,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(233), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    STATE(38), 1,
      sym_start_tag,
    STATE(331), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [896] = 11,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(233), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    STATE(38), 1,
      sym_start_tag,
    STATE(355), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [936] = 5,
    ACTIONS(311), 1,
      ts_builtin_sym_end,
    ACTIONS(337), 1,
      anon_sym_LPAREN,
    ACTIONS(339), 1,
      anon_sym_DOT,
    STATE(51), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [964] = 11,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(233), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    STATE(38), 1,
      sym_start_tag,
    STATE(359), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1004] = 11,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(200), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(202), 1,
      anon_sym_LT,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    STATE(39), 1,
      sym_start_tag,
    STATE(244), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1044] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(333), 1,
      sym_text,
    ACTIONS(341), 1,
      anon_sym_LT_SLASH,
    STATE(38), 1,
      sym_start_tag,
    STATE(297), 1,
      sym_end_tag,
    STATE(50), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1082] = 11,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(233), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    STATE(38), 1,
      sym_start_tag,
    STATE(337), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1122] = 11,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(233), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    STATE(38), 1,
      sym_start_tag,
    STATE(334), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1162] = 11,
    ACTIONS(343), 1,
      anon_sym_AT_STAR,
    ACTIONS(345), 1,
      anon_sym_AT,
    ACTIONS(347), 1,
      anon_sym_LBRACE,
    ACTIONS(349), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(351), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(353), 1,
      anon_sym_LT,
    ACTIONS(355), 1,
      anon_sym_DQUOTE,
    ACTIONS(357), 1,
      anon_sym_SQUOTE,
    STATE(33), 1,
      sym_start_tag,
    STATE(298), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(42), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1202] = 11,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(233), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    STATE(38), 1,
      sym_start_tag,
    STATE(344), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1242] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(359), 1,
      anon_sym_LT_SLASH,
    ACTIONS(361), 1,
      sym_text,
    STATE(38), 1,
      sym_start_tag,
    STATE(490), 1,
      sym_end_tag,
    STATE(37), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1280] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(341), 1,
      anon_sym_LT_SLASH,
    ACTIONS(363), 1,
      sym_text,
    STATE(38), 1,
      sym_start_tag,
    STATE(310), 1,
      sym_end_tag,
    STATE(27), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1318] = 11,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(200), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(202), 1,
      anon_sym_LT,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    STATE(39), 1,
      sym_start_tag,
    STATE(248), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1358] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(333), 1,
      sym_text,
    ACTIONS(365), 1,
      anon_sym_LT_SLASH,
    STATE(38), 1,
      sym_start_tag,
    STATE(342), 1,
      sym_end_tag,
    STATE(50), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1396] = 11,
    ACTIONS(214), 1,
      anon_sym_LBRACE,
    ACTIONS(221), 1,
      anon_sym_DQUOTE,
    ACTIONS(223), 1,
      anon_sym_SQUOTE,
    ACTIONS(367), 1,
      anon_sym_AT_STAR,
    ACTIONS(369), 1,
      anon_sym_AT,
    ACTIONS(371), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(373), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(375), 1,
      anon_sym_LT,
    STATE(21), 1,
      sym_start_tag,
    STATE(220), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(11), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1436] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(333), 1,
      sym_text,
    ACTIONS(359), 1,
      anon_sym_LT_SLASH,
    STATE(38), 1,
      sym_start_tag,
    STATE(493), 1,
      sym_end_tag,
    STATE(50), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1474] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(365), 1,
      anon_sym_LT_SLASH,
    ACTIONS(377), 1,
      sym_text,
    STATE(38), 1,
      sym_start_tag,
    STATE(339), 1,
      sym_end_tag,
    STATE(35), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1512] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(379), 1,
      anon_sym_LT_SLASH,
    ACTIONS(381), 1,
      sym_text,
    STATE(38), 1,
      sym_start_tag,
    STATE(240), 1,
      sym_end_tag,
    STATE(45), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1550] = 4,
    ACTIONS(383), 1,
      ts_builtin_sym_end,
    ACTIONS(387), 1,
      anon_sym_DOT,
    STATE(40), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [1576] = 11,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(200), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(202), 1,
      anon_sym_LT,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    STATE(39), 1,
      sym_start_tag,
    STATE(262), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1616] = 9,
    ACTIONS(347), 1,
      anon_sym_LBRACE,
    ACTIONS(355), 1,
      anon_sym_DQUOTE,
    ACTIONS(357), 1,
      anon_sym_SQUOTE,
    ACTIONS(390), 1,
      anon_sym_AT_STAR,
    ACTIONS(393), 1,
      anon_sym_AT,
    ACTIONS(396), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(399), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(133), 5,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
    STATE(43), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1652] = 9,
    ACTIONS(401), 1,
      anon_sym_AT_STAR,
    ACTIONS(404), 1,
      anon_sym_AT,
    ACTIONS(407), 1,
      anon_sym_LBRACE,
    ACTIONS(410), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(413), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(416), 1,
      anon_sym_DQUOTE,
    ACTIONS(419), 1,
      anon_sym_SQUOTE,
    ACTIONS(154), 5,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
    STATE(43), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1688] = 2,
    ACTIONS(422), 1,
      ts_builtin_sym_end,
    ACTIONS(424), 16,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [1710] = 10,
    ACTIONS(235), 1,
      anon_sym_LT,
    ACTIONS(323), 1,
      anon_sym_AT_STAR,
    ACTIONS(325), 1,
      anon_sym_AT,
    ACTIONS(327), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(329), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(333), 1,
      sym_text,
    ACTIONS(379), 1,
      anon_sym_LT_SLASH,
    STATE(38), 1,
      sym_start_tag,
    STATE(270), 1,
      sym_end_tag,
    STATE(50), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1748] = 11,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(200), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(202), 1,
      anon_sym_LT,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    STATE(39), 1,
      sym_start_tag,
    STATE(234), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1788] = 11,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(200), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(202), 1,
      anon_sym_LT,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    STATE(39), 1,
      sym_start_tag,
    STATE(242), 3,
      sym_csharp_block_content,
      sym_self_closing_element,
      sym_normal_element,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [1828] = 2,
    ACTIONS(422), 1,
      ts_builtin_sym_end,
    ACTIONS(424), 15,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [1849] = 5,
    ACTIONS(311), 1,
      ts_builtin_sym_end,
    ACTIONS(426), 1,
      anon_sym_LPAREN,
    ACTIONS(428), 1,
      anon_sym_DOT,
    STATE(72), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [1876] = 9,
    ACTIONS(430), 1,
      anon_sym_AT_STAR,
    ACTIONS(433), 1,
      anon_sym_AT,
    ACTIONS(436), 1,
      anon_sym_AT_LBRACE,
    ACTIONS(439), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(442), 1,
      anon_sym_LT,
    ACTIONS(445), 1,
      anon_sym_LT_SLASH,
    ACTIONS(447), 1,
      sym_text,
    STATE(38), 1,
      sym_start_tag,
    STATE(50), 8,
      sym_razor_comment,
      sym_code_block,
      sym_inline_expression,
      sym_explicit_expression,
      sym_self_closing_element,
      sym_normal_element,
      sym_control_structure,
      aux_sym_normal_element_repeat1,
  [1911] = 4,
    ACTIONS(319), 1,
      ts_builtin_sym_end,
    ACTIONS(339), 1,
      anon_sym_DOT,
    STATE(52), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [1936] = 4,
    ACTIONS(383), 1,
      ts_builtin_sym_end,
    ACTIONS(450), 1,
      anon_sym_DOT,
    STATE(52), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [1961] = 2,
    ACTIONS(383), 1,
      ts_builtin_sym_end,
    ACTIONS(385), 15,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [1982] = 9,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    ACTIONS(453), 1,
      anon_sym_AT_STAR,
    ACTIONS(456), 1,
      anon_sym_AT,
    ACTIONS(459), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(462), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(133), 4,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_text,
    STATE(55), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [2017] = 9,
    ACTIONS(464), 1,
      anon_sym_AT_STAR,
    ACTIONS(467), 1,
      anon_sym_AT,
    ACTIONS(470), 1,
      anon_sym_LBRACE,
    ACTIONS(473), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(476), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(479), 1,
      anon_sym_DQUOTE,
    ACTIONS(482), 1,
      anon_sym_SQUOTE,
    ACTIONS(154), 4,
      anon_sym_AT_LBRACE,
      anon_sym_LT,
      anon_sym_LT_SLASH,
      sym_text,
    STATE(55), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [2052] = 4,
    ACTIONS(485), 1,
      anon_sym_LPAREN,
    ACTIONS(487), 1,
      anon_sym_DOT,
    STATE(67), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2077] = 2,
    ACTIONS(422), 1,
      ts_builtin_sym_end,
    ACTIONS(424), 15,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2098] = 4,
    ACTIONS(383), 1,
      ts_builtin_sym_end,
    ACTIONS(489), 1,
      anon_sym_DOT,
    STATE(58), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [2122] = 2,
    ACTIONS(383), 1,
      ts_builtin_sym_end,
    ACTIONS(385), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2142] = 2,
    ACTIONS(422), 1,
      ts_builtin_sym_end,
    ACTIONS(424), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2162] = 2,
    ACTIONS(492), 1,
      ts_builtin_sym_end,
    ACTIONS(494), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2182] = 2,
    ACTIONS(496), 1,
      ts_builtin_sym_end,
    ACTIONS(498), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2202] = 2,
    ACTIONS(422), 1,
      ts_builtin_sym_end,
    ACTIONS(424), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [2222] = 9,
    ACTIONS(89), 1,
      anon_sym_AT_STAR,
    ACTIONS(91), 1,
      anon_sym_AT,
    ACTIONS(93), 1,
      anon_sym_LBRACE,
    ACTIONS(95), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(101), 1,
      anon_sym_DQUOTE,
    ACTIONS(103), 1,
      anon_sym_SQUOTE,
    ACTIONS(500), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(133), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
    STATE(75), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [2256] = 1,
    ACTIONS(424), 15,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2274] = 2,
    ACTIONS(502), 1,
      ts_builtin_sym_end,
    ACTIONS(504), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2294] = 3,
    ACTIONS(487), 1,
      anon_sym_DOT,
    STATE(77), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2316] = 2,
    ACTIONS(506), 1,
      ts_builtin_sym_end,
    ACTIONS(508), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2336] = 2,
    ACTIONS(510), 1,
      ts_builtin_sym_end,
    ACTIONS(512), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2356] = 2,
    ACTIONS(514), 1,
      ts_builtin_sym_end,
    ACTIONS(516), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2376] = 9,
    ACTIONS(522), 1,
      anon_sym_DOT,
    ACTIONS(524), 1,
      anon_sym_LT,
    ACTIONS(527), 1,
      anon_sym_LBRACK,
    STATE(88), 1,
      aux_sym_csharp_type_repeat1,
    STATE(90), 1,
      sym_generic_args,
    STATE(190), 1,
      aux_sym_array_suffix_repeat1,
    STATE(258), 1,
      sym_array_suffix,
    ACTIONS(520), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(518), 6,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
  [2410] = 4,
    ACTIONS(319), 1,
      ts_builtin_sym_end,
    ACTIONS(428), 1,
      anon_sym_DOT,
    STATE(58), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [2434] = 2,
    ACTIONS(529), 1,
      ts_builtin_sym_end,
    ACTIONS(531), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2454] = 2,
    ACTIONS(533), 1,
      ts_builtin_sym_end,
    ACTIONS(535), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2474] = 9,
    ACTIONS(537), 1,
      anon_sym_AT_STAR,
    ACTIONS(540), 1,
      anon_sym_AT,
    ACTIONS(543), 1,
      anon_sym_LBRACE,
    ACTIONS(546), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(549), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(552), 1,
      anon_sym_DQUOTE,
    ACTIONS(555), 1,
      anon_sym_SQUOTE,
    ACTIONS(154), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
    STATE(75), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [2508] = 4,
    ACTIONS(558), 1,
      anon_sym_LPAREN,
    ACTIONS(560), 1,
      anon_sym_DOT,
    STATE(81), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [2532] = 3,
    ACTIONS(562), 1,
      anon_sym_DOT,
    STATE(77), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2554] = 2,
    ACTIONS(565), 1,
      ts_builtin_sym_end,
    ACTIONS(567), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2574] = 2,
    ACTIONS(510), 1,
      ts_builtin_sym_end,
    ACTIONS(512), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2593] = 2,
    ACTIONS(506), 1,
      ts_builtin_sym_end,
    ACTIONS(508), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2612] = 3,
    ACTIONS(560), 1,
      anon_sym_DOT,
    STATE(85), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [2633] = 6,
    ACTIONS(573), 1,
      anon_sym_catch,
    ACTIONS(575), 1,
      anon_sym_finally,
    STATE(278), 1,
      sym_finally_clause,
    ACTIONS(571), 2,
      anon_sym_AT,
      sym_text,
    STATE(89), 2,
      sym_catch_clause,
      aux_sym_try_statement_repeat1,
    ACTIONS(569), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [2660] = 10,
    ACTIONS(135), 1,
      anon_sym_LBRACE,
    ACTIONS(142), 1,
      anon_sym_DQUOTE,
    ACTIONS(144), 1,
      anon_sym_SQUOTE,
    ACTIONS(577), 1,
      anon_sym_AT_STAR,
    ACTIONS(579), 1,
      anon_sym_AT,
    ACTIONS(581), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(583), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(585), 1,
      anon_sym_LPAREN,
    STATE(202), 1,
      sym_csharp_block_content,
    STATE(7), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [2695] = 2,
    ACTIONS(565), 1,
      ts_builtin_sym_end,
    ACTIONS(567), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2714] = 3,
    ACTIONS(587), 1,
      anon_sym_DOT,
    STATE(85), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [2735] = 2,
    ACTIONS(383), 1,
      ts_builtin_sym_end,
    ACTIONS(385), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [2754] = 1,
    ACTIONS(385), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2771] = 7,
    ACTIONS(522), 1,
      anon_sym_DOT,
    ACTIONS(527), 1,
      anon_sym_LBRACK,
    STATE(171), 1,
      aux_sym_csharp_type_repeat1,
    STATE(190), 1,
      aux_sym_array_suffix_repeat1,
    STATE(273), 1,
      sym_array_suffix,
    ACTIONS(592), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(590), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [2800] = 6,
    ACTIONS(573), 1,
      anon_sym_catch,
    ACTIONS(575), 1,
      anon_sym_finally,
    STATE(263), 1,
      sym_finally_clause,
    ACTIONS(596), 2,
      anon_sym_AT,
      sym_text,
    STATE(115), 2,
      sym_catch_clause,
      aux_sym_try_statement_repeat1,
    ACTIONS(594), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [2827] = 7,
    ACTIONS(522), 1,
      anon_sym_DOT,
    ACTIONS(527), 1,
      anon_sym_LBRACK,
    STATE(97), 1,
      aux_sym_csharp_type_repeat1,
    STATE(190), 1,
      aux_sym_array_suffix_repeat1,
    STATE(273), 1,
      sym_array_suffix,
    ACTIONS(592), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(590), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [2856] = 10,
    ACTIONS(258), 1,
      anon_sym_LBRACE,
    ACTIONS(265), 1,
      anon_sym_DQUOTE,
    ACTIONS(267), 1,
      anon_sym_SQUOTE,
    ACTIONS(598), 1,
      anon_sym_AT_STAR,
    ACTIONS(600), 1,
      anon_sym_AT,
    ACTIONS(602), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(604), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(606), 1,
      anon_sym_LPAREN,
    STATE(277), 1,
      sym_csharp_block_content,
    STATE(14), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [2891] = 1,
    ACTIONS(424), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [2908] = 2,
    ACTIONS(533), 1,
      ts_builtin_sym_end,
    ACTIONS(535), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2927] = 2,
    ACTIONS(514), 1,
      ts_builtin_sym_end,
    ACTIONS(516), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2946] = 2,
    ACTIONS(529), 1,
      ts_builtin_sym_end,
    ACTIONS(531), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [2965] = 1,
    ACTIONS(424), 14,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [2982] = 7,
    ACTIONS(522), 1,
      anon_sym_DOT,
    ACTIONS(527), 1,
      anon_sym_LBRACK,
    STATE(171), 1,
      aux_sym_csharp_type_repeat1,
    STATE(190), 1,
      aux_sym_array_suffix_repeat1,
    STATE(285), 1,
      sym_array_suffix,
    ACTIONS(610), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(608), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [3011] = 2,
    ACTIONS(492), 1,
      ts_builtin_sym_end,
    ACTIONS(494), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [3030] = 2,
    ACTIONS(496), 1,
      ts_builtin_sym_end,
    ACTIONS(498), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [3049] = 4,
    ACTIONS(612), 1,
      anon_sym_LPAREN,
    ACTIONS(614), 1,
      anon_sym_DOT,
    STATE(113), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [3072] = 2,
    ACTIONS(422), 1,
      ts_builtin_sym_end,
    ACTIONS(424), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [3091] = 2,
    ACTIONS(502), 1,
      ts_builtin_sym_end,
    ACTIONS(504), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_else,
      sym_text,
  [3110] = 2,
    ACTIONS(514), 1,
      ts_builtin_sym_end,
    ACTIONS(516), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [3128] = 4,
    ACTIONS(616), 1,
      anon_sym_LPAREN,
    ACTIONS(618), 1,
      anon_sym_DOT,
    STATE(160), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [3150] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(593), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3182] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(664), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3214] = 9,
    ACTIONS(258), 1,
      anon_sym_LBRACE,
    ACTIONS(265), 1,
      anon_sym_DQUOTE,
    ACTIONS(267), 1,
      anon_sym_SQUOTE,
    ACTIONS(598), 1,
      anon_sym_AT_STAR,
    ACTIONS(600), 1,
      anon_sym_AT,
    ACTIONS(602), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(634), 1,
      aux_sym_csharp_block_content_token1,
    STATE(292), 1,
      sym_csharp_block_content,
    STATE(14), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3246] = 9,
    ACTIONS(133), 1,
      anon_sym_RBRACE,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    ACTIONS(636), 1,
      aux_sym_csharp_block_content_token1,
    STATE(118), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3278] = 9,
    ACTIONS(225), 1,
      anon_sym_AT_STAR,
    ACTIONS(227), 1,
      anon_sym_AT,
    ACTIONS(229), 1,
      anon_sym_LBRACE,
    ACTIONS(231), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(237), 1,
      anon_sym_DQUOTE,
    ACTIONS(239), 1,
      anon_sym_SQUOTE,
    ACTIONS(638), 1,
      aux_sym_csharp_block_content_token1,
    STATE(332), 1,
      sym_csharp_block_content,
    STATE(54), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3310] = 1,
    ACTIONS(424), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [3326] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(564), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3358] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(669), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3390] = 3,
    ACTIONS(614), 1,
      anon_sym_DOT,
    STATE(133), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [3410] = 9,
    ACTIONS(135), 1,
      anon_sym_LBRACE,
    ACTIONS(142), 1,
      anon_sym_DQUOTE,
    ACTIONS(144), 1,
      anon_sym_SQUOTE,
    ACTIONS(577), 1,
      anon_sym_AT_STAR,
    ACTIONS(579), 1,
      anon_sym_AT,
    ACTIONS(581), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(640), 1,
      aux_sym_csharp_block_content_token1,
    STATE(82), 1,
      sym_csharp_block_content,
    STATE(7), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3442] = 4,
    ACTIONS(646), 1,
      anon_sym_catch,
    STATE(115), 2,
      sym_catch_clause,
      aux_sym_try_statement_repeat1,
    ACTIONS(644), 3,
      anon_sym_AT,
      anon_sym_finally,
      sym_text,
    ACTIONS(642), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [3464] = 2,
    ACTIONS(510), 1,
      ts_builtin_sym_end,
    ACTIONS(512), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [3482] = 1,
    ACTIONS(512), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [3498] = 9,
    ACTIONS(154), 1,
      anon_sym_RBRACE,
    ACTIONS(649), 1,
      anon_sym_AT_STAR,
    ACTIONS(652), 1,
      anon_sym_AT,
    ACTIONS(655), 1,
      anon_sym_LBRACE,
    ACTIONS(658), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(661), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(664), 1,
      anon_sym_DQUOTE,
    ACTIONS(667), 1,
      anon_sym_SQUOTE,
    STATE(118), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3530] = 1,
    ACTIONS(531), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [3546] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(558), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3578] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(540), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3610] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(536), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3642] = 9,
    ACTIONS(135), 1,
      anon_sym_LBRACE,
    ACTIONS(142), 1,
      anon_sym_DQUOTE,
    ACTIONS(144), 1,
      anon_sym_SQUOTE,
    ACTIONS(577), 1,
      anon_sym_AT_STAR,
    ACTIONS(579), 1,
      anon_sym_AT,
    ACTIONS(581), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(640), 1,
      aux_sym_csharp_block_content_token1,
    STATE(182), 1,
      sym_csharp_block_content,
    STATE(7), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3674] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(605), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3706] = 1,
    ACTIONS(567), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [3722] = 1,
    ACTIONS(535), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [3738] = 9,
    ACTIONS(192), 1,
      anon_sym_AT_STAR,
    ACTIONS(194), 1,
      anon_sym_AT,
    ACTIONS(196), 1,
      anon_sym_LBRACE,
    ACTIONS(198), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(204), 1,
      anon_sym_DQUOTE,
    ACTIONS(206), 1,
      anon_sym_SQUOTE,
    ACTIONS(670), 1,
      aux_sym_csharp_block_content_token1,
    STATE(247), 1,
      sym_csharp_block_content,
    STATE(13), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3770] = 2,
    ACTIONS(502), 1,
      ts_builtin_sym_end,
    ACTIONS(504), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [3788] = 9,
    ACTIONS(258), 1,
      anon_sym_LBRACE,
    ACTIONS(265), 1,
      anon_sym_DQUOTE,
    ACTIONS(267), 1,
      anon_sym_SQUOTE,
    ACTIONS(598), 1,
      anon_sym_AT_STAR,
    ACTIONS(600), 1,
      anon_sym_AT,
    ACTIONS(602), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(634), 1,
      aux_sym_csharp_block_content_token1,
    STATE(155), 1,
      sym_csharp_block_content,
    STATE(14), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3820] = 1,
    ACTIONS(516), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [3836] = 1,
    ACTIONS(508), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [3852] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(581), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3884] = 3,
    ACTIONS(672), 1,
      anon_sym_DOT,
    STATE(133), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [3904] = 9,
    ACTIONS(258), 1,
      anon_sym_LBRACE,
    ACTIONS(265), 1,
      anon_sym_DQUOTE,
    ACTIONS(267), 1,
      anon_sym_SQUOTE,
    ACTIONS(598), 1,
      anon_sym_AT_STAR,
    ACTIONS(600), 1,
      anon_sym_AT,
    ACTIONS(602), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(634), 1,
      aux_sym_csharp_block_content_token1,
    STATE(287), 1,
      sym_csharp_block_content,
    STATE(14), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [3936] = 1,
    ACTIONS(498), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [3952] = 2,
    ACTIONS(492), 1,
      ts_builtin_sym_end,
    ACTIONS(494), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [3970] = 2,
    ACTIONS(496), 1,
      ts_builtin_sym_end,
    ACTIONS(498), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [3988] = 1,
    ACTIONS(494), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [4004] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(551), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [4036] = 2,
    ACTIONS(506), 1,
      ts_builtin_sym_end,
    ACTIONS(508), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [4054] = 9,
    ACTIONS(135), 1,
      anon_sym_LBRACE,
    ACTIONS(142), 1,
      anon_sym_DQUOTE,
    ACTIONS(144), 1,
      anon_sym_SQUOTE,
    ACTIONS(577), 1,
      anon_sym_AT_STAR,
    ACTIONS(579), 1,
      anon_sym_AT,
    ACTIONS(581), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(640), 1,
      aux_sym_csharp_block_content_token1,
    STATE(175), 1,
      sym_csharp_block_content,
    STATE(7), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [4086] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(572), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [4118] = 2,
    ACTIONS(533), 1,
      ts_builtin_sym_end,
    ACTIONS(535), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [4136] = 9,
    ACTIONS(620), 1,
      anon_sym_AT_STAR,
    ACTIONS(622), 1,
      anon_sym_AT,
    ACTIONS(624), 1,
      anon_sym_LBRACE,
    ACTIONS(626), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(628), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(630), 1,
      anon_sym_DQUOTE,
    ACTIONS(632), 1,
      anon_sym_SQUOTE,
    STATE(580), 1,
      sym_csharp_block_content,
    STATE(108), 5,
      sym_razor_comment,
      sym_inline_expression,
      sym_explicit_expression,
      sym_string_literal,
      aux_sym_csharp_block_content_repeat1,
  [4168] = 2,
    ACTIONS(565), 1,
      ts_builtin_sym_end,
    ACTIONS(567), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [4186] = 1,
    ACTIONS(504), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [4202] = 2,
    ACTIONS(529), 1,
      ts_builtin_sym_end,
    ACTIONS(531), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_ATcode,
      anon_sym_LBRACE,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      sym_text,
  [4220] = 1,
    ACTIONS(424), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4236] = 1,
    ACTIONS(385), 13,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4252] = 1,
    ACTIONS(535), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4267] = 1,
    ACTIONS(494), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4282] = 1,
    ACTIONS(508), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4297] = 1,
    ACTIONS(504), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4312] = 1,
    ACTIONS(385), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [4327] = 6,
    ACTIONS(675), 1,
      anon_sym_catch,
    ACTIONS(677), 1,
      anon_sym_finally,
    STATE(343), 1,
      sym_finally_clause,
    STATE(158), 2,
      sym_catch_clause,
      aux_sym_try_statement_repeat1,
    ACTIONS(571), 3,
      anon_sym_AT,
      anon_sym_LT,
      sym_text,
    ACTIONS(569), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
  [4352] = 5,
    ACTIONS(679), 1,
      anon_sym_LPAREN,
    ACTIONS(681), 1,
      anon_sym_DOT,
    STATE(192), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(311), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4375] = 1,
    ACTIONS(498), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4390] = 6,
    ACTIONS(675), 1,
      anon_sym_catch,
    ACTIONS(677), 1,
      anon_sym_finally,
    STATE(347), 1,
      sym_finally_clause,
    STATE(198), 2,
      sym_catch_clause,
      aux_sym_try_statement_repeat1,
    ACTIONS(596), 3,
      anon_sym_AT,
      anon_sym_LT,
      sym_text,
    ACTIONS(594), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
  [4415] = 1,
    ACTIONS(516), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4430] = 3,
    ACTIONS(618), 1,
      anon_sym_DOT,
    STATE(167), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [4449] = 4,
    ACTIONS(687), 1,
      anon_sym_DOT,
    STATE(170), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(685), 3,
      anon_sym_AT,
      anon_sym_EQ,
      sym_text,
    ACTIONS(683), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4470] = 1,
    ACTIONS(424), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [4485] = 4,
    ACTIONS(689), 1,
      anon_sym_DOT,
    STATE(163), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 3,
      anon_sym_AT,
      anon_sym_EQ,
      sym_text,
    ACTIONS(383), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4506] = 1,
    ACTIONS(512), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4521] = 5,
    ACTIONS(696), 1,
      anon_sym_DQUOTE,
    ACTIONS(698), 1,
      anon_sym_SQUOTE,
    STATE(251), 1,
      sym_string_literal,
    ACTIONS(694), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(692), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4544] = 3,
    ACTIONS(702), 2,
      anon_sym_case,
      anon_sym_default,
    STATE(166), 2,
      sym_switch_label,
      aux_sym_switch_section_repeat1,
    ACTIONS(700), 8,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [4563] = 3,
    ACTIONS(705), 1,
      anon_sym_DOT,
    STATE(167), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [4582] = 4,
    ACTIONS(712), 1,
      anon_sym_LT,
    STATE(197), 1,
      sym_generic_args,
    ACTIONS(710), 4,
      anon_sym_AT,
      anon_sym_DOT,
      anon_sym_LBRACK,
      sym_text,
    ACTIONS(708), 6,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
  [4603] = 1,
    ACTIONS(424), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [4618] = 4,
    ACTIONS(687), 1,
      anon_sym_DOT,
    STATE(163), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(717), 3,
      anon_sym_AT,
      anon_sym_EQ,
      sym_text,
    ACTIONS(715), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4639] = 4,
    ACTIONS(719), 1,
      anon_sym_DOT,
    STATE(171), 1,
      aux_sym_csharp_type_repeat1,
    ACTIONS(710), 3,
      anon_sym_AT,
      anon_sym_LBRACK,
      sym_text,
    ACTIONS(708), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4660] = 1,
    ACTIONS(531), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4675] = 1,
    ACTIONS(567), 12,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      anon_sym_else,
      sym_text,
  [4690] = 1,
    ACTIONS(494), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [4704] = 2,
    ACTIONS(724), 4,
      anon_sym_AT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
    ACTIONS(722), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4720] = 2,
    ACTIONS(424), 4,
      anon_sym_AT,
      anon_sym_LPAREN,
      anon_sym_DOT,
      sym_text,
    ACTIONS(422), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4736] = 1,
    ACTIONS(385), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [4750] = 1,
    ACTIONS(424), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [4764] = 2,
    ACTIONS(424), 4,
      anon_sym_AT,
      anon_sym_DOT,
      anon_sym_LBRACK,
      sym_text,
    ACTIONS(422), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4780] = 8,
    ACTIONS(726), 1,
      anon_sym_DOT,
    ACTIONS(728), 1,
      anon_sym_LT,
    ACTIONS(730), 1,
      anon_sym_LBRACK,
    STATE(274), 1,
      sym_generic_args,
    STATE(275), 1,
      aux_sym_csharp_type_repeat1,
    STATE(371), 1,
      aux_sym_array_suffix_repeat1,
    STATE(397), 1,
      sym_array_suffix,
    ACTIONS(518), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [4808] = 4,
    ACTIONS(732), 1,
      anon_sym_DOT,
    STATE(181), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(383), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4828] = 2,
    ACTIONS(737), 4,
      anon_sym_AT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
    ACTIONS(735), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4844] = 4,
    ACTIONS(739), 1,
      anon_sym_LPAREN,
    ACTIONS(741), 1,
      anon_sym_DOT,
    STATE(228), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 8,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [4864] = 2,
    ACTIONS(424), 4,
      anon_sym_AT,
      anon_sym_EQ,
      anon_sym_DOT,
      sym_text,
    ACTIONS(422), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4880] = 1,
    ACTIONS(512), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [4894] = 1,
    ACTIONS(531), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [4908] = 4,
    ACTIONS(681), 1,
      anon_sym_DOT,
    STATE(188), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(685), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(683), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4928] = 4,
    ACTIONS(681), 1,
      anon_sym_DOT,
    STATE(181), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(717), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(715), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4948] = 1,
    ACTIONS(535), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [4962] = 4,
    ACTIONS(527), 1,
      anon_sym_LBRACK,
    STATE(199), 1,
      aux_sym_array_suffix_repeat1,
    ACTIONS(745), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(743), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [4982] = 1,
    ACTIONS(567), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [4996] = 4,
    ACTIONS(681), 1,
      anon_sym_DOT,
    STATE(181), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(319), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5016] = 1,
    ACTIONS(504), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [5030] = 2,
    ACTIONS(385), 4,
      anon_sym_AT,
      anon_sym_EQ,
      anon_sym_DOT,
      sym_text,
    ACTIONS(383), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5046] = 1,
    ACTIONS(498), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [5060] = 2,
    ACTIONS(749), 4,
      anon_sym_AT,
      anon_sym_DOT,
      anon_sym_LBRACK,
      sym_text,
    ACTIONS(747), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5076] = 2,
    ACTIONS(753), 4,
      anon_sym_AT,
      anon_sym_DOT,
      anon_sym_LBRACK,
      sym_text,
    ACTIONS(751), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5092] = 4,
    ACTIONS(755), 1,
      anon_sym_catch,
    STATE(198), 2,
      sym_catch_clause,
      aux_sym_try_statement_repeat1,
    ACTIONS(642), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(644), 4,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_finally,
      sym_text,
  [5112] = 4,
    ACTIONS(762), 1,
      anon_sym_LBRACK,
    STATE(199), 1,
      aux_sym_array_suffix_repeat1,
    ACTIONS(760), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(758), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5132] = 1,
    ACTIONS(508), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [5146] = 1,
    ACTIONS(516), 11,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_LT_SLASH,
      sym_text,
  [5160] = 2,
    ACTIONS(767), 4,
      anon_sym_AT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
    ACTIONS(765), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5176] = 1,
    ACTIONS(512), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5189] = 2,
    ACTIONS(424), 3,
      anon_sym_AT,
      anon_sym_EQ,
      sym_text,
    ACTIONS(422), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5204] = 2,
    ACTIONS(760), 3,
      anon_sym_AT,
      anon_sym_LBRACK,
      sym_text,
    ACTIONS(758), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5219] = 3,
    ACTIONS(773), 1,
      anon_sym_EQ,
    ACTIONS(771), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(769), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5236] = 1,
    ACTIONS(531), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5249] = 2,
    ACTIONS(424), 3,
      anon_sym_AT,
      anon_sym_DOT,
      sym_text,
    ACTIONS(422), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5264] = 5,
    ACTIONS(775), 1,
      anon_sym_LPAREN,
    ACTIONS(777), 1,
      anon_sym_DOT,
    STATE(252), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(313), 3,
      anon_sym_AT,
      anon_sym_LT,
      sym_text,
    ACTIONS(311), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
  [5285] = 1,
    ACTIONS(567), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5298] = 1,
    ACTIONS(424), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [5311] = 2,
    ACTIONS(781), 3,
      anon_sym_AT,
      anon_sym_else,
      sym_text,
    ACTIONS(779), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5326] = 1,
    ACTIONS(508), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5339] = 2,
    ACTIONS(785), 3,
      anon_sym_AT,
      anon_sym_else,
      sym_text,
    ACTIONS(783), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5354] = 3,
    ACTIONS(791), 1,
      anon_sym_EQ,
    ACTIONS(789), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(787), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5371] = 1,
    ACTIONS(535), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5384] = 1,
    ACTIONS(516), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5397] = 2,
    ACTIONS(795), 3,
      anon_sym_AT,
      anon_sym_else,
      sym_text,
    ACTIONS(793), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5412] = 1,
    ACTIONS(797), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5425] = 3,
    ACTIONS(803), 1,
      anon_sym_else,
    ACTIONS(801), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(799), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5442] = 3,
    ACTIONS(805), 1,
      anon_sym_DOT,
    STATE(221), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 8,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [5459] = 2,
    ACTIONS(810), 3,
      anon_sym_AT,
      anon_sym_else,
      sym_text,
    ACTIONS(808), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5474] = 1,
    ACTIONS(498), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5487] = 1,
    ACTIONS(494), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5500] = 2,
    ACTIONS(814), 3,
      anon_sym_AT,
      anon_sym_else,
      sym_text,
    ACTIONS(812), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5515] = 2,
    ACTIONS(385), 3,
      anon_sym_AT,
      anon_sym_DOT,
      sym_text,
    ACTIONS(383), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5530] = 1,
    ACTIONS(504), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5543] = 3,
    ACTIONS(741), 1,
      anon_sym_DOT,
    STATE(221), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 8,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [5560] = 3,
    ACTIONS(820), 1,
      anon_sym_EQ,
    ACTIONS(818), 2,
      anon_sym_AT,
      sym_text,
    ACTIONS(816), 7,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
  [5577] = 1,
    ACTIONS(822), 10,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_LT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      anon_sym_case,
      anon_sym_default,
  [5590] = 4,
    ACTIONS(824), 1,
      anon_sym_DOT,
    STATE(231), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(385), 3,
      anon_sym_AT,
      anon_sym_LT,
      sym_text,
    ACTIONS(383), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
  [5608] = 2,
    ACTIONS(829), 1,
      anon_sym_AT,
    ACTIONS(827), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5622] = 2,
    ACTIONS(833), 1,
      anon_sym_AT,
    ACTIONS(831), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5636] = 2,
    ACTIONS(837), 1,
      anon_sym_AT,
    ACTIONS(835), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5650] = 2,
    ACTIONS(516), 1,
      anon_sym_AT,
    ACTIONS(514), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5664] = 2,
    ACTIONS(841), 1,
      anon_sym_AT,
    ACTIONS(839), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5678] = 2,
    ACTIONS(845), 1,
      anon_sym_AT,
    ACTIONS(843), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5692] = 2,
    ACTIONS(535), 1,
      anon_sym_AT,
    ACTIONS(533), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5706] = 9,
    ACTIONS(520), 1,
      aux_sym_csharp_identifier_token1,
    ACTIONS(726), 1,
      anon_sym_DOT,
    ACTIONS(728), 1,
      anon_sym_LT,
    ACTIONS(730), 1,
      anon_sym_LBRACK,
    ACTIONS(847), 1,
      anon_sym_in,
    STATE(274), 1,
      sym_generic_args,
    STATE(275), 1,
      aux_sym_csharp_type_repeat1,
    STATE(371), 1,
      aux_sym_array_suffix_repeat1,
    STATE(397), 1,
      sym_array_suffix,
  [5734] = 2,
    ACTIONS(781), 1,
      anon_sym_AT,
    ACTIONS(779), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5748] = 2,
    ACTIONS(508), 1,
      anon_sym_AT,
    ACTIONS(506), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5762] = 2,
    ACTIONS(851), 1,
      anon_sym_AT,
    ACTIONS(849), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5776] = 2,
    ACTIONS(855), 1,
      anon_sym_AT,
    ACTIONS(853), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5790] = 2,
    ACTIONS(859), 1,
      anon_sym_AT,
    ACTIONS(857), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5804] = 1,
    ACTIONS(385), 9,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [5816] = 2,
    ACTIONS(863), 1,
      anon_sym_AT,
    ACTIONS(861), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5830] = 2,
    ACTIONS(867), 1,
      anon_sym_AT,
    ACTIONS(865), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5844] = 2,
    ACTIONS(871), 1,
      anon_sym_AT,
    ACTIONS(869), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5858] = 1,
    ACTIONS(424), 9,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      aux_sym_csharp_block_content_token1,
      anon_sym_DOT,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [5870] = 2,
    ACTIONS(875), 1,
      anon_sym_AT,
    ACTIONS(873), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5884] = 2,
    ACTIONS(879), 1,
      anon_sym_AT,
    ACTIONS(877), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5898] = 4,
    ACTIONS(777), 1,
      anon_sym_DOT,
    STATE(231), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(321), 3,
      anon_sym_AT,
      anon_sym_LT,
      sym_text,
    ACTIONS(319), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
  [5916] = 2,
    ACTIONS(883), 1,
      anon_sym_AT,
    ACTIONS(881), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5930] = 2,
    ACTIONS(887), 1,
      anon_sym_AT,
    ACTIONS(885), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5944] = 2,
    ACTIONS(891), 1,
      anon_sym_AT,
    ACTIONS(889), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5958] = 2,
    ACTIONS(895), 1,
      anon_sym_AT,
    ACTIONS(893), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5972] = 2,
    ACTIONS(899), 1,
      anon_sym_AT,
    ACTIONS(897), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [5986] = 2,
    ACTIONS(592), 1,
      anon_sym_AT,
    ACTIONS(590), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6000] = 2,
    ACTIONS(903), 1,
      anon_sym_AT,
    ACTIONS(901), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6014] = 2,
    ACTIONS(907), 1,
      anon_sym_AT,
    ACTIONS(905), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6028] = 2,
    ACTIONS(911), 1,
      anon_sym_AT,
    ACTIONS(909), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6042] = 2,
    ACTIONS(915), 1,
      anon_sym_AT,
    ACTIONS(913), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6056] = 2,
    ACTIONS(919), 1,
      anon_sym_AT,
    ACTIONS(917), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6070] = 2,
    ACTIONS(923), 1,
      anon_sym_AT,
    ACTIONS(921), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6084] = 2,
    ACTIONS(927), 1,
      anon_sym_AT,
    ACTIONS(925), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6098] = 2,
    ACTIONS(498), 1,
      anon_sym_AT,
    ACTIONS(496), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6112] = 2,
    ACTIONS(531), 1,
      anon_sym_AT,
    ACTIONS(529), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6126] = 2,
    ACTIONS(785), 1,
      anon_sym_AT,
    ACTIONS(783), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6140] = 2,
    ACTIONS(422), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(424), 5,
      anon_sym_AT,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      sym_text,
  [6154] = 2,
    ACTIONS(795), 1,
      anon_sym_AT,
    ACTIONS(793), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6168] = 2,
    ACTIONS(931), 1,
      anon_sym_AT,
    ACTIONS(929), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6182] = 2,
    ACTIONS(935), 1,
      anon_sym_AT,
    ACTIONS(933), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6196] = 2,
    ACTIONS(610), 1,
      anon_sym_AT,
    ACTIONS(608), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6210] = 6,
    ACTIONS(726), 1,
      anon_sym_DOT,
    ACTIONS(730), 1,
      anon_sym_LBRACK,
    STATE(281), 1,
      aux_sym_csharp_type_repeat1,
    STATE(371), 1,
      aux_sym_array_suffix_repeat1,
    STATE(420), 1,
      sym_array_suffix,
    ACTIONS(590), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [6232] = 6,
    ACTIONS(726), 1,
      anon_sym_DOT,
    ACTIONS(730), 1,
      anon_sym_LBRACK,
    STATE(315), 1,
      aux_sym_csharp_type_repeat1,
    STATE(371), 1,
      aux_sym_array_suffix_repeat1,
    STATE(420), 1,
      sym_array_suffix,
    ACTIONS(590), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [6254] = 2,
    ACTIONS(424), 1,
      anon_sym_AT,
    ACTIONS(422), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6268] = 2,
    ACTIONS(765), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(767), 5,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [6282] = 2,
    ACTIONS(596), 1,
      anon_sym_AT,
    ACTIONS(594), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6296] = 9,
    ACTIONS(520), 1,
      aux_sym_csharp_identifier_token1,
    ACTIONS(726), 1,
      anon_sym_DOT,
    ACTIONS(728), 1,
      anon_sym_LT,
    ACTIONS(730), 1,
      anon_sym_LBRACK,
    ACTIONS(937), 1,
      anon_sym_in,
    STATE(274), 1,
      sym_generic_args,
    STATE(275), 1,
      aux_sym_csharp_type_repeat1,
    STATE(371), 1,
      aux_sym_array_suffix_repeat1,
    STATE(397), 1,
      sym_array_suffix,
  [6324] = 2,
    ACTIONS(494), 1,
      anon_sym_AT,
    ACTIONS(492), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6338] = 6,
    ACTIONS(726), 1,
      anon_sym_DOT,
    ACTIONS(730), 1,
      anon_sym_LBRACK,
    STATE(315), 1,
      aux_sym_csharp_type_repeat1,
    STATE(371), 1,
      aux_sym_array_suffix_repeat1,
    STATE(456), 1,
      sym_array_suffix,
    ACTIONS(608), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [6360] = 2,
    ACTIONS(941), 1,
      anon_sym_AT,
    ACTIONS(939), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6374] = 2,
    ACTIONS(945), 1,
      anon_sym_AT,
    ACTIONS(943), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6388] = 2,
    ACTIONS(949), 1,
      anon_sym_AT,
    ACTIONS(947), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6402] = 2,
    ACTIONS(953), 1,
      anon_sym_AT,
    ACTIONS(951), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6416] = 2,
    ACTIONS(504), 1,
      anon_sym_AT,
    ACTIONS(502), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6430] = 2,
    ACTIONS(722), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(724), 5,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [6444] = 2,
    ACTIONS(567), 1,
      anon_sym_AT,
    ACTIONS(565), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6458] = 2,
    ACTIONS(810), 1,
      anon_sym_AT,
    ACTIONS(808), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6472] = 2,
    ACTIONS(814), 1,
      anon_sym_AT,
    ACTIONS(812), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6486] = 2,
    ACTIONS(957), 1,
      anon_sym_AT,
    ACTIONS(955), 8,
      ts_builtin_sym_end,
      anon_sym_AT_STAR,
      anon_sym_ATcode,
      anon_sym_ATfunctions,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT,
      sym_text,
  [6500] = 2,
    ACTIONS(735), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(737), 5,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_catch,
      anon_sym_finally,
      sym_text,
  [6514] = 3,
    ACTIONS(728), 1,
      anon_sym_LT,
    STATE(367), 1,
      sym_generic_args,
    ACTIONS(708), 6,
      anon_sym_RPAREN,
      anon_sym_DOT,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      aux_sym_csharp_identifier_token1,
  [6529] = 6,
    ACTIONS(959), 1,
      anon_sym_AT,
    ACTIONS(961), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(963), 1,
      anon_sym_DQUOTE,
    ACTIONS(965), 1,
      anon_sym_SQUOTE,
    ACTIONS(967), 1,
      aux_sym_attribute_value_token1,
    STATE(451), 3,
      sym_inline_expression,
      sym_explicit_expression,
      sym_attribute_value,
  [6550] = 2,
    ACTIONS(529), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(531), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6563] = 2,
    ACTIONS(783), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(785), 4,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_else,
      sym_text,
  [6576] = 2,
    ACTIONS(793), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(795), 4,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_else,
      sym_text,
  [6589] = 3,
    ACTIONS(969), 1,
      anon_sym_else,
    ACTIONS(801), 3,
      anon_sym_AT,
      anon_sym_LT,
      sym_text,
    ACTIONS(799), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
  [6604] = 2,
    ACTIONS(510), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(512), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6617] = 2,
    ACTIONS(383), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(385), 4,
      anon_sym_AT,
      anon_sym_DOT,
      anon_sym_LT,
      sym_text,
  [6630] = 2,
    ACTIONS(502), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(504), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6643] = 6,
    ACTIONS(959), 1,
      anon_sym_AT,
    ACTIONS(961), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(963), 1,
      anon_sym_DQUOTE,
    ACTIONS(965), 1,
      anon_sym_SQUOTE,
    ACTIONS(967), 1,
      aux_sym_attribute_value_token1,
    STATE(403), 3,
      sym_inline_expression,
      sym_explicit_expression,
      sym_attribute_value,
  [6664] = 2,
    ACTIONS(492), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(494), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6677] = 6,
    ACTIONS(959), 1,
      anon_sym_AT,
    ACTIONS(961), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(963), 1,
      anon_sym_DQUOTE,
    ACTIONS(965), 1,
      anon_sym_SQUOTE,
    ACTIONS(967), 1,
      aux_sym_attribute_value_token1,
    STATE(462), 3,
      sym_inline_expression,
      sym_explicit_expression,
      sym_attribute_value,
  [6698] = 2,
    ACTIONS(496), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(498), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6711] = 2,
    ACTIONS(506), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(508), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6724] = 2,
    ACTIONS(514), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(516), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6737] = 2,
    ACTIONS(808), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(810), 4,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_else,
      sym_text,
  [6750] = 2,
    ACTIONS(812), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(814), 4,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_else,
      sym_text,
  [6763] = 2,
    ACTIONS(779), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(781), 4,
      anon_sym_AT,
      anon_sym_LT,
      anon_sym_else,
      sym_text,
  [6776] = 2,
    ACTIONS(533), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(535), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6789] = 2,
    ACTIONS(565), 1,
      aux_sym_csharp_block_content_token1,
    ACTIONS(567), 7,
      anon_sym_AT_STAR,
      anon_sym_AT,
      anon_sym_LBRACE,
      anon_sym_RBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [6802] = 2,
    ACTIONS(422), 4,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
    ACTIONS(424), 4,
      anon_sym_AT,
      anon_sym_DOT,
      anon_sym_LT,
      sym_text,
  [6815] = 6,
    ACTIONS(959), 1,
      anon_sym_AT,
    ACTIONS(961), 1,
      anon_sym_AT_LPAREN,
    ACTIONS(963), 1,
      anon_sym_DQUOTE,
    ACTIONS(965), 1,
      anon_sym_SQUOTE,
    ACTIONS(967), 1,
      aux_sym_attribute_value_token1,
    STATE(453), 3,
      sym_inline_expression,
      sym_explicit_expression,
      sym_attribute_value,
  [6836] = 3,
    ACTIONS(971), 1,
      anon_sym_DOT,
    STATE(315), 1,
      aux_sym_csharp_type_repeat1,
    ACTIONS(708), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      aux_sym_csharp_identifier_token1,
  [6850] = 4,
    ACTIONS(974), 1,
      anon_sym_RBRACE,
    ACTIONS(976), 2,
      anon_sym_case,
      anon_sym_default,
    STATE(5), 2,
      sym_switch_label,
      aux_sym_switch_section_repeat1,
    STATE(321), 2,
      sym_switch_section,
      aux_sym_switch_statement_repeat1,
  [6866] = 2,
    ACTIONS(567), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(565), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [6878] = 4,
    ACTIONS(978), 1,
      anon_sym_LPAREN,
    ACTIONS(980), 1,
      anon_sym_DOT,
    STATE(372), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(311), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [6894] = 2,
    ACTIONS(535), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(533), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [6906] = 2,
    ACTIONS(516), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(514), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [6918] = 4,
    ACTIONS(982), 1,
      anon_sym_RBRACE,
    ACTIONS(984), 2,
      anon_sym_case,
      anon_sym_default,
    STATE(5), 2,
      sym_switch_label,
      aux_sym_switch_section_repeat1,
    STATE(321), 2,
      sym_switch_section,
      aux_sym_switch_statement_repeat1,
  [6934] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(989), 1,
      anon_sym_GT,
    ACTIONS(991), 1,
      anon_sym_SLASH_GT,
    ACTIONS(993), 1,
      sym_attribute_name,
    STATE(360), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [6956] = 4,
    ACTIONS(995), 1,
      anon_sym_RBRACE,
    ACTIONS(976), 2,
      anon_sym_case,
      anon_sym_default,
    STATE(5), 2,
      sym_switch_label,
      aux_sym_switch_section_repeat1,
    STATE(316), 2,
      sym_switch_section,
      aux_sym_switch_statement_repeat1,
  [6972] = 2,
    ACTIONS(508), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(506), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [6984] = 2,
    ACTIONS(498), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(496), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [6996] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(997), 1,
      anon_sym_GT,
    ACTIONS(999), 1,
      anon_sym_SLASH_GT,
    STATE(322), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7018] = 4,
    ACTIONS(1001), 1,
      anon_sym_RBRACE,
    ACTIONS(976), 2,
      anon_sym_case,
      anon_sym_default,
    STATE(5), 2,
      sym_switch_label,
      aux_sym_switch_section_repeat1,
    STATE(330), 2,
      sym_switch_section,
      aux_sym_switch_statement_repeat1,
  [7034] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(997), 1,
      anon_sym_GT,
    ACTIONS(1003), 1,
      anon_sym_SLASH_GT,
    STATE(357), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7056] = 2,
    ACTIONS(494), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(492), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7068] = 4,
    ACTIONS(1005), 1,
      anon_sym_RBRACE,
    ACTIONS(976), 2,
      anon_sym_case,
      anon_sym_default,
    STATE(5), 2,
      sym_switch_label,
      aux_sym_switch_section_repeat1,
    STATE(321), 2,
      sym_switch_section,
      aux_sym_switch_statement_repeat1,
  [7084] = 2,
    ACTIONS(859), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(857), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7096] = 2,
    ACTIONS(867), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(865), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7108] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(989), 1,
      anon_sym_GT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(1007), 1,
      anon_sym_SLASH_GT,
    STATE(360), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7130] = 2,
    ACTIONS(871), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(869), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7142] = 2,
    ACTIONS(841), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(839), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7154] = 2,
    ACTIONS(504), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(502), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7166] = 2,
    ACTIONS(949), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(947), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7178] = 1,
    ACTIONS(422), 7,
      anon_sym_RPAREN,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      aux_sym_csharp_identifier_token1,
  [7188] = 2,
    ACTIONS(781), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(779), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7200] = 2,
    ACTIONS(927), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(925), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7212] = 2,
    ACTIONS(785), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(783), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7224] = 2,
    ACTIONS(795), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(793), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7236] = 2,
    ACTIONS(596), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(594), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7248] = 2,
    ACTIONS(915), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(913), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7260] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(997), 1,
      anon_sym_GT,
    ACTIONS(1009), 1,
      anon_sym_SLASH_GT,
    STATE(346), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7282] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(989), 1,
      anon_sym_GT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(1011), 1,
      anon_sym_SLASH_GT,
    STATE(360), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7304] = 2,
    ACTIONS(919), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(917), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7316] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(997), 1,
      anon_sym_GT,
    ACTIONS(1013), 1,
      anon_sym_SLASH_GT,
    STATE(350), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7338] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(997), 1,
      anon_sym_GT,
    ACTIONS(1015), 1,
      anon_sym_SLASH_GT,
    STATE(333), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7360] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(989), 1,
      anon_sym_GT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(1017), 1,
      anon_sym_SLASH_GT,
    STATE(360), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7382] = 1,
    ACTIONS(1019), 7,
      anon_sym_AT,
      anon_sym_EQ,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      anon_sym_DASH,
      anon_sym_COLON,
      sym_attribute_name,
  [7392] = 2,
    ACTIONS(1023), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(1021), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7404] = 2,
    ACTIONS(810), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(808), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7416] = 2,
    ACTIONS(814), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(812), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7428] = 2,
    ACTIONS(851), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(849), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7440] = 2,
    ACTIONS(845), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(843), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7452] = 7,
    ACTIONS(987), 1,
      anon_sym_AT,
    ACTIONS(989), 1,
      anon_sym_GT,
    ACTIONS(993), 1,
      sym_attribute_name,
    ACTIONS(1025), 1,
      anon_sym_SLASH_GT,
    STATE(360), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
  [7474] = 2,
    ACTIONS(931), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(929), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7486] = 2,
    ACTIONS(837), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(835), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7498] = 6,
    ACTIONS(1027), 1,
      anon_sym_AT,
    ACTIONS(1032), 1,
      sym_attribute_name,
    STATE(360), 1,
      aux_sym_self_closing_element_repeat1,
    STATE(411), 1,
      sym_razor_directive_attribute,
    STATE(413), 1,
      sym_attribute,
    ACTIONS(1030), 2,
      anon_sym_GT,
      anon_sym_SLASH_GT,
  [7518] = 2,
    ACTIONS(833), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(831), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7530] = 2,
    ACTIONS(1037), 2,
      anon_sym_AT,
      anon_sym_LT,
    ACTIONS(1035), 5,
      anon_sym_AT_STAR,
      anon_sym_AT_LBRACE,
      anon_sym_AT_LPAREN,
      anon_sym_LT_SLASH,
      sym_text,
  [7542] = 3,
    ACTIONS(1039), 1,
      anon_sym_DOT,
    STATE(363), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(383), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7555] = 3,
    ACTIONS(1044), 1,
      anon_sym_EQ,
    ACTIONS(1046), 1,
      anon_sym_DASH,
    ACTIONS(1042), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7568] = 3,
    ACTIONS(1048), 1,
      anon_sym_LBRACK,
    STATE(365), 1,
      aux_sym_array_suffix_repeat1,
    ACTIONS(758), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [7581] = 3,
    ACTIONS(1053), 1,
      anon_sym_EQ,
    ACTIONS(1055), 1,
      anon_sym_COLON,
    ACTIONS(1051), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7594] = 1,
    ACTIONS(751), 6,
      anon_sym_RPAREN,
      anon_sym_DOT,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      aux_sym_csharp_identifier_token1,
  [7603] = 1,
    ACTIONS(747), 6,
      anon_sym_RPAREN,
      anon_sym_DOT,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      aux_sym_csharp_identifier_token1,
  [7612] = 5,
    ACTIONS(1059), 1,
      anon_sym_LPAREN,
    ACTIONS(1061), 1,
      aux_sym_csharp_identifier_token1,
    STATE(161), 1,
      sym_csharp_identifier,
    STATE(229), 1,
      sym_identifier_path,
    ACTIONS(1057), 2,
      anon_sym_static,
      anon_sym_namespace,
  [7629] = 1,
    ACTIONS(422), 6,
      anon_sym_AT,
      anon_sym_LPAREN,
      anon_sym_DOT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7638] = 3,
    ACTIONS(730), 1,
      anon_sym_LBRACK,
    STATE(365), 1,
      aux_sym_array_suffix_repeat1,
    ACTIONS(743), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [7651] = 3,
    ACTIONS(980), 1,
      anon_sym_DOT,
    STATE(363), 1,
      aux_sym_identifier_path_repeat1,
    ACTIONS(319), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7664] = 2,
    ACTIONS(1065), 1,
      anon_sym_EQ,
    ACTIONS(1063), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7674] = 1,
    ACTIONS(383), 5,
      anon_sym_AT,
      anon_sym_DOT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7682] = 5,
    ACTIONS(1067), 1,
      anon_sym_GT,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(381), 1,
      aux_sym_generic_args_repeat1,
    STATE(495), 1,
      sym_csharp_type,
  [7698] = 2,
    ACTIONS(1073), 1,
      anon_sym_EQ,
    ACTIONS(1071), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7708] = 1,
    ACTIONS(758), 5,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_LBRACK,
      aux_sym_csharp_identifier_token1,
  [7716] = 5,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    ACTIONS(1075), 1,
      anon_sym_GT,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(381), 1,
      aux_sym_generic_args_repeat1,
    STATE(495), 1,
      sym_csharp_type,
  [7732] = 5,
    ACTIONS(1077), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1079), 1,
      anon_sym_LPAREN,
    ACTIONS(1081), 1,
      anon_sym_COLON,
    STATE(466), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(673), 1,
      sym_csharp_expression_content,
  [7748] = 2,
    ACTIONS(424), 2,
      aux_sym_csharp_identifier_token1,
      anon_sym_in,
    ACTIONS(422), 3,
      anon_sym_DOT,
      anon_sym_LT,
      anon_sym_LBRACK,
  [7758] = 5,
    ACTIONS(1083), 1,
      anon_sym_GT,
    ACTIONS(1085), 1,
      aux_sym_csharp_identifier_token1,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(381), 1,
      aux_sym_generic_args_repeat1,
    STATE(495), 1,
      sym_csharp_type,
  [7774] = 4,
    ACTIONS(1088), 1,
      aux_sym_csharp_identifier_token1,
    STATE(24), 1,
      sym_csharp_identifier,
    STATE(93), 1,
      sym_member_access,
    STATE(94), 1,
      sym_method_call,
  [7787] = 4,
    ACTIONS(1090), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1092), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1094), 1,
      anon_sym_STAR_AT,
    STATE(424), 1,
      aux_sym_razor_comment_repeat1,
  [7800] = 1,
    ACTIONS(533), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7807] = 1,
    ACTIONS(514), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7814] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1100), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [7827] = 4,
    ACTIONS(1102), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1104), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1106), 1,
      anon_sym_STAR_AT,
    STATE(386), 1,
      aux_sym_razor_comment_repeat1,
  [7840] = 4,
    ACTIONS(1108), 1,
      aux_sym_csharp_identifier_token1,
    STATE(100), 1,
      sym_csharp_identifier,
    STATE(189), 1,
      sym_member_access,
    STATE(201), 1,
      sym_method_call,
  [7853] = 1,
    ACTIONS(496), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7860] = 1,
    ACTIONS(492), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7867] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1110), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [7880] = 4,
    ACTIONS(1112), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1114), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1116), 1,
      anon_sym_STAR_AT,
    STATE(391), 1,
      aux_sym_razor_comment_repeat1,
  [7893] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1118), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [7906] = 1,
    ACTIONS(502), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [7913] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(591), 1,
      sym_csharp_expression_content,
  [7926] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(606), 1,
      sym_csharp_expression_content,
  [7939] = 1,
    ACTIONS(590), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [7946] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(607), 1,
      sym_csharp_expression_content,
  [7959] = 4,
    ACTIONS(1124), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1126), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1128), 1,
      anon_sym_STAR_AT,
    STATE(393), 1,
      aux_sym_razor_comment_repeat1,
  [7972] = 4,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(375), 1,
      aux_sym_generic_args_repeat1,
    STATE(495), 1,
      sym_csharp_type,
  [7985] = 4,
    ACTIONS(1130), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1132), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1134), 1,
      anon_sym_STAR_AT,
    STATE(406), 1,
      aux_sym_razor_comment_repeat1,
  [7998] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(608), 1,
      sym_csharp_expression_content,
  [8011] = 1,
    ACTIONS(1136), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8018] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(604), 1,
      sym_csharp_expression_content,
  [8031] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(578), 1,
      sym_csharp_expression_content,
  [8044] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1138), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8057] = 4,
    ACTIONS(1140), 1,
      aux_sym_csharp_identifier_token1,
    STATE(104), 1,
      sym_csharp_identifier,
    STATE(216), 1,
      sym_member_access,
    STATE(217), 1,
      sym_method_call,
  [8070] = 4,
    ACTIONS(1142), 1,
      aux_sym_csharp_identifier_token1,
    STATE(318), 1,
      sym_csharp_identifier,
    STATE(384), 1,
      sym_member_access,
    STATE(385), 1,
      sym_method_call,
  [8083] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1144), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8096] = 4,
    ACTIONS(1146), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1148), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1150), 1,
      anon_sym_STAR_AT,
    STATE(412), 1,
      aux_sym_razor_comment_repeat1,
  [8109] = 1,
    ACTIONS(1152), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8116] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1154), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8129] = 1,
    ACTIONS(1156), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8136] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1158), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8149] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(668), 1,
      sym_csharp_expression_content,
  [8162] = 4,
    ACTIONS(1160), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1162), 1,
      anon_sym_LPAREN,
    STATE(449), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(672), 1,
      sym_csharp_expression_content,
  [8175] = 4,
    ACTIONS(1164), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1166), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1168), 1,
      anon_sym_STAR_AT,
    STATE(409), 1,
      aux_sym_razor_comment_repeat1,
  [8188] = 4,
    ACTIONS(1170), 1,
      anon_sym_RPAREN,
    ACTIONS(1172), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1175), 1,
      anon_sym_LPAREN,
    STATE(418), 1,
      aux_sym_csharp_expression_content_repeat1,
  [8201] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(610), 1,
      sym_csharp_expression_content,
  [8214] = 1,
    ACTIONS(608), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [8221] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(652), 1,
      sym_csharp_expression_content,
  [8234] = 4,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(378), 1,
      aux_sym_generic_args_repeat1,
    STATE(495), 1,
      sym_csharp_type,
  [8247] = 4,
    ACTIONS(1178), 1,
      aux_sym_csharp_identifier_token1,
    STATE(49), 1,
      sym_csharp_identifier,
    STATE(103), 1,
      sym_method_call,
    STATE(143), 1,
      sym_member_access,
  [8260] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1180), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8273] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(646), 1,
      sym_csharp_expression_content,
  [8286] = 4,
    ACTIONS(1182), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1184), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1186), 1,
      anon_sym_STAR_AT,
    STATE(414), 1,
      aux_sym_razor_comment_repeat1,
  [8299] = 4,
    ACTIONS(1188), 1,
      aux_sym_csharp_identifier_token1,
    STATE(76), 1,
      sym_csharp_identifier,
    STATE(150), 1,
      sym_member_access,
    STATE(159), 1,
      sym_method_call,
  [8312] = 4,
    ACTIONS(1160), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1162), 1,
      anon_sym_LPAREN,
    STATE(449), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(649), 1,
      sym_csharp_expression_content,
  [8325] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(595), 1,
      sym_csharp_expression_content,
  [8338] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(663), 1,
      sym_csharp_expression_content,
  [8351] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(570), 1,
      sym_csharp_expression_content,
  [8364] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(569), 1,
      sym_csharp_expression_content,
  [8377] = 4,
    ACTIONS(1160), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1162), 1,
      anon_sym_LPAREN,
    STATE(449), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(568), 1,
      sym_csharp_expression_content,
  [8390] = 4,
    ACTIONS(1190), 1,
      aux_sym_csharp_identifier_token1,
    STATE(56), 1,
      sym_csharp_identifier,
    STATE(126), 1,
      sym_member_access,
    STATE(130), 1,
      sym_method_call,
  [8403] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(562), 1,
      sym_csharp_expression_content,
  [8416] = 1,
    ACTIONS(1192), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8423] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(612), 1,
      sym_csharp_expression_content,
  [8436] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(588), 1,
      sym_csharp_expression_content,
  [8449] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(614), 1,
      sym_csharp_expression_content,
  [8462] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(655), 1,
      sym_csharp_expression_content,
  [8475] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(538), 1,
      sym_csharp_expression_content,
  [8488] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(548), 1,
      sym_csharp_expression_content,
  [8501] = 4,
    ACTIONS(1170), 1,
      anon_sym_SEMI,
    ACTIONS(1194), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1197), 1,
      anon_sym_LPAREN,
    STATE(443), 1,
      aux_sym_csharp_expression_content_repeat1,
  [8514] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1200), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8527] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(557), 1,
      sym_csharp_expression_content,
  [8540] = 4,
    ACTIONS(1202), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1204), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1206), 1,
      anon_sym_STAR_AT,
    STATE(444), 1,
      aux_sym_razor_comment_repeat1,
  [8553] = 1,
    ACTIONS(1208), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8560] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(550), 1,
      sym_csharp_expression_content,
  [8573] = 4,
    ACTIONS(1162), 1,
      anon_sym_LPAREN,
    ACTIONS(1210), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1212), 1,
      anon_sym_SEMI,
    STATE(443), 1,
      aux_sym_csharp_expression_content_repeat1,
  [8586] = 4,
    ACTIONS(1214), 1,
      anon_sym__null,
    ACTIONS(1216), 1,
      anon_sym_DQUOTE,
    ACTIONS(1218), 1,
      anon_sym_SQUOTE,
    STATE(259), 1,
      sym_string_literal,
  [8599] = 1,
    ACTIONS(1220), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8606] = 4,
    ACTIONS(1222), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1225), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1228), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8619] = 1,
    ACTIONS(1230), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8626] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(599), 1,
      sym_csharp_expression_content,
  [8639] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(563), 1,
      sym_csharp_expression_content,
  [8652] = 1,
    ACTIONS(951), 4,
      anon_sym_RPAREN,
      anon_sym_COMMA,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [8659] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(656), 1,
      sym_csharp_expression_content,
  [8672] = 4,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    ACTIONS(1212), 1,
      anon_sym_RPAREN,
    ACTIONS(1232), 1,
      aux_sym_csharp_expression_content_token1,
    STATE(418), 1,
      aux_sym_csharp_expression_content_repeat1,
  [8685] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(571), 1,
      sym_csharp_expression_content,
  [8698] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(546), 1,
      sym_csharp_expression_content,
  [8711] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(579), 1,
      sym_csharp_expression_content,
  [8724] = 1,
    ACTIONS(1234), 4,
      anon_sym_AT,
      anon_sym_GT,
      anon_sym_SLASH_GT,
      sym_attribute_name,
  [8731] = 4,
    ACTIONS(1170), 1,
      anon_sym_COLON,
    ACTIONS(1236), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1239), 1,
      anon_sym_LPAREN,
    STATE(463), 1,
      aux_sym_csharp_expression_content_repeat1,
  [8744] = 4,
    ACTIONS(1242), 1,
      aux_sym_csharp_identifier_token1,
    STATE(183), 1,
      sym_csharp_identifier,
    STATE(307), 1,
      sym_method_call,
    STATE(311), 1,
      sym_member_access,
  [8757] = 4,
    ACTIONS(1244), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1246), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1248), 1,
      anon_sym_STAR_AT,
    STATE(467), 1,
      aux_sym_razor_comment_repeat1,
  [8770] = 4,
    ACTIONS(1079), 1,
      anon_sym_LPAREN,
    ACTIONS(1212), 1,
      anon_sym_COLON,
    ACTIONS(1250), 1,
      aux_sym_csharp_expression_content_token1,
    STATE(463), 1,
      aux_sym_csharp_expression_content_repeat1,
  [8783] = 4,
    ACTIONS(1096), 1,
      aux_sym_razor_comment_token1,
    ACTIONS(1098), 1,
      aux_sym_razor_comment_token2,
    ACTIONS(1252), 1,
      anon_sym_STAR_AT,
    STATE(452), 1,
      aux_sym_razor_comment_repeat1,
  [8796] = 4,
    ACTIONS(1160), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1162), 1,
      anon_sym_LPAREN,
    STATE(449), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(666), 1,
      sym_csharp_expression_content,
  [8809] = 4,
    ACTIONS(1254), 1,
      aux_sym_csharp_identifier_token1,
    STATE(17), 1,
      sym_csharp_identifier,
    STATE(70), 1,
      sym_method_call,
    STATE(74), 1,
      sym_member_access,
  [8822] = 4,
    ACTIONS(1120), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1122), 1,
      anon_sym_LPAREN,
    STATE(458), 1,
      aux_sym_csharp_expression_content_repeat1,
    STATE(587), 1,
      sym_csharp_expression_content,
  [8835] = 3,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(483), 1,
      sym_csharp_type,
  [8845] = 3,
    ACTIONS(1256), 1,
      anon_sym_RPAREN,
    ACTIONS(1258), 1,
      sym_argument,
    STATE(555), 1,
      sym_argument_list,
  [8855] = 1,
    ACTIONS(1260), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
  [8861] = 3,
    ACTIONS(1262), 1,
      aux_sym_csharp_identifier_token1,
    STATE(71), 1,
      sym_csharp_identifier,
    STATE(272), 1,
      sym_csharp_type,
  [8871] = 3,
    ACTIONS(1264), 1,
      aux_sym_csharp_identifier_token1,
    STATE(239), 1,
      sym_csharp_identifier,
    STATE(535), 1,
      sym_csharp_type,
  [8881] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1266), 1,
      anon_sym_RPAREN,
    STATE(575), 1,
      sym_argument_list,
  [8891] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1268), 1,
      anon_sym_RPAREN,
    STATE(638), 1,
      sym_argument_list,
  [8901] = 3,
    ACTIONS(1270), 1,
      aux_sym_csharp_identifier_token1,
    STATE(187), 1,
      sym_csharp_identifier,
    STATE(250), 1,
      sym_identifier_path,
  [8911] = 1,
    ACTIONS(1272), 3,
      aux_sym_csharp_expression_content_token1,
      anon_sym_LPAREN,
      anon_sym_SEMI,
  [8917] = 3,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(489), 1,
      sym_csharp_type,
  [8927] = 3,
    ACTIONS(1274), 1,
      anon_sym_RPAREN,
    ACTIONS(1276), 1,
      anon_sym_COMMA,
    STATE(481), 1,
      aux_sym_argument_list_repeat1,
  [8937] = 2,
    ACTIONS(1279), 1,
      aux_sym_csharp_expression_content_token1,
    ACTIONS(1272), 2,
      anon_sym_RPAREN,
      anon_sym_LPAREN,
  [8945] = 3,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    ACTIONS(1281), 1,
      anon_sym_RPAREN,
    STATE(659), 1,
      sym_csharp_identifier,
  [8955] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1283), 1,
      anon_sym_RPAREN,
    STATE(567), 1,
      sym_argument_list,
  [8965] = 1,
    ACTIONS(1272), 3,
      aux_sym_csharp_expression_content_token1,
      anon_sym_LPAREN,
      anon_sym_COLON,
  [8971] = 3,
    ACTIONS(1270), 1,
      aux_sym_csharp_identifier_token1,
    STATE(187), 1,
      sym_csharp_identifier,
    STATE(291), 1,
      sym_identifier_path,
  [8981] = 3,
    ACTIONS(1262), 1,
      aux_sym_csharp_identifier_token1,
    STATE(71), 1,
      sym_csharp_identifier,
    STATE(253), 1,
      sym_csharp_type,
  [8991] = 3,
    ACTIONS(1285), 1,
      anon_sym_RPAREN,
    ACTIONS(1287), 1,
      anon_sym_COMMA,
    STATE(481), 1,
      aux_sym_argument_list_repeat1,
  [9001] = 3,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    ACTIONS(1289), 1,
      anon_sym_RPAREN,
    STATE(613), 1,
      sym_csharp_identifier,
  [9011] = 1,
    ACTIONS(779), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
  [9017] = 1,
    ACTIONS(783), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
  [9023] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1291), 1,
      anon_sym_RPAREN,
    STATE(545), 1,
      sym_argument_list,
  [9033] = 1,
    ACTIONS(793), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
  [9039] = 3,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    STATE(180), 1,
      sym_csharp_identifier,
    STATE(514), 1,
      sym_csharp_type,
  [9049] = 2,
    ACTIONS(1293), 1,
      anon_sym_COMMA,
    ACTIONS(1295), 2,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [9057] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1297), 1,
      anon_sym_RPAREN,
    STATE(561), 1,
      sym_argument_list,
  [9067] = 3,
    ACTIONS(1287), 1,
      anon_sym_COMMA,
    ACTIONS(1299), 1,
      anon_sym_RPAREN,
    STATE(488), 1,
      aux_sym_argument_list_repeat1,
  [9077] = 3,
    ACTIONS(1262), 1,
      aux_sym_csharp_identifier_token1,
    STATE(71), 1,
      sym_csharp_identifier,
    STATE(260), 1,
      sym_csharp_type,
  [9087] = 1,
    ACTIONS(808), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
  [9093] = 3,
    ACTIONS(1301), 1,
      aux_sym_csharp_identifier_token1,
    STATE(161), 1,
      sym_csharp_identifier,
    STATE(206), 1,
      sym_identifier_path,
  [9103] = 3,
    ACTIONS(1262), 1,
      aux_sym_csharp_identifier_token1,
    STATE(71), 1,
      sym_csharp_identifier,
    STATE(256), 1,
      sym_csharp_type,
  [9113] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1303), 1,
      anon_sym_RPAREN,
    STATE(584), 1,
      sym_argument_list,
  [9123] = 3,
    ACTIONS(1270), 1,
      aux_sym_csharp_identifier_token1,
    STATE(187), 1,
      sym_csharp_identifier,
    STATE(254), 1,
      sym_identifier_path,
  [9133] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1305), 1,
      anon_sym_RPAREN,
    STATE(577), 1,
      sym_argument_list,
  [9143] = 3,
    ACTIONS(1264), 1,
      aux_sym_csharp_identifier_token1,
    STATE(279), 1,
      sym_csharp_identifier,
    STATE(520), 1,
      sym_csharp_type,
  [9153] = 3,
    ACTIONS(1262), 1,
      aux_sym_csharp_identifier_token1,
    STATE(71), 1,
      sym_csharp_identifier,
    STATE(255), 1,
      sym_csharp_type,
  [9163] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1307), 1,
      anon_sym_RPAREN,
    STATE(585), 1,
      sym_argument_list,
  [9173] = 1,
    ACTIONS(812), 3,
      anon_sym_RBRACE,
      anon_sym_case,
      anon_sym_default,
  [9179] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1309), 1,
      anon_sym_RPAREN,
    STATE(594), 1,
      sym_argument_list,
  [9189] = 3,
    ACTIONS(1258), 1,
      sym_argument,
    ACTIONS(1311), 1,
      anon_sym_RPAREN,
    STATE(590), 1,
      sym_argument_list,
  [9199] = 2,
    ACTIONS(1313), 1,
      aux_sym_csharp_identifier_token1,
    STATE(154), 1,
      sym_csharp_identifier,
  [9206] = 2,
    ACTIONS(1315), 1,
      aux_sym_csharp_identifier_token1,
    STATE(245), 1,
      sym_csharp_identifier,
  [9213] = 2,
    ACTIONS(1317), 1,
      aux_sym_csharp_identifier_token1,
    STATE(149), 1,
      sym_csharp_identifier,
  [9220] = 2,
    ACTIONS(1319), 1,
      aux_sym_csharp_identifier_token1,
    STATE(232), 1,
      sym_csharp_identifier,
  [9227] = 2,
    ACTIONS(1321), 1,
      aux_sym_csharp_identifier_token1,
    STATE(59), 1,
      sym_csharp_identifier,
  [9234] = 2,
    ACTIONS(1270), 1,
      aux_sym_csharp_identifier_token1,
    STATE(226), 1,
      sym_csharp_identifier,
  [9241] = 2,
    ACTIONS(1323), 1,
      aux_sym_csharp_identifier_token1,
    STATE(177), 1,
      sym_csharp_identifier,
  [9248] = 2,
    ACTIONS(1325), 1,
      aux_sym_csharp_identifier_token1,
    STATE(215), 1,
      sym_csharp_identifier,
  [9255] = 1,
    ACTIONS(1327), 2,
      anon_sym_true,
      anon_sym_false,
  [9260] = 2,
    ACTIONS(1329), 1,
      aux_sym_csharp_identifier_token1,
    STATE(615), 1,
      sym_csharp_identifier,
  [9267] = 2,
    ACTIONS(1331), 1,
      aux_sym_csharp_identifier_token1,
    STATE(53), 1,
      sym_csharp_identifier,
  [9274] = 2,
    ACTIONS(1319), 1,
      aux_sym_csharp_identifier_token1,
    STATE(264), 1,
      sym_csharp_identifier,
  [9281] = 2,
    ACTIONS(1069), 1,
      aux_sym_csharp_identifier_token1,
    STATE(293), 1,
      sym_csharp_identifier,
  [9288] = 2,
    ACTIONS(1333), 1,
      aux_sym_csharp_identifier_token1,
    STATE(300), 1,
      sym_csharp_identifier,
  [9295] = 2,
    ACTIONS(1335), 1,
      aux_sym_csharp_identifier_token1,
    STATE(87), 1,
      sym_csharp_identifier,
  [9302] = 2,
    ACTIONS(1337), 1,
      aux_sym_csharp_identifier_token1,
    STATE(366), 1,
      sym_identifier,
  [9309] = 2,
    ACTIONS(1142), 1,
      aux_sym_csharp_identifier_token1,
    STATE(374), 1,
      sym_csharp_identifier,
  [9316] = 1,
    ACTIONS(1083), 2,
      anon_sym_GT,
      aux_sym_csharp_identifier_token1,
  [9321] = 2,
    ACTIONS(1262), 1,
      aux_sym_csharp_identifier_token1,
    STATE(168), 1,
      sym_csharp_identifier,
  [9328] = 2,
    ACTIONS(1339), 1,
      aux_sym_csharp_identifier_token1,
    STATE(86), 1,
      sym_csharp_identifier,
  [9335] = 1,
    ACTIONS(1274), 2,
      anon_sym_RPAREN,
      anon_sym_COMMA,
  [9340] = 2,
    ACTIONS(1301), 1,
      aux_sym_csharp_identifier_token1,
    STATE(194), 1,
      sym_csharp_identifier,
  [9347] = 2,
    ACTIONS(1337), 1,
      aux_sym_csharp_identifier_token1,
    STATE(364), 1,
      sym_identifier,
  [9354] = 2,
    ACTIONS(1337), 1,
      aux_sym_csharp_identifier_token1,
    STATE(373), 1,
      sym_identifier,
  [9361] = 2,
    ACTIONS(1329), 1,
      aux_sym_csharp_identifier_token1,
    STATE(665), 1,
      sym_csharp_identifier,
  [9368] = 1,
    ACTIONS(1341), 1,
      anon_sym_RBRACE,
  [9372] = 1,
    ACTIONS(1343), 1,
      anon_sym_LPAREN,
  [9376] = 1,
    ACTIONS(1345), 1,
      anon_sym_RPAREN,
  [9380] = 1,
    ACTIONS(1347), 1,
      anon_sym_DQUOTE,
  [9384] = 1,
    ACTIONS(1349), 1,
      anon_sym_RBRACE,
  [9388] = 1,
    ACTIONS(1351), 1,
      anon_sym_DQUOTE,
  [9392] = 1,
    ACTIONS(1351), 1,
      anon_sym_SQUOTE,
  [9396] = 1,
    ACTIONS(1347), 1,
      anon_sym_SQUOTE,
  [9400] = 1,
    ACTIONS(1353), 1,
      anon_sym_GT,
  [9404] = 1,
    ACTIONS(1355), 1,
      anon_sym_RPAREN,
  [9408] = 1,
    ACTIONS(1357), 1,
      anon_sym_RPAREN,
  [9412] = 1,
    ACTIONS(1359), 1,
      anon_sym_LPAREN,
  [9416] = 1,
    ACTIONS(1361), 1,
      anon_sym_RPAREN,
  [9420] = 1,
    ACTIONS(1363), 1,
      anon_sym_GT,
  [9424] = 1,
    ACTIONS(1365), 1,
      anon_sym_RPAREN,
  [9428] = 1,
    ACTIONS(1367), 1,
      anon_sym_RBRACE,
  [9432] = 1,
    ACTIONS(1369), 1,
      anon_sym_DQUOTE,
  [9436] = 1,
    ACTIONS(1369), 1,
      anon_sym_SQUOTE,
  [9440] = 1,
    ACTIONS(1371), 1,
      anon_sym_GT,
  [9444] = 1,
    ACTIONS(1373), 1,
      anon_sym_RPAREN,
  [9448] = 1,
    ACTIONS(1375), 1,
      anon_sym_RBRACK,
  [9452] = 1,
    ACTIONS(1377), 1,
      anon_sym_RPAREN,
  [9456] = 1,
    ACTIONS(1379), 1,
      anon_sym_RBRACE,
  [9460] = 1,
    ACTIONS(1381), 1,
      anon_sym_DQUOTE,
  [9464] = 1,
    ACTIONS(1381), 1,
      anon_sym_SQUOTE,
  [9468] = 1,
    ACTIONS(1383), 1,
      anon_sym_RPAREN,
  [9472] = 1,
    ACTIONS(1385), 1,
      anon_sym_RPAREN,
  [9476] = 1,
    ACTIONS(1387), 1,
      anon_sym_RPAREN,
  [9480] = 1,
    ACTIONS(1389), 1,
      anon_sym_RBRACE,
  [9484] = 1,
    ACTIONS(1391), 1,
      anon_sym_DQUOTE,
  [9488] = 1,
    ACTIONS(1391), 1,
      anon_sym_SQUOTE,
  [9492] = 1,
    ACTIONS(1393), 1,
      anon_sym_RPAREN,
  [9496] = 1,
    ACTIONS(1395), 1,
      anon_sym_SEMI,
  [9500] = 1,
    ACTIONS(1397), 1,
      anon_sym_RPAREN,
  [9504] = 1,
    ACTIONS(1399), 1,
      anon_sym_RPAREN,
  [9508] = 1,
    ACTIONS(1401), 1,
      anon_sym_RPAREN,
  [9512] = 1,
    ACTIONS(1403), 1,
      anon_sym_RBRACE,
  [9516] = 1,
    ACTIONS(1405), 1,
      anon_sym_DQUOTE,
  [9520] = 1,
    ACTIONS(1405), 1,
      anon_sym_SQUOTE,
  [9524] = 1,
    ACTIONS(1407), 1,
      anon_sym_RPAREN,
  [9528] = 1,
    ACTIONS(1409), 1,
      aux_sym_string_literal_token2,
  [9532] = 1,
    ACTIONS(1411), 1,
      anon_sym_RPAREN,
  [9536] = 1,
    ACTIONS(1413), 1,
      anon_sym_RPAREN,
  [9540] = 1,
    ACTIONS(1415), 1,
      anon_sym_RPAREN,
  [9544] = 1,
    ACTIONS(1417), 1,
      anon_sym_RBRACE,
  [9548] = 1,
    ACTIONS(1419), 1,
      anon_sym_RBRACE,
  [9552] = 1,
    ACTIONS(1421), 1,
      anon_sym_DQUOTE,
  [9556] = 1,
    ACTIONS(1421), 1,
      anon_sym_SQUOTE,
  [9560] = 1,
    ACTIONS(1423), 1,
      anon_sym_RPAREN,
  [9564] = 1,
    ACTIONS(1425), 1,
      anon_sym_RPAREN,
  [9568] = 1,
    ACTIONS(1427), 1,
      anon_sym_GT,
  [9572] = 1,
    ACTIONS(1429), 1,
      anon_sym_RPAREN,
  [9576] = 1,
    ACTIONS(1431), 1,
      anon_sym_RPAREN,
  [9580] = 1,
    ACTIONS(1433), 1,
      anon_sym_SQUOTE,
  [9584] = 1,
    ACTIONS(1435), 1,
      anon_sym_RPAREN,
  [9588] = 1,
    ACTIONS(1437), 1,
      anon_sym_RPAREN,
  [9592] = 1,
    ACTIONS(1433), 1,
      anon_sym_DQUOTE,
  [9596] = 1,
    ACTIONS(1439), 1,
      anon_sym_RBRACE,
  [9600] = 1,
    ACTIONS(1441), 1,
      anon_sym_RPAREN,
  [9604] = 1,
    ACTIONS(1443), 1,
      anon_sym_RPAREN,
  [9608] = 1,
    ACTIONS(422), 1,
      anon_sym_in,
  [9612] = 1,
    ACTIONS(1445), 1,
      sym_tag_name,
  [9616] = 1,
    ACTIONS(1447), 1,
      sym_tag_name,
  [9620] = 1,
    ACTIONS(1449), 1,
      anon_sym_RPAREN,
  [9624] = 1,
    ACTIONS(1451), 1,
      aux_sym_string_literal_token1,
  [9628] = 1,
    ACTIONS(1453), 1,
      aux_sym_string_literal_token2,
  [9632] = 1,
    ACTIONS(1455), 1,
      anon_sym_LPAREN,
  [9636] = 1,
    ACTIONS(1457), 1,
      sym_tag_name,
  [9640] = 1,
    ACTIONS(1459), 1,
      anon_sym_RPAREN,
  [9644] = 1,
    ACTIONS(1461), 1,
      anon_sym_RBRACE,
  [9648] = 1,
    ACTIONS(1463), 1,
      anon_sym_RPAREN,
  [9652] = 1,
    ACTIONS(1465), 1,
      anon_sym_RPAREN,
  [9656] = 1,
    ACTIONS(1467), 1,
      anon_sym_RPAREN,
  [9660] = 1,
    ACTIONS(1469), 1,
      anon_sym_LBRACE,
  [9664] = 1,
    ACTIONS(1471), 1,
      anon_sym_RPAREN,
  [9668] = 1,
    ACTIONS(1473), 1,
      anon_sym_LPAREN,
  [9672] = 1,
    ACTIONS(1475), 1,
      anon_sym_RPAREN,
  [9676] = 1,
    ACTIONS(1477), 1,
      anon_sym_RPAREN,
  [9680] = 1,
    ACTIONS(1479), 1,
      anon_sym_RPAREN,
  [9684] = 1,
    ACTIONS(1481), 1,
      anon_sym_in,
  [9688] = 1,
    ACTIONS(1483), 1,
      sym_tag_name,
  [9692] = 1,
    ACTIONS(1485), 1,
      ts_builtin_sym_end,
  [9696] = 1,
    ACTIONS(1487), 1,
      aux_sym_string_literal_token1,
  [9700] = 1,
    ACTIONS(1489), 1,
      aux_sym_string_literal_token2,
  [9704] = 1,
    ACTIONS(1491), 1,
      anon_sym_LBRACE,
  [9708] = 1,
    ACTIONS(1493), 1,
      sym_tag_name,
  [9712] = 1,
    ACTIONS(1495), 1,
      sym_argument,
  [9716] = 1,
    ACTIONS(1497), 1,
      sym_tag_name,
  [9720] = 1,
    ACTIONS(1499), 1,
      anon_sym_LPAREN,
  [9724] = 1,
    ACTIONS(1501), 1,
      aux_sym_string_literal_token1,
  [9728] = 1,
    ACTIONS(1503), 1,
      aux_sym_string_literal_token2,
  [9732] = 1,
    ACTIONS(1505), 1,
      sym_tag_name,
  [9736] = 1,
    ACTIONS(1507), 1,
      anon_sym_LPAREN,
  [9740] = 1,
    ACTIONS(1509), 1,
      sym_tag_name,
  [9744] = 1,
    ACTIONS(1511), 1,
      sym_tag_name,
  [9748] = 1,
    ACTIONS(1513), 1,
      aux_sym_string_literal_token1,
  [9752] = 1,
    ACTIONS(1515), 1,
      aux_sym_string_literal_token2,
  [9756] = 1,
    ACTIONS(1517), 1,
      sym_tag_name,
  [9760] = 1,
    ACTIONS(1519), 1,
      aux_sym_string_literal_token1,
  [9764] = 1,
    ACTIONS(1521), 1,
      aux_sym_string_literal_token2,
  [9768] = 1,
    ACTIONS(1523), 1,
      aux_sym_string_literal_token1,
  [9772] = 1,
    ACTIONS(1525), 1,
      aux_sym_string_literal_token2,
  [9776] = 1,
    ACTIONS(1527), 1,
      anon_sym_RPAREN,
  [9780] = 1,
    ACTIONS(1529), 1,
      anon_sym_LBRACE,
  [9784] = 1,
    ACTIONS(1531), 1,
      aux_sym_string_literal_token1,
  [9788] = 1,
    ACTIONS(1533), 1,
      aux_sym_string_literal_token2,
  [9792] = 1,
    ACTIONS(1535), 1,
      anon_sym_LPAREN,
  [9796] = 1,
    ACTIONS(1537), 1,
      anon_sym_LBRACE,
  [9800] = 1,
    ACTIONS(1539), 1,
      aux_sym_string_literal_token1,
  [9804] = 1,
    ACTIONS(1541), 1,
      aux_sym_string_literal_token2,
  [9808] = 1,
    ACTIONS(1543), 1,
      anon_sym_RPAREN,
  [9812] = 1,
    ACTIONS(1545), 1,
      aux_sym_string_literal_token1,
  [9816] = 1,
    ACTIONS(1547), 1,
      aux_sym_string_literal_token2,
  [9820] = 1,
    ACTIONS(1549), 1,
      anon_sym_SEMI,
  [9824] = 1,
    ACTIONS(1551), 1,
      anon_sym_RBRACK,
  [9828] = 1,
    ACTIONS(1553), 1,
      anon_sym_GT,
  [9832] = 1,
    ACTIONS(1555), 1,
      anon_sym_RPAREN,
  [9836] = 1,
    ACTIONS(1557), 1,
      anon_sym_DQUOTE,
  [9840] = 1,
    ACTIONS(1557), 1,
      anon_sym_SQUOTE,
  [9844] = 1,
    ACTIONS(1559), 1,
      anon_sym_RPAREN,
  [9848] = 1,
    ACTIONS(1561), 1,
      anon_sym_RPAREN,
  [9852] = 1,
    ACTIONS(1563), 1,
      anon_sym_SQUOTE,
  [9856] = 1,
    ACTIONS(1563), 1,
      anon_sym_DQUOTE,
  [9860] = 1,
    ACTIONS(1565), 1,
      anon_sym_RPAREN,
  [9864] = 1,
    ACTIONS(1567), 1,
      anon_sym_LPAREN,
  [9868] = 1,
    ACTIONS(1569), 1,
      anon_sym_LPAREN,
  [9872] = 1,
    ACTIONS(1571), 1,
      anon_sym_LPAREN,
  [9876] = 1,
    ACTIONS(1573), 1,
      anon_sym_RPAREN,
  [9880] = 1,
    ACTIONS(1575), 1,
      anon_sym_RBRACE,
  [9884] = 1,
    ACTIONS(1577), 1,
      anon_sym_in,
  [9888] = 1,
    ACTIONS(1579), 1,
      anon_sym_SEMI,
  [9892] = 1,
    ACTIONS(1581), 1,
      anon_sym_LPAREN,
  [9896] = 1,
    ACTIONS(1583), 1,
      anon_sym_RPAREN,
  [9900] = 1,
    ACTIONS(1585), 1,
      anon_sym_RBRACE,
  [9904] = 1,
    ACTIONS(1587), 1,
      aux_sym_string_literal_token1,
  [9908] = 1,
    ACTIONS(1589), 1,
      anon_sym_LPAREN,
  [9912] = 1,
    ACTIONS(1591), 1,
      anon_sym_SEMI,
  [9916] = 1,
    ACTIONS(1593), 1,
      anon_sym_COLON,
  [9920] = 1,
    ACTIONS(1595), 1,
      anon_sym_LPAREN,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 94,
  [SMALL_STATE(4)] = 141,
  [SMALL_STATE(5)] = 188,
  [SMALL_STATE(6)] = 236,
  [SMALL_STATE(7)] = 283,
  [SMALL_STATE(8)] = 324,
  [SMALL_STATE(9)] = 365,
  [SMALL_STATE(10)] = 405,
  [SMALL_STATE(11)] = 449,
  [SMALL_STATE(12)] = 489,
  [SMALL_STATE(13)] = 533,
  [SMALL_STATE(14)] = 572,
  [SMALL_STATE(15)] = 609,
  [SMALL_STATE(16)] = 646,
  [SMALL_STATE(17)] = 685,
  [SMALL_STATE(18)] = 714,
  [SMALL_STATE(19)] = 740,
  [SMALL_STATE(20)] = 780,
  [SMALL_STATE(21)] = 818,
  [SMALL_STATE(22)] = 856,
  [SMALL_STATE(23)] = 896,
  [SMALL_STATE(24)] = 936,
  [SMALL_STATE(25)] = 964,
  [SMALL_STATE(26)] = 1004,
  [SMALL_STATE(27)] = 1044,
  [SMALL_STATE(28)] = 1082,
  [SMALL_STATE(29)] = 1122,
  [SMALL_STATE(30)] = 1162,
  [SMALL_STATE(31)] = 1202,
  [SMALL_STATE(32)] = 1242,
  [SMALL_STATE(33)] = 1280,
  [SMALL_STATE(34)] = 1318,
  [SMALL_STATE(35)] = 1358,
  [SMALL_STATE(36)] = 1396,
  [SMALL_STATE(37)] = 1436,
  [SMALL_STATE(38)] = 1474,
  [SMALL_STATE(39)] = 1512,
  [SMALL_STATE(40)] = 1550,
  [SMALL_STATE(41)] = 1576,
  [SMALL_STATE(42)] = 1616,
  [SMALL_STATE(43)] = 1652,
  [SMALL_STATE(44)] = 1688,
  [SMALL_STATE(45)] = 1710,
  [SMALL_STATE(46)] = 1748,
  [SMALL_STATE(47)] = 1788,
  [SMALL_STATE(48)] = 1828,
  [SMALL_STATE(49)] = 1849,
  [SMALL_STATE(50)] = 1876,
  [SMALL_STATE(51)] = 1911,
  [SMALL_STATE(52)] = 1936,
  [SMALL_STATE(53)] = 1961,
  [SMALL_STATE(54)] = 1982,
  [SMALL_STATE(55)] = 2017,
  [SMALL_STATE(56)] = 2052,
  [SMALL_STATE(57)] = 2077,
  [SMALL_STATE(58)] = 2098,
  [SMALL_STATE(59)] = 2122,
  [SMALL_STATE(60)] = 2142,
  [SMALL_STATE(61)] = 2162,
  [SMALL_STATE(62)] = 2182,
  [SMALL_STATE(63)] = 2202,
  [SMALL_STATE(64)] = 2222,
  [SMALL_STATE(65)] = 2256,
  [SMALL_STATE(66)] = 2274,
  [SMALL_STATE(67)] = 2294,
  [SMALL_STATE(68)] = 2316,
  [SMALL_STATE(69)] = 2336,
  [SMALL_STATE(70)] = 2356,
  [SMALL_STATE(71)] = 2376,
  [SMALL_STATE(72)] = 2410,
  [SMALL_STATE(73)] = 2434,
  [SMALL_STATE(74)] = 2454,
  [SMALL_STATE(75)] = 2474,
  [SMALL_STATE(76)] = 2508,
  [SMALL_STATE(77)] = 2532,
  [SMALL_STATE(78)] = 2554,
  [SMALL_STATE(79)] = 2574,
  [SMALL_STATE(80)] = 2593,
  [SMALL_STATE(81)] = 2612,
  [SMALL_STATE(82)] = 2633,
  [SMALL_STATE(83)] = 2660,
  [SMALL_STATE(84)] = 2695,
  [SMALL_STATE(85)] = 2714,
  [SMALL_STATE(86)] = 2735,
  [SMALL_STATE(87)] = 2754,
  [SMALL_STATE(88)] = 2771,
  [SMALL_STATE(89)] = 2800,
  [SMALL_STATE(90)] = 2827,
  [SMALL_STATE(91)] = 2856,
  [SMALL_STATE(92)] = 2891,
  [SMALL_STATE(93)] = 2908,
  [SMALL_STATE(94)] = 2927,
  [SMALL_STATE(95)] = 2946,
  [SMALL_STATE(96)] = 2965,
  [SMALL_STATE(97)] = 2982,
  [SMALL_STATE(98)] = 3011,
  [SMALL_STATE(99)] = 3030,
  [SMALL_STATE(100)] = 3049,
  [SMALL_STATE(101)] = 3072,
  [SMALL_STATE(102)] = 3091,
  [SMALL_STATE(103)] = 3110,
  [SMALL_STATE(104)] = 3128,
  [SMALL_STATE(105)] = 3150,
  [SMALL_STATE(106)] = 3182,
  [SMALL_STATE(107)] = 3214,
  [SMALL_STATE(108)] = 3246,
  [SMALL_STATE(109)] = 3278,
  [SMALL_STATE(110)] = 3310,
  [SMALL_STATE(111)] = 3326,
  [SMALL_STATE(112)] = 3358,
  [SMALL_STATE(113)] = 3390,
  [SMALL_STATE(114)] = 3410,
  [SMALL_STATE(115)] = 3442,
  [SMALL_STATE(116)] = 3464,
  [SMALL_STATE(117)] = 3482,
  [SMALL_STATE(118)] = 3498,
  [SMALL_STATE(119)] = 3530,
  [SMALL_STATE(120)] = 3546,
  [SMALL_STATE(121)] = 3578,
  [SMALL_STATE(122)] = 3610,
  [SMALL_STATE(123)] = 3642,
  [SMALL_STATE(124)] = 3674,
  [SMALL_STATE(125)] = 3706,
  [SMALL_STATE(126)] = 3722,
  [SMALL_STATE(127)] = 3738,
  [SMALL_STATE(128)] = 3770,
  [SMALL_STATE(129)] = 3788,
  [SMALL_STATE(130)] = 3820,
  [SMALL_STATE(131)] = 3836,
  [SMALL_STATE(132)] = 3852,
  [SMALL_STATE(133)] = 3884,
  [SMALL_STATE(134)] = 3904,
  [SMALL_STATE(135)] = 3936,
  [SMALL_STATE(136)] = 3952,
  [SMALL_STATE(137)] = 3970,
  [SMALL_STATE(138)] = 3988,
  [SMALL_STATE(139)] = 4004,
  [SMALL_STATE(140)] = 4036,
  [SMALL_STATE(141)] = 4054,
  [SMALL_STATE(142)] = 4086,
  [SMALL_STATE(143)] = 4118,
  [SMALL_STATE(144)] = 4136,
  [SMALL_STATE(145)] = 4168,
  [SMALL_STATE(146)] = 4186,
  [SMALL_STATE(147)] = 4202,
  [SMALL_STATE(148)] = 4220,
  [SMALL_STATE(149)] = 4236,
  [SMALL_STATE(150)] = 4252,
  [SMALL_STATE(151)] = 4267,
  [SMALL_STATE(152)] = 4282,
  [SMALL_STATE(153)] = 4297,
  [SMALL_STATE(154)] = 4312,
  [SMALL_STATE(155)] = 4327,
  [SMALL_STATE(156)] = 4352,
  [SMALL_STATE(157)] = 4375,
  [SMALL_STATE(158)] = 4390,
  [SMALL_STATE(159)] = 4415,
  [SMALL_STATE(160)] = 4430,
  [SMALL_STATE(161)] = 4449,
  [SMALL_STATE(162)] = 4470,
  [SMALL_STATE(163)] = 4485,
  [SMALL_STATE(164)] = 4506,
  [SMALL_STATE(165)] = 4521,
  [SMALL_STATE(166)] = 4544,
  [SMALL_STATE(167)] = 4563,
  [SMALL_STATE(168)] = 4582,
  [SMALL_STATE(169)] = 4603,
  [SMALL_STATE(170)] = 4618,
  [SMALL_STATE(171)] = 4639,
  [SMALL_STATE(172)] = 4660,
  [SMALL_STATE(173)] = 4675,
  [SMALL_STATE(174)] = 4690,
  [SMALL_STATE(175)] = 4704,
  [SMALL_STATE(176)] = 4720,
  [SMALL_STATE(177)] = 4736,
  [SMALL_STATE(178)] = 4750,
  [SMALL_STATE(179)] = 4764,
  [SMALL_STATE(180)] = 4780,
  [SMALL_STATE(181)] = 4808,
  [SMALL_STATE(182)] = 4828,
  [SMALL_STATE(183)] = 4844,
  [SMALL_STATE(184)] = 4864,
  [SMALL_STATE(185)] = 4880,
  [SMALL_STATE(186)] = 4894,
  [SMALL_STATE(187)] = 4908,
  [SMALL_STATE(188)] = 4928,
  [SMALL_STATE(189)] = 4948,
  [SMALL_STATE(190)] = 4962,
  [SMALL_STATE(191)] = 4982,
  [SMALL_STATE(192)] = 4996,
  [SMALL_STATE(193)] = 5016,
  [SMALL_STATE(194)] = 5030,
  [SMALL_STATE(195)] = 5046,
  [SMALL_STATE(196)] = 5060,
  [SMALL_STATE(197)] = 5076,
  [SMALL_STATE(198)] = 5092,
  [SMALL_STATE(199)] = 5112,
  [SMALL_STATE(200)] = 5132,
  [SMALL_STATE(201)] = 5146,
  [SMALL_STATE(202)] = 5160,
  [SMALL_STATE(203)] = 5176,
  [SMALL_STATE(204)] = 5189,
  [SMALL_STATE(205)] = 5204,
  [SMALL_STATE(206)] = 5219,
  [SMALL_STATE(207)] = 5236,
  [SMALL_STATE(208)] = 5249,
  [SMALL_STATE(209)] = 5264,
  [SMALL_STATE(210)] = 5285,
  [SMALL_STATE(211)] = 5298,
  [SMALL_STATE(212)] = 5311,
  [SMALL_STATE(213)] = 5326,
  [SMALL_STATE(214)] = 5339,
  [SMALL_STATE(215)] = 5354,
  [SMALL_STATE(216)] = 5371,
  [SMALL_STATE(217)] = 5384,
  [SMALL_STATE(218)] = 5397,
  [SMALL_STATE(219)] = 5412,
  [SMALL_STATE(220)] = 5425,
  [SMALL_STATE(221)] = 5442,
  [SMALL_STATE(222)] = 5459,
  [SMALL_STATE(223)] = 5474,
  [SMALL_STATE(224)] = 5487,
  [SMALL_STATE(225)] = 5500,
  [SMALL_STATE(226)] = 5515,
  [SMALL_STATE(227)] = 5530,
  [SMALL_STATE(228)] = 5543,
  [SMALL_STATE(229)] = 5560,
  [SMALL_STATE(230)] = 5577,
  [SMALL_STATE(231)] = 5590,
  [SMALL_STATE(232)] = 5608,
  [SMALL_STATE(233)] = 5622,
  [SMALL_STATE(234)] = 5636,
  [SMALL_STATE(235)] = 5650,
  [SMALL_STATE(236)] = 5664,
  [SMALL_STATE(237)] = 5678,
  [SMALL_STATE(238)] = 5692,
  [SMALL_STATE(239)] = 5706,
  [SMALL_STATE(240)] = 5734,
  [SMALL_STATE(241)] = 5748,
  [SMALL_STATE(242)] = 5762,
  [SMALL_STATE(243)] = 5776,
  [SMALL_STATE(244)] = 5790,
  [SMALL_STATE(245)] = 5804,
  [SMALL_STATE(246)] = 5816,
  [SMALL_STATE(247)] = 5830,
  [SMALL_STATE(248)] = 5844,
  [SMALL_STATE(249)] = 5858,
  [SMALL_STATE(250)] = 5870,
  [SMALL_STATE(251)] = 5884,
  [SMALL_STATE(252)] = 5898,
  [SMALL_STATE(253)] = 5916,
  [SMALL_STATE(254)] = 5930,
  [SMALL_STATE(255)] = 5944,
  [SMALL_STATE(256)] = 5958,
  [SMALL_STATE(257)] = 5972,
  [SMALL_STATE(258)] = 5986,
  [SMALL_STATE(259)] = 6000,
  [SMALL_STATE(260)] = 6014,
  [SMALL_STATE(261)] = 6028,
  [SMALL_STATE(262)] = 6042,
  [SMALL_STATE(263)] = 6056,
  [SMALL_STATE(264)] = 6070,
  [SMALL_STATE(265)] = 6084,
  [SMALL_STATE(266)] = 6098,
  [SMALL_STATE(267)] = 6112,
  [SMALL_STATE(268)] = 6126,
  [SMALL_STATE(269)] = 6140,
  [SMALL_STATE(270)] = 6154,
  [SMALL_STATE(271)] = 6168,
  [SMALL_STATE(272)] = 6182,
  [SMALL_STATE(273)] = 6196,
  [SMALL_STATE(274)] = 6210,
  [SMALL_STATE(275)] = 6232,
  [SMALL_STATE(276)] = 6254,
  [SMALL_STATE(277)] = 6268,
  [SMALL_STATE(278)] = 6282,
  [SMALL_STATE(279)] = 6296,
  [SMALL_STATE(280)] = 6324,
  [SMALL_STATE(281)] = 6338,
  [SMALL_STATE(282)] = 6360,
  [SMALL_STATE(283)] = 6374,
  [SMALL_STATE(284)] = 6388,
  [SMALL_STATE(285)] = 6402,
  [SMALL_STATE(286)] = 6416,
  [SMALL_STATE(287)] = 6430,
  [SMALL_STATE(288)] = 6444,
  [SMALL_STATE(289)] = 6458,
  [SMALL_STATE(290)] = 6472,
  [SMALL_STATE(291)] = 6486,
  [SMALL_STATE(292)] = 6500,
  [SMALL_STATE(293)] = 6514,
  [SMALL_STATE(294)] = 6529,
  [SMALL_STATE(295)] = 6550,
  [SMALL_STATE(296)] = 6563,
  [SMALL_STATE(297)] = 6576,
  [SMALL_STATE(298)] = 6589,
  [SMALL_STATE(299)] = 6604,
  [SMALL_STATE(300)] = 6617,
  [SMALL_STATE(301)] = 6630,
  [SMALL_STATE(302)] = 6643,
  [SMALL_STATE(303)] = 6664,
  [SMALL_STATE(304)] = 6677,
  [SMALL_STATE(305)] = 6698,
  [SMALL_STATE(306)] = 6711,
  [SMALL_STATE(307)] = 6724,
  [SMALL_STATE(308)] = 6737,
  [SMALL_STATE(309)] = 6750,
  [SMALL_STATE(310)] = 6763,
  [SMALL_STATE(311)] = 6776,
  [SMALL_STATE(312)] = 6789,
  [SMALL_STATE(313)] = 6802,
  [SMALL_STATE(314)] = 6815,
  [SMALL_STATE(315)] = 6836,
  [SMALL_STATE(316)] = 6850,
  [SMALL_STATE(317)] = 6866,
  [SMALL_STATE(318)] = 6878,
  [SMALL_STATE(319)] = 6894,
  [SMALL_STATE(320)] = 6906,
  [SMALL_STATE(321)] = 6918,
  [SMALL_STATE(322)] = 6934,
  [SMALL_STATE(323)] = 6956,
  [SMALL_STATE(324)] = 6972,
  [SMALL_STATE(325)] = 6984,
  [SMALL_STATE(326)] = 6996,
  [SMALL_STATE(327)] = 7018,
  [SMALL_STATE(328)] = 7034,
  [SMALL_STATE(329)] = 7056,
  [SMALL_STATE(330)] = 7068,
  [SMALL_STATE(331)] = 7084,
  [SMALL_STATE(332)] = 7096,
  [SMALL_STATE(333)] = 7108,
  [SMALL_STATE(334)] = 7130,
  [SMALL_STATE(335)] = 7142,
  [SMALL_STATE(336)] = 7154,
  [SMALL_STATE(337)] = 7166,
  [SMALL_STATE(338)] = 7178,
  [SMALL_STATE(339)] = 7188,
  [SMALL_STATE(340)] = 7200,
  [SMALL_STATE(341)] = 7212,
  [SMALL_STATE(342)] = 7224,
  [SMALL_STATE(343)] = 7236,
  [SMALL_STATE(344)] = 7248,
  [SMALL_STATE(345)] = 7260,
  [SMALL_STATE(346)] = 7282,
  [SMALL_STATE(347)] = 7304,
  [SMALL_STATE(348)] = 7316,
  [SMALL_STATE(349)] = 7338,
  [SMALL_STATE(350)] = 7360,
  [SMALL_STATE(351)] = 7382,
  [SMALL_STATE(352)] = 7392,
  [SMALL_STATE(353)] = 7404,
  [SMALL_STATE(354)] = 7416,
  [SMALL_STATE(355)] = 7428,
  [SMALL_STATE(356)] = 7440,
  [SMALL_STATE(357)] = 7452,
  [SMALL_STATE(358)] = 7474,
  [SMALL_STATE(359)] = 7486,
  [SMALL_STATE(360)] = 7498,
  [SMALL_STATE(361)] = 7518,
  [SMALL_STATE(362)] = 7530,
  [SMALL_STATE(363)] = 7542,
  [SMALL_STATE(364)] = 7555,
  [SMALL_STATE(365)] = 7568,
  [SMALL_STATE(366)] = 7581,
  [SMALL_STATE(367)] = 7594,
  [SMALL_STATE(368)] = 7603,
  [SMALL_STATE(369)] = 7612,
  [SMALL_STATE(370)] = 7629,
  [SMALL_STATE(371)] = 7638,
  [SMALL_STATE(372)] = 7651,
  [SMALL_STATE(373)] = 7664,
  [SMALL_STATE(374)] = 7674,
  [SMALL_STATE(375)] = 7682,
  [SMALL_STATE(376)] = 7698,
  [SMALL_STATE(377)] = 7708,
  [SMALL_STATE(378)] = 7716,
  [SMALL_STATE(379)] = 7732,
  [SMALL_STATE(380)] = 7748,
  [SMALL_STATE(381)] = 7758,
  [SMALL_STATE(382)] = 7774,
  [SMALL_STATE(383)] = 7787,
  [SMALL_STATE(384)] = 7800,
  [SMALL_STATE(385)] = 7807,
  [SMALL_STATE(386)] = 7814,
  [SMALL_STATE(387)] = 7827,
  [SMALL_STATE(388)] = 7840,
  [SMALL_STATE(389)] = 7853,
  [SMALL_STATE(390)] = 7860,
  [SMALL_STATE(391)] = 7867,
  [SMALL_STATE(392)] = 7880,
  [SMALL_STATE(393)] = 7893,
  [SMALL_STATE(394)] = 7906,
  [SMALL_STATE(395)] = 7913,
  [SMALL_STATE(396)] = 7926,
  [SMALL_STATE(397)] = 7939,
  [SMALL_STATE(398)] = 7946,
  [SMALL_STATE(399)] = 7959,
  [SMALL_STATE(400)] = 7972,
  [SMALL_STATE(401)] = 7985,
  [SMALL_STATE(402)] = 7998,
  [SMALL_STATE(403)] = 8011,
  [SMALL_STATE(404)] = 8018,
  [SMALL_STATE(405)] = 8031,
  [SMALL_STATE(406)] = 8044,
  [SMALL_STATE(407)] = 8057,
  [SMALL_STATE(408)] = 8070,
  [SMALL_STATE(409)] = 8083,
  [SMALL_STATE(410)] = 8096,
  [SMALL_STATE(411)] = 8109,
  [SMALL_STATE(412)] = 8116,
  [SMALL_STATE(413)] = 8129,
  [SMALL_STATE(414)] = 8136,
  [SMALL_STATE(415)] = 8149,
  [SMALL_STATE(416)] = 8162,
  [SMALL_STATE(417)] = 8175,
  [SMALL_STATE(418)] = 8188,
  [SMALL_STATE(419)] = 8201,
  [SMALL_STATE(420)] = 8214,
  [SMALL_STATE(421)] = 8221,
  [SMALL_STATE(422)] = 8234,
  [SMALL_STATE(423)] = 8247,
  [SMALL_STATE(424)] = 8260,
  [SMALL_STATE(425)] = 8273,
  [SMALL_STATE(426)] = 8286,
  [SMALL_STATE(427)] = 8299,
  [SMALL_STATE(428)] = 8312,
  [SMALL_STATE(429)] = 8325,
  [SMALL_STATE(430)] = 8338,
  [SMALL_STATE(431)] = 8351,
  [SMALL_STATE(432)] = 8364,
  [SMALL_STATE(433)] = 8377,
  [SMALL_STATE(434)] = 8390,
  [SMALL_STATE(435)] = 8403,
  [SMALL_STATE(436)] = 8416,
  [SMALL_STATE(437)] = 8423,
  [SMALL_STATE(438)] = 8436,
  [SMALL_STATE(439)] = 8449,
  [SMALL_STATE(440)] = 8462,
  [SMALL_STATE(441)] = 8475,
  [SMALL_STATE(442)] = 8488,
  [SMALL_STATE(443)] = 8501,
  [SMALL_STATE(444)] = 8514,
  [SMALL_STATE(445)] = 8527,
  [SMALL_STATE(446)] = 8540,
  [SMALL_STATE(447)] = 8553,
  [SMALL_STATE(448)] = 8560,
  [SMALL_STATE(449)] = 8573,
  [SMALL_STATE(450)] = 8586,
  [SMALL_STATE(451)] = 8599,
  [SMALL_STATE(452)] = 8606,
  [SMALL_STATE(453)] = 8619,
  [SMALL_STATE(454)] = 8626,
  [SMALL_STATE(455)] = 8639,
  [SMALL_STATE(456)] = 8652,
  [SMALL_STATE(457)] = 8659,
  [SMALL_STATE(458)] = 8672,
  [SMALL_STATE(459)] = 8685,
  [SMALL_STATE(460)] = 8698,
  [SMALL_STATE(461)] = 8711,
  [SMALL_STATE(462)] = 8724,
  [SMALL_STATE(463)] = 8731,
  [SMALL_STATE(464)] = 8744,
  [SMALL_STATE(465)] = 8757,
  [SMALL_STATE(466)] = 8770,
  [SMALL_STATE(467)] = 8783,
  [SMALL_STATE(468)] = 8796,
  [SMALL_STATE(469)] = 8809,
  [SMALL_STATE(470)] = 8822,
  [SMALL_STATE(471)] = 8835,
  [SMALL_STATE(472)] = 8845,
  [SMALL_STATE(473)] = 8855,
  [SMALL_STATE(474)] = 8861,
  [SMALL_STATE(475)] = 8871,
  [SMALL_STATE(476)] = 8881,
  [SMALL_STATE(477)] = 8891,
  [SMALL_STATE(478)] = 8901,
  [SMALL_STATE(479)] = 8911,
  [SMALL_STATE(480)] = 8917,
  [SMALL_STATE(481)] = 8927,
  [SMALL_STATE(482)] = 8937,
  [SMALL_STATE(483)] = 8945,
  [SMALL_STATE(484)] = 8955,
  [SMALL_STATE(485)] = 8965,
  [SMALL_STATE(486)] = 8971,
  [SMALL_STATE(487)] = 8981,
  [SMALL_STATE(488)] = 8991,
  [SMALL_STATE(489)] = 9001,
  [SMALL_STATE(490)] = 9011,
  [SMALL_STATE(491)] = 9017,
  [SMALL_STATE(492)] = 9023,
  [SMALL_STATE(493)] = 9033,
  [SMALL_STATE(494)] = 9039,
  [SMALL_STATE(495)] = 9049,
  [SMALL_STATE(496)] = 9057,
  [SMALL_STATE(497)] = 9067,
  [SMALL_STATE(498)] = 9077,
  [SMALL_STATE(499)] = 9087,
  [SMALL_STATE(500)] = 9093,
  [SMALL_STATE(501)] = 9103,
  [SMALL_STATE(502)] = 9113,
  [SMALL_STATE(503)] = 9123,
  [SMALL_STATE(504)] = 9133,
  [SMALL_STATE(505)] = 9143,
  [SMALL_STATE(506)] = 9153,
  [SMALL_STATE(507)] = 9163,
  [SMALL_STATE(508)] = 9173,
  [SMALL_STATE(509)] = 9179,
  [SMALL_STATE(510)] = 9189,
  [SMALL_STATE(511)] = 9199,
  [SMALL_STATE(512)] = 9206,
  [SMALL_STATE(513)] = 9213,
  [SMALL_STATE(514)] = 9220,
  [SMALL_STATE(515)] = 9227,
  [SMALL_STATE(516)] = 9234,
  [SMALL_STATE(517)] = 9241,
  [SMALL_STATE(518)] = 9248,
  [SMALL_STATE(519)] = 9255,
  [SMALL_STATE(520)] = 9260,
  [SMALL_STATE(521)] = 9267,
  [SMALL_STATE(522)] = 9274,
  [SMALL_STATE(523)] = 9281,
  [SMALL_STATE(524)] = 9288,
  [SMALL_STATE(525)] = 9295,
  [SMALL_STATE(526)] = 9302,
  [SMALL_STATE(527)] = 9309,
  [SMALL_STATE(528)] = 9316,
  [SMALL_STATE(529)] = 9321,
  [SMALL_STATE(530)] = 9328,
  [SMALL_STATE(531)] = 9335,
  [SMALL_STATE(532)] = 9340,
  [SMALL_STATE(533)] = 9347,
  [SMALL_STATE(534)] = 9354,
  [SMALL_STATE(535)] = 9361,
  [SMALL_STATE(536)] = 9368,
  [SMALL_STATE(537)] = 9372,
  [SMALL_STATE(538)] = 9376,
  [SMALL_STATE(539)] = 9380,
  [SMALL_STATE(540)] = 9384,
  [SMALL_STATE(541)] = 9388,
  [SMALL_STATE(542)] = 9392,
  [SMALL_STATE(543)] = 9396,
  [SMALL_STATE(544)] = 9400,
  [SMALL_STATE(545)] = 9404,
  [SMALL_STATE(546)] = 9408,
  [SMALL_STATE(547)] = 9412,
  [SMALL_STATE(548)] = 9416,
  [SMALL_STATE(549)] = 9420,
  [SMALL_STATE(550)] = 9424,
  [SMALL_STATE(551)] = 9428,
  [SMALL_STATE(552)] = 9432,
  [SMALL_STATE(553)] = 9436,
  [SMALL_STATE(554)] = 9440,
  [SMALL_STATE(555)] = 9444,
  [SMALL_STATE(556)] = 9448,
  [SMALL_STATE(557)] = 9452,
  [SMALL_STATE(558)] = 9456,
  [SMALL_STATE(559)] = 9460,
  [SMALL_STATE(560)] = 9464,
  [SMALL_STATE(561)] = 9468,
  [SMALL_STATE(562)] = 9472,
  [SMALL_STATE(563)] = 9476,
  [SMALL_STATE(564)] = 9480,
  [SMALL_STATE(565)] = 9484,
  [SMALL_STATE(566)] = 9488,
  [SMALL_STATE(567)] = 9492,
  [SMALL_STATE(568)] = 9496,
  [SMALL_STATE(569)] = 9500,
  [SMALL_STATE(570)] = 9504,
  [SMALL_STATE(571)] = 9508,
  [SMALL_STATE(572)] = 9512,
  [SMALL_STATE(573)] = 9516,
  [SMALL_STATE(574)] = 9520,
  [SMALL_STATE(575)] = 9524,
  [SMALL_STATE(576)] = 9528,
  [SMALL_STATE(577)] = 9532,
  [SMALL_STATE(578)] = 9536,
  [SMALL_STATE(579)] = 9540,
  [SMALL_STATE(580)] = 9544,
  [SMALL_STATE(581)] = 9548,
  [SMALL_STATE(582)] = 9552,
  [SMALL_STATE(583)] = 9556,
  [SMALL_STATE(584)] = 9560,
  [SMALL_STATE(585)] = 9564,
  [SMALL_STATE(586)] = 9568,
  [SMALL_STATE(587)] = 9572,
  [SMALL_STATE(588)] = 9576,
  [SMALL_STATE(589)] = 9580,
  [SMALL_STATE(590)] = 9584,
  [SMALL_STATE(591)] = 9588,
  [SMALL_STATE(592)] = 9592,
  [SMALL_STATE(593)] = 9596,
  [SMALL_STATE(594)] = 9600,
  [SMALL_STATE(595)] = 9604,
  [SMALL_STATE(596)] = 9608,
  [SMALL_STATE(597)] = 9612,
  [SMALL_STATE(598)] = 9616,
  [SMALL_STATE(599)] = 9620,
  [SMALL_STATE(600)] = 9624,
  [SMALL_STATE(601)] = 9628,
  [SMALL_STATE(602)] = 9632,
  [SMALL_STATE(603)] = 9636,
  [SMALL_STATE(604)] = 9640,
  [SMALL_STATE(605)] = 9644,
  [SMALL_STATE(606)] = 9648,
  [SMALL_STATE(607)] = 9652,
  [SMALL_STATE(608)] = 9656,
  [SMALL_STATE(609)] = 9660,
  [SMALL_STATE(610)] = 9664,
  [SMALL_STATE(611)] = 9668,
  [SMALL_STATE(612)] = 9672,
  [SMALL_STATE(613)] = 9676,
  [SMALL_STATE(614)] = 9680,
  [SMALL_STATE(615)] = 9684,
  [SMALL_STATE(616)] = 9688,
  [SMALL_STATE(617)] = 9692,
  [SMALL_STATE(618)] = 9696,
  [SMALL_STATE(619)] = 9700,
  [SMALL_STATE(620)] = 9704,
  [SMALL_STATE(621)] = 9708,
  [SMALL_STATE(622)] = 9712,
  [SMALL_STATE(623)] = 9716,
  [SMALL_STATE(624)] = 9720,
  [SMALL_STATE(625)] = 9724,
  [SMALL_STATE(626)] = 9728,
  [SMALL_STATE(627)] = 9732,
  [SMALL_STATE(628)] = 9736,
  [SMALL_STATE(629)] = 9740,
  [SMALL_STATE(630)] = 9744,
  [SMALL_STATE(631)] = 9748,
  [SMALL_STATE(632)] = 9752,
  [SMALL_STATE(633)] = 9756,
  [SMALL_STATE(634)] = 9760,
  [SMALL_STATE(635)] = 9764,
  [SMALL_STATE(636)] = 9768,
  [SMALL_STATE(637)] = 9772,
  [SMALL_STATE(638)] = 9776,
  [SMALL_STATE(639)] = 9780,
  [SMALL_STATE(640)] = 9784,
  [SMALL_STATE(641)] = 9788,
  [SMALL_STATE(642)] = 9792,
  [SMALL_STATE(643)] = 9796,
  [SMALL_STATE(644)] = 9800,
  [SMALL_STATE(645)] = 9804,
  [SMALL_STATE(646)] = 9808,
  [SMALL_STATE(647)] = 9812,
  [SMALL_STATE(648)] = 9816,
  [SMALL_STATE(649)] = 9820,
  [SMALL_STATE(650)] = 9824,
  [SMALL_STATE(651)] = 9828,
  [SMALL_STATE(652)] = 9832,
  [SMALL_STATE(653)] = 9836,
  [SMALL_STATE(654)] = 9840,
  [SMALL_STATE(655)] = 9844,
  [SMALL_STATE(656)] = 9848,
  [SMALL_STATE(657)] = 9852,
  [SMALL_STATE(658)] = 9856,
  [SMALL_STATE(659)] = 9860,
  [SMALL_STATE(660)] = 9864,
  [SMALL_STATE(661)] = 9868,
  [SMALL_STATE(662)] = 9872,
  [SMALL_STATE(663)] = 9876,
  [SMALL_STATE(664)] = 9880,
  [SMALL_STATE(665)] = 9884,
  [SMALL_STATE(666)] = 9888,
  [SMALL_STATE(667)] = 9892,
  [SMALL_STATE(668)] = 9896,
  [SMALL_STATE(669)] = 9900,
  [SMALL_STATE(670)] = 9904,
  [SMALL_STATE(671)] = 9908,
  [SMALL_STATE(672)] = 9912,
  [SMALL_STATE(673)] = 9916,
  [SMALL_STATE(674)] = 9920,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 0, 0, 0),
  [5] = {.entry = {.count = 1, .reusable = true}}, SHIFT(426),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(643),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(639),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(454),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(630),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(243),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(369),
  [23] = {.entry = {.count = 1, .reusable = false}}, SHIFT(478),
  [25] = {.entry = {.count = 1, .reusable = false}}, SHIFT(165),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(494),
  [29] = {.entry = {.count = 1, .reusable = false}}, SHIFT(487),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(506),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(501),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(450),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(498),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(518),
  [41] = {.entry = {.count = 1, .reusable = false}}, SHIFT(519),
  [43] = {.entry = {.count = 1, .reusable = false}}, SHIFT(522),
  [45] = {.entry = {.count = 1, .reusable = false}}, SHIFT(176),
  [47] = {.entry = {.count = 1, .reusable = false}}, SHIFT(602),
  [49] = {.entry = {.count = 1, .reusable = false}}, SHIFT(537),
  [51] = {.entry = {.count = 1, .reusable = false}}, SHIFT(611),
  [53] = {.entry = {.count = 1, .reusable = false}}, SHIFT(624),
  [55] = {.entry = {.count = 1, .reusable = false}}, SHIFT(628),
  [57] = {.entry = {.count = 1, .reusable = false}}, SHIFT(114),
  [59] = {.entry = {.count = 1, .reusable = false}}, SHIFT(642),
  [61] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0),
  [63] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(426),
  [66] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [69] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(643),
  [72] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(639),
  [75] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(142),
  [78] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(454),
  [81] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(630),
  [84] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_document_repeat1, 2, 0, 0), SHIFT_REPEAT(243),
  [87] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_document, 1, 0, 0),
  [89] = {.entry = {.count = 1, .reusable = false}}, SHIFT(410),
  [91] = {.entry = {.count = 1, .reusable = false}}, SHIFT(407),
  [93] = {.entry = {.count = 1, .reusable = false}}, SHIFT(122),
  [95] = {.entry = {.count = 1, .reusable = false}}, SHIFT(395),
  [97] = {.entry = {.count = 1, .reusable = false}}, SHIFT(64),
  [99] = {.entry = {.count = 1, .reusable = false}}, SHIFT(629),
  [101] = {.entry = {.count = 1, .reusable = false}}, SHIFT(647),
  [103] = {.entry = {.count = 1, .reusable = false}}, SHIFT(648),
  [105] = {.entry = {.count = 1, .reusable = false}}, SHIFT(379),
  [107] = {.entry = {.count = 1, .reusable = false}}, SHIFT(547),
  [109] = {.entry = {.count = 1, .reusable = false}}, SHIFT(269),
  [111] = {.entry = {.count = 1, .reusable = false}}, SHIFT(660),
  [113] = {.entry = {.count = 1, .reusable = false}}, SHIFT(671),
  [115] = {.entry = {.count = 1, .reusable = false}}, SHIFT(674),
  [117] = {.entry = {.count = 1, .reusable = false}}, SHIFT(661),
  [119] = {.entry = {.count = 1, .reusable = false}}, SHIFT(667),
  [121] = {.entry = {.count = 1, .reusable = false}}, SHIFT(129),
  [123] = {.entry = {.count = 1, .reusable = false}}, SHIFT(662),
  [125] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_csharp_block_content, 1, 0, 0),
  [127] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(383),
  [130] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(469),
  [133] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0),
  [135] = {.entry = {.count = 1, .reusable = false}}, SHIFT(106),
  [137] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(441),
  [140] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [142] = {.entry = {.count = 1, .reusable = false}}, SHIFT(618),
  [144] = {.entry = {.count = 1, .reusable = false}}, SHIFT(619),
  [146] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0),
  [148] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(383),
  [151] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(469),
  [154] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0),
  [156] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(106),
  [159] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(441),
  [162] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(8),
  [165] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(618),
  [168] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(619),
  [171] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(392),
  [174] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(382),
  [177] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(139),
  [180] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(459),
  [183] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(9),
  [186] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(636),
  [189] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(637),
  [192] = {.entry = {.count = 1, .reusable = false}}, SHIFT(399),
  [194] = {.entry = {.count = 1, .reusable = false}}, SHIFT(423),
  [196] = {.entry = {.count = 1, .reusable = false}}, SHIFT(121),
  [198] = {.entry = {.count = 1, .reusable = false}}, SHIFT(445),
  [200] = {.entry = {.count = 1, .reusable = false}}, SHIFT(13),
  [202] = {.entry = {.count = 1, .reusable = false}}, SHIFT(630),
  [204] = {.entry = {.count = 1, .reusable = false}}, SHIFT(631),
  [206] = {.entry = {.count = 1, .reusable = false}}, SHIFT(632),
  [208] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(392),
  [211] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(382),
  [214] = {.entry = {.count = 1, .reusable = false}}, SHIFT(139),
  [216] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(459),
  [219] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [221] = {.entry = {.count = 1, .reusable = false}}, SHIFT(636),
  [223] = {.entry = {.count = 1, .reusable = false}}, SHIFT(637),
  [225] = {.entry = {.count = 1, .reusable = false}}, SHIFT(387),
  [227] = {.entry = {.count = 1, .reusable = false}}, SHIFT(388),
  [229] = {.entry = {.count = 1, .reusable = false}}, SHIFT(120),
  [231] = {.entry = {.count = 1, .reusable = false}}, SHIFT(461),
  [233] = {.entry = {.count = 1, .reusable = false}}, SHIFT(54),
  [235] = {.entry = {.count = 1, .reusable = false}}, SHIFT(598),
  [237] = {.entry = {.count = 1, .reusable = false}}, SHIFT(640),
  [239] = {.entry = {.count = 1, .reusable = false}}, SHIFT(641),
  [241] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(399),
  [244] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(423),
  [247] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(445),
  [250] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [252] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(417),
  [255] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(434),
  [258] = {.entry = {.count = 1, .reusable = false}}, SHIFT(105),
  [260] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(442),
  [263] = {.entry = {.count = 1, .reusable = false}}, SHIFT(15),
  [265] = {.entry = {.count = 1, .reusable = false}}, SHIFT(625),
  [267] = {.entry = {.count = 1, .reusable = false}}, SHIFT(626),
  [269] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(417),
  [272] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(434),
  [275] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(105),
  [278] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(442),
  [281] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(15),
  [284] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(625),
  [287] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(626),
  [290] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(399),
  [293] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(423),
  [296] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(121),
  [299] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(445),
  [302] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(16),
  [305] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(631),
  [308] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(632),
  [311] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inline_expression, 2, 0, 1),
  [313] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_inline_expression, 2, 0, 1),
  [315] = {.entry = {.count = 1, .reusable = false}}, SHIFT(492),
  [317] = {.entry = {.count = 1, .reusable = false}}, SHIFT(521),
  [319] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_member_access, 2, 0, 0),
  [321] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_member_access, 2, 0, 0),
  [323] = {.entry = {.count = 1, .reusable = true}}, SHIFT(446),
  [325] = {.entry = {.count = 1, .reusable = false}}, SHIFT(6),
  [327] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [329] = {.entry = {.count = 1, .reusable = true}}, SHIFT(429),
  [331] = {.entry = {.count = 1, .reusable = true}}, SHIFT(621),
  [333] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [335] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [337] = {.entry = {.count = 1, .reusable = false}}, SHIFT(476),
  [339] = {.entry = {.count = 1, .reusable = false}}, SHIFT(515),
  [341] = {.entry = {.count = 1, .reusable = true}}, SHIFT(627),
  [343] = {.entry = {.count = 1, .reusable = false}}, SHIFT(401),
  [345] = {.entry = {.count = 1, .reusable = false}}, SHIFT(427),
  [347] = {.entry = {.count = 1, .reusable = false}}, SHIFT(111),
  [349] = {.entry = {.count = 1, .reusable = false}}, SHIFT(470),
  [351] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [353] = {.entry = {.count = 1, .reusable = false}}, SHIFT(623),
  [355] = {.entry = {.count = 1, .reusable = false}}, SHIFT(644),
  [357] = {.entry = {.count = 1, .reusable = false}}, SHIFT(645),
  [359] = {.entry = {.count = 1, .reusable = true}}, SHIFT(633),
  [361] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [363] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [365] = {.entry = {.count = 1, .reusable = true}}, SHIFT(603),
  [367] = {.entry = {.count = 1, .reusable = false}}, SHIFT(392),
  [369] = {.entry = {.count = 1, .reusable = false}}, SHIFT(382),
  [371] = {.entry = {.count = 1, .reusable = false}}, SHIFT(459),
  [373] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [375] = {.entry = {.count = 1, .reusable = false}}, SHIFT(616),
  [377] = {.entry = {.count = 1, .reusable = true}}, SHIFT(35),
  [379] = {.entry = {.count = 1, .reusable = true}}, SHIFT(597),
  [381] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [383] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0),
  [385] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0),
  [387] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(521),
  [390] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(401),
  [393] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(427),
  [396] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(470),
  [399] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [401] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(401),
  [404] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(427),
  [407] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(111),
  [410] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(470),
  [413] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(43),
  [416] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(644),
  [419] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(645),
  [422] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_csharp_identifier, 1, 0, 0),
  [424] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_csharp_identifier, 1, 0, 0),
  [426] = {.entry = {.count = 1, .reusable = false}}, SHIFT(496),
  [428] = {.entry = {.count = 1, .reusable = false}}, SHIFT(530),
  [430] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_normal_element_repeat1, 2, 0, 0), SHIFT_REPEAT(446),
  [433] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_normal_element_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [436] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_normal_element_repeat1, 2, 0, 0), SHIFT_REPEAT(112),
  [439] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_normal_element_repeat1, 2, 0, 0), SHIFT_REPEAT(429),
  [442] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_normal_element_repeat1, 2, 0, 0), SHIFT_REPEAT(598),
  [445] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_normal_element_repeat1, 2, 0, 0),
  [447] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_normal_element_repeat1, 2, 0, 0), SHIFT_REPEAT(50),
  [450] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(515),
  [453] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(387),
  [456] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(388),
  [459] = {.entry = {.count = 2, .reusable = false}}, REDUCE(sym_csharp_block_content, 1, 0, 0), SHIFT(461),
  [462] = {.entry = {.count = 1, .reusable = false}}, SHIFT(55),
  [464] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(387),
  [467] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(388),
  [470] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(120),
  [473] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(461),
  [476] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(55),
  [479] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(640),
  [482] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(641),
  [485] = {.entry = {.count = 1, .reusable = false}}, SHIFT(472),
  [487] = {.entry = {.count = 1, .reusable = false}}, SHIFT(525),
  [489] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(530),
  [492] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 3, 0, 0),
  [494] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 3, 0, 0),
  [496] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_explicit_expression, 3, 0, 12),
  [498] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_explicit_expression, 3, 0, 12),
  [500] = {.entry = {.count = 1, .reusable = false}}, SHIFT(75),
  [502] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_method_call, 4, 0, 0),
  [504] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_method_call, 4, 0, 0),
  [506] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_comment, 3, 0, 0),
  [508] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_razor_comment, 3, 0, 0),
  [510] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_csharp_block_content_repeat1, 3, 0, 0),
  [512] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 3, 0, 0),
  [514] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inline_expression, 2, 0, 3),
  [516] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_inline_expression, 2, 0, 3),
  [518] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_csharp_type, 1, 0, 0),
  [520] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_csharp_type, 1, 0, 0),
  [522] = {.entry = {.count = 1, .reusable = false}}, SHIFT(529),
  [524] = {.entry = {.count = 2, .reusable = true}}, REDUCE(sym_csharp_type, 1, 0, 0), SHIFT(422),
  [527] = {.entry = {.count = 1, .reusable = false}}, SHIFT(650),
  [529] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string_literal, 3, 0, 0),
  [531] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string_literal, 3, 0, 0),
  [533] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inline_expression, 2, 0, 2),
  [535] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_inline_expression, 2, 0, 2),
  [537] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(410),
  [540] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(407),
  [543] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(122),
  [546] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(395),
  [549] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(75),
  [552] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(647),
  [555] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(648),
  [558] = {.entry = {.count = 1, .reusable = false}}, SHIFT(510),
  [560] = {.entry = {.count = 1, .reusable = false}}, SHIFT(513),
  [562] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(525),
  [565] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_comment, 2, 0, 0),
  [567] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_razor_comment, 2, 0, 0),
  [569] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_try_statement, 2, 0, 11),
  [571] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_try_statement, 2, 0, 11),
  [573] = {.entry = {.count = 1, .reusable = false}}, SHIFT(83),
  [575] = {.entry = {.count = 1, .reusable = false}}, SHIFT(127),
  [577] = {.entry = {.count = 1, .reusable = false}}, SHIFT(383),
  [579] = {.entry = {.count = 1, .reusable = false}}, SHIFT(469),
  [581] = {.entry = {.count = 1, .reusable = false}}, SHIFT(441),
  [583] = {.entry = {.count = 1, .reusable = false}}, SHIFT(7),
  [585] = {.entry = {.count = 1, .reusable = false}}, SHIFT(471),
  [587] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(513),
  [590] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_csharp_type, 2, 0, 0),
  [592] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_csharp_type, 2, 0, 0),
  [594] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_try_statement, 3, 0, 11),
  [596] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_try_statement, 3, 0, 11),
  [598] = {.entry = {.count = 1, .reusable = false}}, SHIFT(417),
  [600] = {.entry = {.count = 1, .reusable = false}}, SHIFT(434),
  [602] = {.entry = {.count = 1, .reusable = false}}, SHIFT(442),
  [604] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [606] = {.entry = {.count = 1, .reusable = false}}, SHIFT(480),
  [608] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_csharp_type, 3, 0, 0),
  [610] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_csharp_type, 3, 0, 0),
  [612] = {.entry = {.count = 1, .reusable = false}}, SHIFT(502),
  [614] = {.entry = {.count = 1, .reusable = false}}, SHIFT(511),
  [616] = {.entry = {.count = 1, .reusable = false}}, SHIFT(509),
  [618] = {.entry = {.count = 1, .reusable = false}}, SHIFT(517),
  [620] = {.entry = {.count = 1, .reusable = false}}, SHIFT(465),
  [622] = {.entry = {.count = 1, .reusable = false}}, SHIFT(464),
  [624] = {.entry = {.count = 1, .reusable = false}}, SHIFT(124),
  [626] = {.entry = {.count = 1, .reusable = false}}, SHIFT(415),
  [628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [630] = {.entry = {.count = 1, .reusable = false}}, SHIFT(670),
  [632] = {.entry = {.count = 1, .reusable = false}}, SHIFT(576),
  [634] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [636] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [638] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [640] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [642] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_try_statement_repeat1, 2, 0, 0),
  [644] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_try_statement_repeat1, 2, 0, 0),
  [646] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_try_statement_repeat1, 2, 0, 0), SHIFT_REPEAT(83),
  [649] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(465),
  [652] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(464),
  [655] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(124),
  [658] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(415),
  [661] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(118),
  [664] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(670),
  [667] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_block_content_repeat1, 2, 0, 0), SHIFT_REPEAT(576),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [672] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(511),
  [675] = {.entry = {.count = 1, .reusable = false}}, SHIFT(91),
  [677] = {.entry = {.count = 1, .reusable = false}}, SHIFT(109),
  [679] = {.entry = {.count = 1, .reusable = false}}, SHIFT(504),
  [681] = {.entry = {.count = 1, .reusable = false}}, SHIFT(516),
  [683] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_identifier_path, 1, 0, 0),
  [685] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_identifier_path, 1, 0, 0),
  [687] = {.entry = {.count = 1, .reusable = false}}, SHIFT(532),
  [689] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(532),
  [692] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_page_directive, 1, 0, 0),
  [694] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_page_directive, 1, 0, 0),
  [696] = {.entry = {.count = 1, .reusable = false}}, SHIFT(600),
  [698] = {.entry = {.count = 1, .reusable = false}}, SHIFT(601),
  [700] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_switch_section_repeat1, 2, 0, 0),
  [702] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_switch_section_repeat1, 2, 0, 0), SHIFT_REPEAT(379),
  [705] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(517),
  [708] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_csharp_type_repeat1, 2, 0, 0),
  [710] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_csharp_type_repeat1, 2, 0, 0),
  [712] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_csharp_type_repeat1, 2, 0, 0), SHIFT_REPEAT(422),
  [715] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_identifier_path, 2, 0, 0),
  [717] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_identifier_path, 2, 0, 0),
  [719] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_type_repeat1, 2, 0, 0), SHIFT_REPEAT(529),
  [722] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_catch_clause, 6, 0, 39),
  [724] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_catch_clause, 6, 0, 39),
  [726] = {.entry = {.count = 1, .reusable = true}}, SHIFT(523),
  [728] = {.entry = {.count = 1, .reusable = true}}, SHIFT(400),
  [730] = {.entry = {.count = 1, .reusable = true}}, SHIFT(556),
  [732] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(516),
  [735] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_catch_clause, 5, 0, 34),
  [737] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_catch_clause, 5, 0, 34),
  [739] = {.entry = {.count = 1, .reusable = false}}, SHIFT(477),
  [741] = {.entry = {.count = 1, .reusable = false}}, SHIFT(512),
  [743] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_array_suffix, 1, 0, 0),
  [745] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_array_suffix, 1, 0, 0),
  [747] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_generic_args, 3, 0, 0),
  [749] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_generic_args, 3, 0, 0),
  [751] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_csharp_type_repeat1, 3, 0, 0),
  [753] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_csharp_type_repeat1, 3, 0, 0),
  [755] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_try_statement_repeat1, 2, 0, 0), SHIFT_REPEAT(91),
  [758] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_array_suffix_repeat1, 2, 0, 0),
  [760] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_array_suffix_repeat1, 2, 0, 0),
  [762] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_array_suffix_repeat1, 2, 0, 0), SHIFT_REPEAT(650),
  [765] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_catch_clause, 2, 0, 11),
  [767] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_catch_clause, 2, 0, 11),
  [769] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_using_directive, 3, 0, 16),
  [771] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_using_directive, 3, 0, 16),
  [773] = {.entry = {.count = 1, .reusable = false}}, SHIFT(503),
  [775] = {.entry = {.count = 1, .reusable = false}}, SHIFT(507),
  [777] = {.entry = {.count = 1, .reusable = false}}, SHIFT(524),
  [779] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_normal_element, 2, 0, 4),
  [781] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_normal_element, 2, 0, 4),
  [783] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_element, 3, 0, 6),
  [785] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_element, 3, 0, 6),
  [787] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typeparam_directive, 2, 0, 6),
  [789] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_typeparam_directive, 2, 0, 6),
  [791] = {.entry = {.count = 1, .reusable = false}}, SHIFT(474),
  [793] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_normal_element, 3, 0, 15),
  [795] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_normal_element, 3, 0, 15),
  [797] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_switch_label, 2, 0, 0),
  [799] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_statement, 5, 0, 27),
  [801] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_if_statement, 5, 0, 27),
  [803] = {.entry = {.count = 1, .reusable = false}}, SHIFT(10),
  [805] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(512),
  [808] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_self_closing_element, 4, 0, 20),
  [810] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_self_closing_element, 4, 0, 20),
  [812] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_end_tag, 3, 0, 6),
  [814] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_end_tag, 3, 0, 6),
  [816] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_using_directive, 2, 0, 5),
  [818] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_using_directive, 2, 0, 5),
  [820] = {.entry = {.count = 1, .reusable = false}}, SHIFT(486),
  [822] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_switch_label, 3, 0, 38),
  [824] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(524),
  [827] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inject_directive, 3, 0, 17),
  [829] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_inject_directive, 3, 0, 17),
  [831] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_if_statement, 7, 0, 32),
  [833] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_if_statement, 7, 0, 32),
  [835] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_foreach_statement, 7, 0, 33),
  [837] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_foreach_statement, 7, 0, 33),
  [839] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_control_structure, 2, 0, 0),
  [841] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_control_structure, 2, 0, 0),
  [843] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_switch_statement, 7, 0, 31),
  [845] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_switch_statement, 7, 0, 31),
  [847] = {.entry = {.count = 1, .reusable = false}}, SHIFT(419),
  [849] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_foreach_statement, 8, 0, 37),
  [851] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_foreach_statement, 8, 0, 37),
  [853] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_markup, 1, 0, 0),
  [855] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_markup, 1, 0, 0),
  [857] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_for_statement, 9, 0, 40),
  [859] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_for_statement, 9, 0, 40),
  [861] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_directive, 2, 0, 0),
  [863] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_directive, 2, 0, 0),
  [865] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_finally_clause, 2, 0, 11),
  [867] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_finally_clause, 2, 0, 11),
  [869] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_while_statement, 5, 0, 27),
  [871] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_while_statement, 5, 0, 27),
  [873] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_namespace_directive, 2, 0, 6),
  [875] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_namespace_directive, 2, 0, 6),
  [877] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_page_directive, 2, 0, 7),
  [879] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_page_directive, 2, 0, 7),
  [881] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_model_directive, 2, 0, 8),
  [883] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_model_directive, 2, 0, 8),
  [885] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_using_directive, 5, 0, 25),
  [887] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_using_directive, 5, 0, 25),
  [889] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_implements_directive, 2, 0, 8),
  [891] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_implements_directive, 2, 0, 8),
  [893] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_inherits_directive, 2, 0, 8),
  [895] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_inherits_directive, 2, 0, 8),
  [897] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_layout_directive, 2, 0, 0),
  [899] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_layout_directive, 2, 0, 0),
  [901] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_layout_directive, 2, 0, 9),
  [903] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_layout_directive, 2, 0, 9),
  [905] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_directive, 2, 0, 8),
  [907] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attribute_directive, 2, 0, 8),
  [909] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_preservewhitespace_directive, 2, 0, 0),
  [911] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_preservewhitespace_directive, 2, 0, 0),
  [913] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_using_statement, 5, 0, 26),
  [915] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_using_statement, 5, 0, 26),
  [917] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_try_statement, 4, 0, 11),
  [919] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_try_statement, 4, 0, 11),
  [921] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_rendermode_directive, 2, 0, 10),
  [923] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_rendermode_directive, 2, 0, 10),
  [925] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_block, 3, 0, 11),
  [927] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_block, 3, 0, 11),
  [929] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_switch_statement, 6, 0, 31),
  [931] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_switch_statement, 6, 0, 31),
  [933] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typeparam_directive, 4, 0, 23),
  [935] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_typeparam_directive, 4, 0, 23),
  [937] = {.entry = {.count = 1, .reusable = false}}, SHIFT(425),
  [939] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_code_directive, 4, 0, 18),
  [941] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_code_directive, 4, 0, 18),
  [943] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_functions_directive, 4, 0, 18),
  [945] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_functions_directive, 4, 0, 18),
  [947] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lock_statement, 5, 0, 28),
  [949] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_lock_statement, 5, 0, 28),
  [951] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_csharp_type, 4, 0, 0),
  [953] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_csharp_type, 4, 0, 0),
  [955] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_using_directive, 4, 0, 22),
  [957] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_using_directive, 4, 0, 22),
  [959] = {.entry = {.count = 1, .reusable = false}}, SHIFT(408),
  [961] = {.entry = {.count = 1, .reusable = true}}, SHIFT(455),
  [963] = {.entry = {.count = 1, .reusable = true}}, SHIFT(634),
  [965] = {.entry = {.count = 1, .reusable = true}}, SHIFT(635),
  [967] = {.entry = {.count = 1, .reusable = true}}, SHIFT(447),
  [969] = {.entry = {.count = 1, .reusable = false}}, SHIFT(12),
  [971] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_csharp_type_repeat1, 2, 0, 0), SHIFT_REPEAT(523),
  [974] = {.entry = {.count = 1, .reusable = true}}, SHIFT(237),
  [976] = {.entry = {.count = 1, .reusable = true}}, SHIFT(379),
  [978] = {.entry = {.count = 1, .reusable = true}}, SHIFT(484),
  [980] = {.entry = {.count = 1, .reusable = true}}, SHIFT(527),
  [982] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_switch_statement_repeat1, 2, 0, 0),
  [984] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_switch_statement_repeat1, 2, 0, 0), SHIFT_REPEAT(379),
  [987] = {.entry = {.count = 1, .reusable = true}}, SHIFT(533),
  [989] = {.entry = {.count = 1, .reusable = true}}, SHIFT(362),
  [991] = {.entry = {.count = 1, .reusable = true}}, SHIFT(353),
  [993] = {.entry = {.count = 1, .reusable = true}}, SHIFT(376),
  [995] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [997] = {.entry = {.count = 1, .reusable = true}}, SHIFT(352),
  [999] = {.entry = {.count = 1, .reusable = true}}, SHIFT(341),
  [1001] = {.entry = {.count = 1, .reusable = true}}, SHIFT(358),
  [1003] = {.entry = {.count = 1, .reusable = true}}, SHIFT(268),
  [1005] = {.entry = {.count = 1, .reusable = true}}, SHIFT(356),
  [1007] = {.entry = {.count = 1, .reusable = true}}, SHIFT(499),
  [1009] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [1011] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [1013] = {.entry = {.count = 1, .reusable = true}}, SHIFT(296),
  [1015] = {.entry = {.count = 1, .reusable = true}}, SHIFT(491),
  [1017] = {.entry = {.count = 1, .reusable = true}}, SHIFT(308),
  [1019] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_identifier, 1, 0, 0),
  [1021] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_tag, 3, 0, 6),
  [1023] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_tag, 3, 0, 6),
  [1025] = {.entry = {.count = 1, .reusable = true}}, SHIFT(289),
  [1027] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_self_closing_element_repeat1, 2, 0, 21), SHIFT_REPEAT(533),
  [1030] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_self_closing_element_repeat1, 2, 0, 21),
  [1032] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_self_closing_element_repeat1, 2, 0, 21), SHIFT_REPEAT(376),
  [1035] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_start_tag, 4, 0, 20),
  [1037] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_start_tag, 4, 0, 20),
  [1039] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_identifier_path_repeat1, 2, 0, 0), SHIFT_REPEAT(527),
  [1042] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_directive_attribute, 2, 0, 19),
  [1044] = {.entry = {.count = 1, .reusable = true}}, SHIFT(302),
  [1046] = {.entry = {.count = 1, .reusable = true}}, SHIFT(526),
  [1048] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_array_suffix_repeat1, 2, 0, 0), SHIFT_REPEAT(556),
  [1051] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_directive_attribute, 4, 0, 30),
  [1053] = {.entry = {.count = 1, .reusable = true}}, SHIFT(304),
  [1055] = {.entry = {.count = 1, .reusable = true}}, SHIFT(534),
  [1057] = {.entry = {.count = 1, .reusable = false}}, SHIFT(500),
  [1059] = {.entry = {.count = 1, .reusable = true}}, SHIFT(448),
  [1061] = {.entry = {.count = 1, .reusable = false}}, SHIFT(184),
  [1063] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_directive_attribute, 6, 0, 36),
  [1065] = {.entry = {.count = 1, .reusable = true}}, SHIFT(314),
  [1067] = {.entry = {.count = 1, .reusable = true}}, SHIFT(368),
  [1069] = {.entry = {.count = 1, .reusable = true}}, SHIFT(338),
  [1071] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 1, 0, 13),
  [1073] = {.entry = {.count = 1, .reusable = true}}, SHIFT(294),
  [1075] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [1077] = {.entry = {.count = 1, .reusable = false}}, SHIFT(466),
  [1079] = {.entry = {.count = 1, .reusable = false}}, SHIFT(438),
  [1081] = {.entry = {.count = 1, .reusable = false}}, SHIFT(219),
  [1083] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_generic_args_repeat1, 2, 0, 0),
  [1085] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_generic_args_repeat1, 2, 0, 0), SHIFT_REPEAT(338),
  [1088] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [1090] = {.entry = {.count = 1, .reusable = true}}, SHIFT(424),
  [1092] = {.entry = {.count = 1, .reusable = false}}, SHIFT(424),
  [1094] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [1096] = {.entry = {.count = 1, .reusable = true}}, SHIFT(452),
  [1098] = {.entry = {.count = 1, .reusable = false}}, SHIFT(452),
  [1100] = {.entry = {.count = 1, .reusable = false}}, SHIFT(200),
  [1102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(386),
  [1104] = {.entry = {.count = 1, .reusable = false}}, SHIFT(386),
  [1106] = {.entry = {.count = 1, .reusable = false}}, SHIFT(191),
  [1108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [1110] = {.entry = {.count = 1, .reusable = false}}, SHIFT(80),
  [1112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [1114] = {.entry = {.count = 1, .reusable = false}}, SHIFT(391),
  [1116] = {.entry = {.count = 1, .reusable = false}}, SHIFT(84),
  [1118] = {.entry = {.count = 1, .reusable = false}}, SHIFT(140),
  [1120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(458),
  [1122] = {.entry = {.count = 1, .reusable = false}}, SHIFT(460),
  [1124] = {.entry = {.count = 1, .reusable = true}}, SHIFT(393),
  [1126] = {.entry = {.count = 1, .reusable = false}}, SHIFT(393),
  [1128] = {.entry = {.count = 1, .reusable = false}}, SHIFT(145),
  [1130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(406),
  [1132] = {.entry = {.count = 1, .reusable = false}}, SHIFT(406),
  [1134] = {.entry = {.count = 1, .reusable = false}}, SHIFT(173),
  [1136] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_directive_attribute, 4, 0, 29),
  [1138] = {.entry = {.count = 1, .reusable = false}}, SHIFT(152),
  [1140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [1142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(370),
  [1144] = {.entry = {.count = 1, .reusable = false}}, SHIFT(131),
  [1146] = {.entry = {.count = 1, .reusable = true}}, SHIFT(412),
  [1148] = {.entry = {.count = 1, .reusable = false}}, SHIFT(412),
  [1150] = {.entry = {.count = 1, .reusable = false}}, SHIFT(210),
  [1152] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 1, 0, 0),
  [1154] = {.entry = {.count = 1, .reusable = false}}, SHIFT(213),
  [1156] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_self_closing_element_repeat1, 1, 0, 14),
  [1158] = {.entry = {.count = 1, .reusable = false}}, SHIFT(241),
  [1160] = {.entry = {.count = 1, .reusable = true}}, SHIFT(449),
  [1162] = {.entry = {.count = 1, .reusable = false}}, SHIFT(421),
  [1164] = {.entry = {.count = 1, .reusable = true}}, SHIFT(409),
  [1166] = {.entry = {.count = 1, .reusable = false}}, SHIFT(409),
  [1168] = {.entry = {.count = 1, .reusable = false}}, SHIFT(125),
  [1170] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 2, 0, 0),
  [1172] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 2, 0, 0), SHIFT_REPEAT(418),
  [1175] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 2, 0, 0), SHIFT_REPEAT(460),
  [1178] = {.entry = {.count = 1, .reusable = true}}, SHIFT(63),
  [1180] = {.entry = {.count = 1, .reusable = false}}, SHIFT(68),
  [1182] = {.entry = {.count = 1, .reusable = true}}, SHIFT(414),
  [1184] = {.entry = {.count = 1, .reusable = false}}, SHIFT(414),
  [1186] = {.entry = {.count = 1, .reusable = false}}, SHIFT(288),
  [1188] = {.entry = {.count = 1, .reusable = true}}, SHIFT(92),
  [1190] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [1192] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_value, 3, 0, 0),
  [1194] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 2, 0, 0), SHIFT_REPEAT(443),
  [1197] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 2, 0, 0), SHIFT_REPEAT(421),
  [1200] = {.entry = {.count = 1, .reusable = false}}, SHIFT(324),
  [1202] = {.entry = {.count = 1, .reusable = true}}, SHIFT(444),
  [1204] = {.entry = {.count = 1, .reusable = false}}, SHIFT(444),
  [1206] = {.entry = {.count = 1, .reusable = false}}, SHIFT(317),
  [1208] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_value, 1, 0, 0),
  [1210] = {.entry = {.count = 1, .reusable = false}}, SHIFT(443),
  [1212] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_csharp_expression_content, 1, 0, 0),
  [1214] = {.entry = {.count = 1, .reusable = true}}, SHIFT(257),
  [1216] = {.entry = {.count = 1, .reusable = true}}, SHIFT(600),
  [1218] = {.entry = {.count = 1, .reusable = true}}, SHIFT(601),
  [1220] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute, 3, 0, 24),
  [1222] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_razor_comment_repeat1, 2, 0, 0), SHIFT_REPEAT(452),
  [1225] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_razor_comment_repeat1, 2, 0, 0), SHIFT_REPEAT(452),
  [1228] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_razor_comment_repeat1, 2, 0, 0),
  [1230] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_directive_attribute, 8, 0, 41),
  [1232] = {.entry = {.count = 1, .reusable = true}}, SHIFT(418),
  [1234] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_razor_directive_attribute, 6, 0, 35),
  [1236] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 2, 0, 0), SHIFT_REPEAT(463),
  [1239] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 2, 0, 0), SHIFT_REPEAT(438),
  [1242] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [1244] = {.entry = {.count = 1, .reusable = true}}, SHIFT(467),
  [1246] = {.entry = {.count = 1, .reusable = false}}, SHIFT(467),
  [1248] = {.entry = {.count = 1, .reusable = false}}, SHIFT(312),
  [1250] = {.entry = {.count = 1, .reusable = false}}, SHIFT(463),
  [1252] = {.entry = {.count = 1, .reusable = false}}, SHIFT(306),
  [1254] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [1256] = {.entry = {.count = 1, .reusable = false}}, SHIFT(138),
  [1258] = {.entry = {.count = 1, .reusable = true}}, SHIFT(497),
  [1260] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_switch_section, 2, 0, 11),
  [1262] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [1264] = {.entry = {.count = 1, .reusable = true}}, SHIFT(380),
  [1266] = {.entry = {.count = 1, .reusable = false}}, SHIFT(98),
  [1268] = {.entry = {.count = 1, .reusable = false}}, SHIFT(303),
  [1270] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [1272] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 3, 0, 0),
  [1274] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2, 0, 0),
  [1276] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_argument_list_repeat1, 2, 0, 0), SHIFT_REPEAT(622),
  [1279] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_csharp_expression_content_repeat1, 3, 0, 0),
  [1281] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [1283] = {.entry = {.count = 1, .reusable = false}}, SHIFT(390),
  [1285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 2, 0, 0),
  [1287] = {.entry = {.count = 1, .reusable = true}}, SHIFT(622),
  [1289] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [1291] = {.entry = {.count = 1, .reusable = false}}, SHIFT(61),
  [1293] = {.entry = {.count = 1, .reusable = true}}, SHIFT(528),
  [1295] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_generic_args_repeat1, 1, 0, 0),
  [1297] = {.entry = {.count = 1, .reusable = false}}, SHIFT(136),
  [1299] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_argument_list, 1, 0, 0),
  [1301] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [1303] = {.entry = {.count = 1, .reusable = false}}, SHIFT(174),
  [1305] = {.entry = {.count = 1, .reusable = false}}, SHIFT(280),
  [1307] = {.entry = {.count = 1, .reusable = false}}, SHIFT(329),
  [1309] = {.entry = {.count = 1, .reusable = false}}, SHIFT(224),
  [1311] = {.entry = {.count = 1, .reusable = false}}, SHIFT(151),
  [1313] = {.entry = {.count = 1, .reusable = true}}, SHIFT(162),
  [1315] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [1317] = {.entry = {.count = 1, .reusable = true}}, SHIFT(148),
  [1319] = {.entry = {.count = 1, .reusable = true}}, SHIFT(276),
  [1321] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [1323] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [1325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [1327] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [1329] = {.entry = {.count = 1, .reusable = true}}, SHIFT(596),
  [1331] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [1333] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [1335] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [1337] = {.entry = {.count = 1, .reusable = true}}, SHIFT(351),
  [1339] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [1341] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [1343] = {.entry = {.count = 1, .reusable = true}}, SHIFT(505),
  [1345] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [1347] = {.entry = {.count = 1, .reusable = true}}, SHIFT(295),
  [1349] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [1351] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [1353] = {.entry = {.count = 1, .reusable = true}}, SHIFT(309),
  [1355] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [1357] = {.entry = {.count = 1, .reusable = true}}, SHIFT(482),
  [1359] = {.entry = {.count = 1, .reusable = true}}, SHIFT(404),
  [1361] = {.entry = {.count = 1, .reusable = true}}, SHIFT(135),
  [1363] = {.entry = {.count = 1, .reusable = true}}, SHIFT(290),
  [1365] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [1367] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [1369] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [1371] = {.entry = {.count = 1, .reusable = true}}, SHIFT(508),
  [1373] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [1375] = {.entry = {.count = 1, .reusable = true}}, SHIFT(377),
  [1377] = {.entry = {.count = 1, .reusable = true}}, SHIFT(137),
  [1379] = {.entry = {.count = 1, .reusable = true}}, SHIFT(185),
  [1381] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [1383] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [1385] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [1387] = {.entry = {.count = 1, .reusable = true}}, SHIFT(389),
  [1389] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [1391] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [1393] = {.entry = {.count = 1, .reusable = true}}, SHIFT(394),
  [1395] = {.entry = {.count = 1, .reusable = true}}, SHIFT(428),
  [1397] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [1399] = {.entry = {.count = 1, .reusable = true}}, SHIFT(620),
  [1401] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [1403] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [1405] = {.entry = {.count = 1, .reusable = true}}, SHIFT(172),
  [1407] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [1409] = {.entry = {.count = 1, .reusable = true}}, SHIFT(543),
  [1411] = {.entry = {.count = 1, .reusable = true}}, SHIFT(286),
  [1413] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [1415] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [1417] = {.entry = {.count = 1, .reusable = true}}, SHIFT(283),
  [1419] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [1421] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [1423] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [1425] = {.entry = {.count = 1, .reusable = true}}, SHIFT(336),
  [1427] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [1429] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [1431] = {.entry = {.count = 1, .reusable = true}}, SHIFT(485),
  [1433] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [1435] = {.entry = {.count = 1, .reusable = true}}, SHIFT(153),
  [1437] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [1439] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [1441] = {.entry = {.count = 1, .reusable = true}}, SHIFT(227),
  [1443] = {.entry = {.count = 1, .reusable = true}}, SHIFT(325),
  [1445] = {.entry = {.count = 1, .reusable = true}}, SHIFT(549),
  [1447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(326),
  [1449] = {.entry = {.count = 1, .reusable = true}}, SHIFT(266),
  [1451] = {.entry = {.count = 1, .reusable = true}}, SHIFT(658),
  [1453] = {.entry = {.count = 1, .reusable = true}}, SHIFT(657),
  [1455] = {.entry = {.count = 1, .reusable = true}}, SHIFT(435),
  [1457] = {.entry = {.count = 1, .reusable = true}}, SHIFT(651),
  [1459] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [1461] = {.entry = {.count = 1, .reusable = true}}, SHIFT(299),
  [1463] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [1465] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [1467] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [1469] = {.entry = {.count = 1, .reusable = true}}, SHIFT(327),
  [1471] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [1473] = {.entry = {.count = 1, .reusable = true}}, SHIFT(433),
  [1475] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [1477] = {.entry = {.count = 1, .reusable = true}}, SHIFT(134),
  [1479] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [1481] = {.entry = {.count = 1, .reusable = true}}, SHIFT(457),
  [1483] = {.entry = {.count = 1, .reusable = true}}, SHIFT(345),
  [1485] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1487] = {.entry = {.count = 1, .reusable = true}}, SHIFT(592),
  [1489] = {.entry = {.count = 1, .reusable = true}}, SHIFT(589),
  [1491] = {.entry = {.count = 1, .reusable = true}}, SHIFT(323),
  [1493] = {.entry = {.count = 1, .reusable = true}}, SHIFT(586),
  [1495] = {.entry = {.count = 1, .reusable = true}}, SHIFT(531),
  [1497] = {.entry = {.count = 1, .reusable = true}}, SHIFT(348),
  [1499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(432),
  [1501] = {.entry = {.count = 1, .reusable = true}}, SHIFT(541),
  [1503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(542),
  [1505] = {.entry = {.count = 1, .reusable = true}}, SHIFT(544),
  [1507] = {.entry = {.count = 1, .reusable = true}}, SHIFT(431),
  [1509] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [1511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(328),
  [1513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(552),
  [1515] = {.entry = {.count = 1, .reusable = true}}, SHIFT(553),
  [1517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(554),
  [1519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(653),
  [1521] = {.entry = {.count = 1, .reusable = true}}, SHIFT(654),
  [1523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(559),
  [1525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(560),
  [1527] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [1529] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [1531] = {.entry = {.count = 1, .reusable = true}}, SHIFT(565),
  [1533] = {.entry = {.count = 1, .reusable = true}}, SHIFT(566),
  [1535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(430),
  [1537] = {.entry = {.count = 1, .reusable = true}}, SHIFT(132),
  [1539] = {.entry = {.count = 1, .reusable = true}}, SHIFT(573),
  [1541] = {.entry = {.count = 1, .reusable = true}}, SHIFT(574),
  [1543] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [1545] = {.entry = {.count = 1, .reusable = true}}, SHIFT(582),
  [1547] = {.entry = {.count = 1, .reusable = true}}, SHIFT(583),
  [1549] = {.entry = {.count = 1, .reusable = true}}, SHIFT(405),
  [1551] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [1553] = {.entry = {.count = 1, .reusable = true}}, SHIFT(354),
  [1555] = {.entry = {.count = 1, .reusable = true}}, SHIFT(479),
  [1557] = {.entry = {.count = 1, .reusable = true}}, SHIFT(436),
  [1559] = {.entry = {.count = 1, .reusable = true}}, SHIFT(609),
  [1561] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [1563] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [1565] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [1567] = {.entry = {.count = 1, .reusable = true}}, SHIFT(396),
  [1569] = {.entry = {.count = 1, .reusable = true}}, SHIFT(398),
  [1571] = {.entry = {.count = 1, .reusable = true}}, SHIFT(402),
  [1573] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [1575] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [1577] = {.entry = {.count = 1, .reusable = true}}, SHIFT(437),
  [1579] = {.entry = {.count = 1, .reusable = true}}, SHIFT(439),
  [1581] = {.entry = {.count = 1, .reusable = true}}, SHIFT(440),
  [1583] = {.entry = {.count = 1, .reusable = true}}, SHIFT(305),
  [1585] = {.entry = {.count = 1, .reusable = true}}, SHIFT(340),
  [1587] = {.entry = {.count = 1, .reusable = true}}, SHIFT(539),
  [1589] = {.entry = {.count = 1, .reusable = true}}, SHIFT(475),
  [1591] = {.entry = {.count = 1, .reusable = true}}, SHIFT(468),
  [1593] = {.entry = {.count = 1, .reusable = true}}, SHIFT(230),
  [1595] = {.entry = {.count = 1, .reusable = true}}, SHIFT(416),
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

TS_PUBLIC const TSLanguage *tree_sitter_razor(void) {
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
