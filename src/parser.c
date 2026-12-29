#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 335
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 167
#define ALIAS_COUNT 0
#define TOKEN_COUNT 89
#define EXTERNAL_TOKEN_COUNT 5
#define FIELD_COUNT 9
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 16

enum ts_symbol_identifiers {
  anon_sym_LF = 1,
  aux_sym_from_instruction_token1 = 2,
  aux_sym_from_instruction_token2 = 3,
  aux_sym_run_instruction_token1 = 4,
  aux_sym_cmd_instruction_token1 = 5,
  aux_sym_label_instruction_token1 = 6,
  aux_sym_expose_instruction_token1 = 7,
  aux_sym_env_instruction_token1 = 8,
  aux_sym_add_instruction_token1 = 9,
  aux_sym_copy_instruction_token1 = 10,
  aux_sym_entrypoint_instruction_token1 = 11,
  aux_sym_volume_instruction_token1 = 12,
  aux_sym_user_instruction_token1 = 13,
  anon_sym_COLON = 14,
  aux_sym__user_name_or_group_token1 = 15,
  aux_sym__immediate_user_name_or_group_fragment_token1 = 16,
  aux_sym_workdir_instruction_token1 = 17,
  aux_sym_arg_instruction_token1 = 18,
  aux_sym_arg_instruction_token2 = 19,
  anon_sym_EQ = 20,
  aux_sym_onbuild_instruction_token1 = 21,
  aux_sym_stopsignal_instruction_token1 = 22,
  aux_sym__stopsignal_value_token1 = 23,
  aux_sym__stopsignal_value_token2 = 24,
  aux_sym__stopsignal_value_token3 = 25,
  aux_sym__stopsignal_value_token4 = 26,
  aux_sym_healthcheck_instruction_token1 = 27,
  anon_sym_NONE = 28,
  aux_sym_shell_instruction_token1 = 29,
  aux_sym_maintainer_instruction_token1 = 30,
  aux_sym_maintainer_instruction_token2 = 31,
  aux_sym_cross_build_instruction_token1 = 32,
  aux_sym_path_token1 = 33,
  aux_sym_path_token2 = 34,
  aux_sym_path_token3 = 35,
  aux_sym_path_with_heredoc_token1 = 36,
  anon_sym_DOLLAR = 37,
  anon_sym_DOLLAR2 = 38,
  anon_sym_LBRACE = 39,
  aux_sym__expansion_body_token1 = 40,
  anon_sym_RBRACE = 41,
  sym_variable = 42,
  aux_sym__spaced_env_pair_token1 = 43,
  aux_sym__env_key_token1 = 44,
  aux_sym_expose_port_token1 = 45,
  anon_sym_SLASHtcp = 46,
  anon_sym_SLASHudp = 47,
  aux_sym_label_pair_token1 = 48,
  aux_sym_image_name_token1 = 49,
  aux_sym_image_name_token2 = 50,
  aux_sym_image_tag_token1 = 51,
  anon_sym_AT = 52,
  aux_sym_image_digest_token1 = 53,
  anon_sym_DASH_DASH = 54,
  aux_sym_param_token1 = 55,
  aux_sym_param_token2 = 56,
  anon_sym_mount = 57,
  anon_sym_COMMA = 58,
  aux_sym_mount_param_param_token1 = 59,
  aux_sym_image_alias_token1 = 60,
  aux_sym_image_alias_token2 = 61,
  aux_sym_shell_fragment_token1 = 62,
  aux_sym_shell_fragment_token2 = 63,
  aux_sym_shell_fragment_token3 = 64,
  aux_sym_shell_fragment_token4 = 65,
  sym_line_continuation = 66,
  sym_required_line_continuation = 67,
  anon_sym_LBRACK = 68,
  anon_sym_COMMA2 = 69,
  anon_sym_RBRACK = 70,
  anon_sym_DQUOTE = 71,
  aux_sym_json_string_token1 = 72,
  sym_json_escape_sequence = 73,
  aux_sym_double_quoted_string_token1 = 74,
  anon_sym_BSLASH = 75,
  anon_sym_SQUOTE = 76,
  aux_sym_single_quoted_string_token1 = 77,
  aux_sym_unquoted_string_token1 = 78,
  anon_sym_BSLASH2 = 79,
  sym_double_quoted_escape_sequence = 80,
  sym_single_quoted_escape_sequence = 81,
  sym__non_newline_whitespace = 82,
  sym_comment = 83,
  sym_heredoc_marker = 84,
  sym_heredoc_line = 85,
  sym_heredoc_end = 86,
  sym_heredoc_nl = 87,
  sym_error_sentinel = 88,
  sym_source_file = 89,
  sym__instruction = 90,
  sym_from_instruction = 91,
  sym_run_instruction = 92,
  sym_cmd_instruction = 93,
  sym_label_instruction = 94,
  sym_expose_instruction = 95,
  sym_env_instruction = 96,
  sym_add_instruction = 97,
  sym_copy_instruction = 98,
  sym_entrypoint_instruction = 99,
  sym_volume_instruction = 100,
  sym_user_instruction = 101,
  sym__user_name_or_group = 102,
  aux_sym__immediate_user_name_or_group = 103,
  sym__immediate_user_name_or_group_fragment = 104,
  sym_workdir_instruction = 105,
  sym_arg_instruction = 106,
  sym_onbuild_instruction = 107,
  sym_stopsignal_instruction = 108,
  sym__stopsignal_value = 109,
  sym_healthcheck_instruction = 110,
  sym_shell_instruction = 111,
  sym_maintainer_instruction = 112,
  sym_cross_build_instruction = 113,
  sym_heredoc_block = 114,
  sym_path = 115,
  sym_path_with_heredoc = 116,
  sym_expansion = 117,
  sym__immediate_expansion = 118,
  sym__imm_expansion = 119,
  sym__expansion_body = 120,
  sym_env_pair = 121,
  sym__spaced_env_pair = 122,
  sym__env_key = 123,
  sym_expose_port = 124,
  sym_label_pair = 125,
  sym_image_spec = 126,
  sym_image_name = 127,
  sym_image_tag = 128,
  sym_image_digest = 129,
  sym_param = 130,
  sym_mount_param = 131,
  sym_mount_param_param = 132,
  sym_image_alias = 133,
  sym_shell_command = 134,
  sym_shell_fragment = 135,
  sym_json_string_array = 136,
  sym_json_string = 137,
  sym_double_quoted_string = 138,
  sym_single_quoted_string = 139,
  sym_unquoted_string = 140,
  aux_sym_source_file_repeat1 = 141,
  aux_sym_run_instruction_repeat1 = 142,
  aux_sym_run_instruction_repeat2 = 143,
  aux_sym_label_instruction_repeat1 = 144,
  aux_sym_expose_instruction_repeat1 = 145,
  aux_sym_env_instruction_repeat1 = 146,
  aux_sym_add_instruction_repeat1 = 147,
  aux_sym_add_instruction_repeat2 = 148,
  aux_sym_volume_instruction_repeat1 = 149,
  aux_sym__user_name_or_group_repeat1 = 150,
  aux_sym__stopsignal_value_repeat1 = 151,
  aux_sym__stopsignal_value_repeat2 = 152,
  aux_sym_heredoc_block_repeat1 = 153,
  aux_sym_path_repeat1 = 154,
  aux_sym_image_name_repeat1 = 155,
  aux_sym_image_tag_repeat1 = 156,
  aux_sym_image_digest_repeat1 = 157,
  aux_sym_mount_param_repeat1 = 158,
  aux_sym_image_alias_repeat1 = 159,
  aux_sym_shell_command_repeat1 = 160,
  aux_sym_shell_fragment_repeat1 = 161,
  aux_sym_json_string_array_repeat1 = 162,
  aux_sym_json_string_repeat1 = 163,
  aux_sym_double_quoted_string_repeat1 = 164,
  aux_sym_single_quoted_string_repeat1 = 165,
  aux_sym_unquoted_string_repeat1 = 166,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_LF] = "\n",
  [aux_sym_from_instruction_token1] = "FROM",
  [aux_sym_from_instruction_token2] = "AS",
  [aux_sym_run_instruction_token1] = "RUN",
  [aux_sym_cmd_instruction_token1] = "CMD",
  [aux_sym_label_instruction_token1] = "LABEL",
  [aux_sym_expose_instruction_token1] = "EXPOSE",
  [aux_sym_env_instruction_token1] = "ENV",
  [aux_sym_add_instruction_token1] = "ADD",
  [aux_sym_copy_instruction_token1] = "COPY",
  [aux_sym_entrypoint_instruction_token1] = "ENTRYPOINT",
  [aux_sym_volume_instruction_token1] = "VOLUME",
  [aux_sym_user_instruction_token1] = "USER",
  [anon_sym_COLON] = ":",
  [aux_sym__user_name_or_group_token1] = "_user_name_or_group_token1",
  [aux_sym__immediate_user_name_or_group_fragment_token1] = "_immediate_user_name_or_group_fragment_token1",
  [aux_sym_workdir_instruction_token1] = "WORKDIR",
  [aux_sym_arg_instruction_token1] = "ARG",
  [aux_sym_arg_instruction_token2] = "unquoted_string",
  [anon_sym_EQ] = "=",
  [aux_sym_onbuild_instruction_token1] = "ONBUILD",
  [aux_sym_stopsignal_instruction_token1] = "STOPSIGNAL",
  [aux_sym__stopsignal_value_token1] = "_stopsignal_value_token1",
  [aux_sym__stopsignal_value_token2] = "_stopsignal_value_token2",
  [aux_sym__stopsignal_value_token3] = "_stopsignal_value_token3",
  [aux_sym__stopsignal_value_token4] = "_stopsignal_value_token4",
  [aux_sym_healthcheck_instruction_token1] = "HEALTHCHECK",
  [anon_sym_NONE] = "NONE",
  [aux_sym_shell_instruction_token1] = "SHELL",
  [aux_sym_maintainer_instruction_token1] = "MAINTAINER",
  [aux_sym_maintainer_instruction_token2] = "maintainer_instruction_token2",
  [aux_sym_cross_build_instruction_token1] = "CROSS_BUILD",
  [aux_sym_path_token1] = "path_token1",
  [aux_sym_path_token2] = "path_token2",
  [aux_sym_path_token3] = "path_token3",
  [aux_sym_path_with_heredoc_token1] = "path_with_heredoc_token1",
  [anon_sym_DOLLAR] = "$",
  [anon_sym_DOLLAR2] = "$",
  [anon_sym_LBRACE] = "{",
  [aux_sym__expansion_body_token1] = "variable",
  [anon_sym_RBRACE] = "}",
  [sym_variable] = "variable",
  [aux_sym__spaced_env_pair_token1] = "_spaced_env_pair_token1",
  [aux_sym__env_key_token1] = "unquoted_string",
  [aux_sym_expose_port_token1] = "expose_port_token1",
  [anon_sym_SLASHtcp] = "/tcp",
  [anon_sym_SLASHudp] = "/udp",
  [aux_sym_label_pair_token1] = "unquoted_string",
  [aux_sym_image_name_token1] = "image_name_token1",
  [aux_sym_image_name_token2] = "image_name_token2",
  [aux_sym_image_tag_token1] = "image_tag_token1",
  [anon_sym_AT] = "@",
  [aux_sym_image_digest_token1] = "image_digest_token1",
  [anon_sym_DASH_DASH] = "--",
  [aux_sym_param_token1] = "param_token1",
  [aux_sym_param_token2] = "param_token2",
  [anon_sym_mount] = "mount",
  [anon_sym_COMMA] = ",",
  [aux_sym_mount_param_param_token1] = "mount_param_param_token1",
  [aux_sym_image_alias_token1] = "image_alias_token1",
  [aux_sym_image_alias_token2] = "image_alias_token2",
  [aux_sym_shell_fragment_token1] = "shell_fragment_token1",
  [aux_sym_shell_fragment_token2] = "shell_fragment_token2",
  [aux_sym_shell_fragment_token3] = "shell_fragment_token3",
  [aux_sym_shell_fragment_token4] = "shell_fragment_token4",
  [sym_line_continuation] = "line_continuation",
  [sym_required_line_continuation] = "line_continuation",
  [anon_sym_LBRACK] = "[",
  [anon_sym_COMMA2] = ",",
  [anon_sym_RBRACK] = "]",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_json_string_token1] = "json_string_token1",
  [sym_json_escape_sequence] = "escape_sequence",
  [aux_sym_double_quoted_string_token1] = "double_quoted_string_token1",
  [anon_sym_BSLASH] = "\\",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_single_quoted_string_token1] = "single_quoted_string_token1",
  [aux_sym_unquoted_string_token1] = "unquoted_string_token1",
  [anon_sym_BSLASH2] = "\\ ",
  [sym_double_quoted_escape_sequence] = "escape_sequence",
  [sym_single_quoted_escape_sequence] = "escape_sequence",
  [sym__non_newline_whitespace] = "_non_newline_whitespace",
  [sym_comment] = "comment",
  [sym_heredoc_marker] = "heredoc_marker",
  [sym_heredoc_line] = "heredoc_line",
  [sym_heredoc_end] = "heredoc_end",
  [sym_heredoc_nl] = "_heredoc_nl",
  [sym_error_sentinel] = "error_sentinel",
  [sym_source_file] = "source_file",
  [sym__instruction] = "_instruction",
  [sym_from_instruction] = "from_instruction",
  [sym_run_instruction] = "run_instruction",
  [sym_cmd_instruction] = "cmd_instruction",
  [sym_label_instruction] = "label_instruction",
  [sym_expose_instruction] = "expose_instruction",
  [sym_env_instruction] = "env_instruction",
  [sym_add_instruction] = "add_instruction",
  [sym_copy_instruction] = "copy_instruction",
  [sym_entrypoint_instruction] = "entrypoint_instruction",
  [sym_volume_instruction] = "volume_instruction",
  [sym_user_instruction] = "user_instruction",
  [sym__user_name_or_group] = "unquoted_string",
  [aux_sym__immediate_user_name_or_group] = "_immediate_user_name_or_group",
  [sym__immediate_user_name_or_group_fragment] = "_immediate_user_name_or_group_fragment",
  [sym_workdir_instruction] = "workdir_instruction",
  [sym_arg_instruction] = "arg_instruction",
  [sym_onbuild_instruction] = "onbuild_instruction",
  [sym_stopsignal_instruction] = "stopsignal_instruction",
  [sym__stopsignal_value] = "_stopsignal_value",
  [sym_healthcheck_instruction] = "healthcheck_instruction",
  [sym_shell_instruction] = "shell_instruction",
  [sym_maintainer_instruction] = "maintainer_instruction",
  [sym_cross_build_instruction] = "cross_build_instruction",
  [sym_heredoc_block] = "heredoc_block",
  [sym_path] = "path",
  [sym_path_with_heredoc] = "path",
  [sym_expansion] = "expansion",
  [sym__immediate_expansion] = "_immediate_expansion",
  [sym__imm_expansion] = "expansion",
  [sym__expansion_body] = "_expansion_body",
  [sym_env_pair] = "env_pair",
  [sym__spaced_env_pair] = "env_pair",
  [sym__env_key] = "_env_key",
  [sym_expose_port] = "expose_port",
  [sym_label_pair] = "label_pair",
  [sym_image_spec] = "image_spec",
  [sym_image_name] = "image_name",
  [sym_image_tag] = "image_tag",
  [sym_image_digest] = "image_digest",
  [sym_param] = "param",
  [sym_mount_param] = "mount_param",
  [sym_mount_param_param] = "mount_param_param",
  [sym_image_alias] = "image_alias",
  [sym_shell_command] = "shell_command",
  [sym_shell_fragment] = "shell_fragment",
  [sym_json_string_array] = "json_string_array",
  [sym_json_string] = "json_string",
  [sym_double_quoted_string] = "double_quoted_string",
  [sym_single_quoted_string] = "single_quoted_string",
  [sym_unquoted_string] = "unquoted_string",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_run_instruction_repeat1] = "run_instruction_repeat1",
  [aux_sym_run_instruction_repeat2] = "run_instruction_repeat2",
  [aux_sym_label_instruction_repeat1] = "label_instruction_repeat1",
  [aux_sym_expose_instruction_repeat1] = "expose_instruction_repeat1",
  [aux_sym_env_instruction_repeat1] = "env_instruction_repeat1",
  [aux_sym_add_instruction_repeat1] = "add_instruction_repeat1",
  [aux_sym_add_instruction_repeat2] = "add_instruction_repeat2",
  [aux_sym_volume_instruction_repeat1] = "volume_instruction_repeat1",
  [aux_sym__user_name_or_group_repeat1] = "_user_name_or_group_repeat1",
  [aux_sym__stopsignal_value_repeat1] = "_stopsignal_value_repeat1",
  [aux_sym__stopsignal_value_repeat2] = "_stopsignal_value_repeat2",
  [aux_sym_heredoc_block_repeat1] = "heredoc_block_repeat1",
  [aux_sym_path_repeat1] = "path_repeat1",
  [aux_sym_image_name_repeat1] = "image_name_repeat1",
  [aux_sym_image_tag_repeat1] = "image_tag_repeat1",
  [aux_sym_image_digest_repeat1] = "image_digest_repeat1",
  [aux_sym_mount_param_repeat1] = "mount_param_repeat1",
  [aux_sym_image_alias_repeat1] = "image_alias_repeat1",
  [aux_sym_shell_command_repeat1] = "shell_command_repeat1",
  [aux_sym_shell_fragment_repeat1] = "shell_fragment_repeat1",
  [aux_sym_json_string_array_repeat1] = "json_string_array_repeat1",
  [aux_sym_json_string_repeat1] = "json_string_repeat1",
  [aux_sym_double_quoted_string_repeat1] = "double_quoted_string_repeat1",
  [aux_sym_single_quoted_string_repeat1] = "single_quoted_string_repeat1",
  [aux_sym_unquoted_string_repeat1] = "unquoted_string_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_LF] = anon_sym_LF,
  [aux_sym_from_instruction_token1] = aux_sym_from_instruction_token1,
  [aux_sym_from_instruction_token2] = aux_sym_from_instruction_token2,
  [aux_sym_run_instruction_token1] = aux_sym_run_instruction_token1,
  [aux_sym_cmd_instruction_token1] = aux_sym_cmd_instruction_token1,
  [aux_sym_label_instruction_token1] = aux_sym_label_instruction_token1,
  [aux_sym_expose_instruction_token1] = aux_sym_expose_instruction_token1,
  [aux_sym_env_instruction_token1] = aux_sym_env_instruction_token1,
  [aux_sym_add_instruction_token1] = aux_sym_add_instruction_token1,
  [aux_sym_copy_instruction_token1] = aux_sym_copy_instruction_token1,
  [aux_sym_entrypoint_instruction_token1] = aux_sym_entrypoint_instruction_token1,
  [aux_sym_volume_instruction_token1] = aux_sym_volume_instruction_token1,
  [aux_sym_user_instruction_token1] = aux_sym_user_instruction_token1,
  [anon_sym_COLON] = anon_sym_COLON,
  [aux_sym__user_name_or_group_token1] = aux_sym__user_name_or_group_token1,
  [aux_sym__immediate_user_name_or_group_fragment_token1] = aux_sym__immediate_user_name_or_group_fragment_token1,
  [aux_sym_workdir_instruction_token1] = aux_sym_workdir_instruction_token1,
  [aux_sym_arg_instruction_token1] = aux_sym_arg_instruction_token1,
  [aux_sym_arg_instruction_token2] = sym_unquoted_string,
  [anon_sym_EQ] = anon_sym_EQ,
  [aux_sym_onbuild_instruction_token1] = aux_sym_onbuild_instruction_token1,
  [aux_sym_stopsignal_instruction_token1] = aux_sym_stopsignal_instruction_token1,
  [aux_sym__stopsignal_value_token1] = aux_sym__stopsignal_value_token1,
  [aux_sym__stopsignal_value_token2] = aux_sym__stopsignal_value_token2,
  [aux_sym__stopsignal_value_token3] = aux_sym__stopsignal_value_token3,
  [aux_sym__stopsignal_value_token4] = aux_sym__stopsignal_value_token4,
  [aux_sym_healthcheck_instruction_token1] = aux_sym_healthcheck_instruction_token1,
  [anon_sym_NONE] = anon_sym_NONE,
  [aux_sym_shell_instruction_token1] = aux_sym_shell_instruction_token1,
  [aux_sym_maintainer_instruction_token1] = aux_sym_maintainer_instruction_token1,
  [aux_sym_maintainer_instruction_token2] = aux_sym_maintainer_instruction_token2,
  [aux_sym_cross_build_instruction_token1] = aux_sym_cross_build_instruction_token1,
  [aux_sym_path_token1] = aux_sym_path_token1,
  [aux_sym_path_token2] = aux_sym_path_token2,
  [aux_sym_path_token3] = aux_sym_path_token3,
  [aux_sym_path_with_heredoc_token1] = aux_sym_path_with_heredoc_token1,
  [anon_sym_DOLLAR] = anon_sym_DOLLAR,
  [anon_sym_DOLLAR2] = anon_sym_DOLLAR,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [aux_sym__expansion_body_token1] = sym_variable,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [sym_variable] = sym_variable,
  [aux_sym__spaced_env_pair_token1] = aux_sym__spaced_env_pair_token1,
  [aux_sym__env_key_token1] = sym_unquoted_string,
  [aux_sym_expose_port_token1] = aux_sym_expose_port_token1,
  [anon_sym_SLASHtcp] = anon_sym_SLASHtcp,
  [anon_sym_SLASHudp] = anon_sym_SLASHudp,
  [aux_sym_label_pair_token1] = sym_unquoted_string,
  [aux_sym_image_name_token1] = aux_sym_image_name_token1,
  [aux_sym_image_name_token2] = aux_sym_image_name_token2,
  [aux_sym_image_tag_token1] = aux_sym_image_tag_token1,
  [anon_sym_AT] = anon_sym_AT,
  [aux_sym_image_digest_token1] = aux_sym_image_digest_token1,
  [anon_sym_DASH_DASH] = anon_sym_DASH_DASH,
  [aux_sym_param_token1] = aux_sym_param_token1,
  [aux_sym_param_token2] = aux_sym_param_token2,
  [anon_sym_mount] = anon_sym_mount,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [aux_sym_mount_param_param_token1] = aux_sym_mount_param_param_token1,
  [aux_sym_image_alias_token1] = aux_sym_image_alias_token1,
  [aux_sym_image_alias_token2] = aux_sym_image_alias_token2,
  [aux_sym_shell_fragment_token1] = aux_sym_shell_fragment_token1,
  [aux_sym_shell_fragment_token2] = aux_sym_shell_fragment_token2,
  [aux_sym_shell_fragment_token3] = aux_sym_shell_fragment_token3,
  [aux_sym_shell_fragment_token4] = aux_sym_shell_fragment_token4,
  [sym_line_continuation] = sym_line_continuation,
  [sym_required_line_continuation] = sym_line_continuation,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_COMMA2] = anon_sym_COMMA,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_json_string_token1] = aux_sym_json_string_token1,
  [sym_json_escape_sequence] = sym_json_escape_sequence,
  [aux_sym_double_quoted_string_token1] = aux_sym_double_quoted_string_token1,
  [anon_sym_BSLASH] = anon_sym_BSLASH,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_single_quoted_string_token1] = aux_sym_single_quoted_string_token1,
  [aux_sym_unquoted_string_token1] = aux_sym_unquoted_string_token1,
  [anon_sym_BSLASH2] = anon_sym_BSLASH2,
  [sym_double_quoted_escape_sequence] = sym_json_escape_sequence,
  [sym_single_quoted_escape_sequence] = sym_json_escape_sequence,
  [sym__non_newline_whitespace] = sym__non_newline_whitespace,
  [sym_comment] = sym_comment,
  [sym_heredoc_marker] = sym_heredoc_marker,
  [sym_heredoc_line] = sym_heredoc_line,
  [sym_heredoc_end] = sym_heredoc_end,
  [sym_heredoc_nl] = sym_heredoc_nl,
  [sym_error_sentinel] = sym_error_sentinel,
  [sym_source_file] = sym_source_file,
  [sym__instruction] = sym__instruction,
  [sym_from_instruction] = sym_from_instruction,
  [sym_run_instruction] = sym_run_instruction,
  [sym_cmd_instruction] = sym_cmd_instruction,
  [sym_label_instruction] = sym_label_instruction,
  [sym_expose_instruction] = sym_expose_instruction,
  [sym_env_instruction] = sym_env_instruction,
  [sym_add_instruction] = sym_add_instruction,
  [sym_copy_instruction] = sym_copy_instruction,
  [sym_entrypoint_instruction] = sym_entrypoint_instruction,
  [sym_volume_instruction] = sym_volume_instruction,
  [sym_user_instruction] = sym_user_instruction,
  [sym__user_name_or_group] = sym_unquoted_string,
  [aux_sym__immediate_user_name_or_group] = aux_sym__immediate_user_name_or_group,
  [sym__immediate_user_name_or_group_fragment] = sym__immediate_user_name_or_group_fragment,
  [sym_workdir_instruction] = sym_workdir_instruction,
  [sym_arg_instruction] = sym_arg_instruction,
  [sym_onbuild_instruction] = sym_onbuild_instruction,
  [sym_stopsignal_instruction] = sym_stopsignal_instruction,
  [sym__stopsignal_value] = sym__stopsignal_value,
  [sym_healthcheck_instruction] = sym_healthcheck_instruction,
  [sym_shell_instruction] = sym_shell_instruction,
  [sym_maintainer_instruction] = sym_maintainer_instruction,
  [sym_cross_build_instruction] = sym_cross_build_instruction,
  [sym_heredoc_block] = sym_heredoc_block,
  [sym_path] = sym_path,
  [sym_path_with_heredoc] = sym_path,
  [sym_expansion] = sym_expansion,
  [sym__immediate_expansion] = sym__immediate_expansion,
  [sym__imm_expansion] = sym_expansion,
  [sym__expansion_body] = sym__expansion_body,
  [sym_env_pair] = sym_env_pair,
  [sym__spaced_env_pair] = sym_env_pair,
  [sym__env_key] = sym__env_key,
  [sym_expose_port] = sym_expose_port,
  [sym_label_pair] = sym_label_pair,
  [sym_image_spec] = sym_image_spec,
  [sym_image_name] = sym_image_name,
  [sym_image_tag] = sym_image_tag,
  [sym_image_digest] = sym_image_digest,
  [sym_param] = sym_param,
  [sym_mount_param] = sym_mount_param,
  [sym_mount_param_param] = sym_mount_param_param,
  [sym_image_alias] = sym_image_alias,
  [sym_shell_command] = sym_shell_command,
  [sym_shell_fragment] = sym_shell_fragment,
  [sym_json_string_array] = sym_json_string_array,
  [sym_json_string] = sym_json_string,
  [sym_double_quoted_string] = sym_double_quoted_string,
  [sym_single_quoted_string] = sym_single_quoted_string,
  [sym_unquoted_string] = sym_unquoted_string,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_run_instruction_repeat1] = aux_sym_run_instruction_repeat1,
  [aux_sym_run_instruction_repeat2] = aux_sym_run_instruction_repeat2,
  [aux_sym_label_instruction_repeat1] = aux_sym_label_instruction_repeat1,
  [aux_sym_expose_instruction_repeat1] = aux_sym_expose_instruction_repeat1,
  [aux_sym_env_instruction_repeat1] = aux_sym_env_instruction_repeat1,
  [aux_sym_add_instruction_repeat1] = aux_sym_add_instruction_repeat1,
  [aux_sym_add_instruction_repeat2] = aux_sym_add_instruction_repeat2,
  [aux_sym_volume_instruction_repeat1] = aux_sym_volume_instruction_repeat1,
  [aux_sym__user_name_or_group_repeat1] = aux_sym__user_name_or_group_repeat1,
  [aux_sym__stopsignal_value_repeat1] = aux_sym__stopsignal_value_repeat1,
  [aux_sym__stopsignal_value_repeat2] = aux_sym__stopsignal_value_repeat2,
  [aux_sym_heredoc_block_repeat1] = aux_sym_heredoc_block_repeat1,
  [aux_sym_path_repeat1] = aux_sym_path_repeat1,
  [aux_sym_image_name_repeat1] = aux_sym_image_name_repeat1,
  [aux_sym_image_tag_repeat1] = aux_sym_image_tag_repeat1,
  [aux_sym_image_digest_repeat1] = aux_sym_image_digest_repeat1,
  [aux_sym_mount_param_repeat1] = aux_sym_mount_param_repeat1,
  [aux_sym_image_alias_repeat1] = aux_sym_image_alias_repeat1,
  [aux_sym_shell_command_repeat1] = aux_sym_shell_command_repeat1,
  [aux_sym_shell_fragment_repeat1] = aux_sym_shell_fragment_repeat1,
  [aux_sym_json_string_array_repeat1] = aux_sym_json_string_array_repeat1,
  [aux_sym_json_string_repeat1] = aux_sym_json_string_repeat1,
  [aux_sym_double_quoted_string_repeat1] = aux_sym_double_quoted_string_repeat1,
  [aux_sym_single_quoted_string_repeat1] = aux_sym_single_quoted_string_repeat1,
  [aux_sym_unquoted_string_repeat1] = aux_sym_unquoted_string_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_LF] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_from_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_from_instruction_token2] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_run_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_cmd_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_label_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_expose_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_env_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_add_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_copy_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_entrypoint_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_volume_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_user_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__user_name_or_group_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__immediate_user_name_or_group_fragment_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_workdir_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_arg_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_arg_instruction_token2] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_onbuild_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_stopsignal_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__stopsignal_value_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__stopsignal_value_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__stopsignal_value_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__stopsignal_value_token4] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_healthcheck_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NONE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_shell_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_maintainer_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_maintainer_instruction_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_cross_build_instruction_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_path_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_with_heredoc_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DOLLAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLAR2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__expansion_body_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym_variable] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__spaced_env_pair_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__env_key_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_expose_port_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SLASHtcp] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASHudp] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_label_pair_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_image_name_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_name_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_tag_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_image_digest_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DASH_DASH] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_param_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_param_token2] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_mount] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_mount_param_param_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_alias_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_alias_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_token4] = {
    .visible = false,
    .named = false,
  },
  [sym_line_continuation] = {
    .visible = true,
    .named = true,
  },
  [sym_required_line_continuation] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_json_string_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_json_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_double_quoted_string_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_BSLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_single_quoted_string_token1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_unquoted_string_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_BSLASH2] = {
    .visible = true,
    .named = false,
  },
  [sym_double_quoted_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [sym_single_quoted_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [sym__non_newline_whitespace] = {
    .visible = false,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_marker] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_line] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_end] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_nl] = {
    .visible = true,
    .named = false,
  },
  [sym_error_sentinel] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym__instruction] = {
    .visible = false,
    .named = true,
  },
  [sym_from_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_run_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_cmd_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_label_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_expose_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_env_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_add_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_copy_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_entrypoint_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_volume_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_user_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym__user_name_or_group] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__immediate_user_name_or_group] = {
    .visible = false,
    .named = false,
  },
  [sym__immediate_user_name_or_group_fragment] = {
    .visible = false,
    .named = true,
  },
  [sym_workdir_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_arg_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_onbuild_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_stopsignal_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym__stopsignal_value] = {
    .visible = false,
    .named = true,
  },
  [sym_healthcheck_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_shell_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_maintainer_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_cross_build_instruction] = {
    .visible = true,
    .named = true,
  },
  [sym_heredoc_block] = {
    .visible = true,
    .named = true,
  },
  [sym_path] = {
    .visible = true,
    .named = true,
  },
  [sym_path_with_heredoc] = {
    .visible = true,
    .named = true,
  },
  [sym_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym__immediate_expansion] = {
    .visible = false,
    .named = true,
  },
  [sym__imm_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym__expansion_body] = {
    .visible = false,
    .named = true,
  },
  [sym_env_pair] = {
    .visible = true,
    .named = true,
  },
  [sym__spaced_env_pair] = {
    .visible = true,
    .named = true,
  },
  [sym__env_key] = {
    .visible = false,
    .named = true,
  },
  [sym_expose_port] = {
    .visible = true,
    .named = true,
  },
  [sym_label_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_image_spec] = {
    .visible = true,
    .named = true,
  },
  [sym_image_name] = {
    .visible = true,
    .named = true,
  },
  [sym_image_tag] = {
    .visible = true,
    .named = true,
  },
  [sym_image_digest] = {
    .visible = true,
    .named = true,
  },
  [sym_param] = {
    .visible = true,
    .named = true,
  },
  [sym_mount_param] = {
    .visible = true,
    .named = true,
  },
  [sym_mount_param_param] = {
    .visible = true,
    .named = true,
  },
  [sym_image_alias] = {
    .visible = true,
    .named = true,
  },
  [sym_shell_command] = {
    .visible = true,
    .named = true,
  },
  [sym_shell_fragment] = {
    .visible = true,
    .named = true,
  },
  [sym_json_string_array] = {
    .visible = true,
    .named = true,
  },
  [sym_json_string] = {
    .visible = true,
    .named = true,
  },
  [sym_double_quoted_string] = {
    .visible = true,
    .named = true,
  },
  [sym_single_quoted_string] = {
    .visible = true,
    .named = true,
  },
  [sym_unquoted_string] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_run_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_run_instruction_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_label_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_expose_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_env_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_add_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_add_instruction_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_volume_instruction_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__user_name_or_group_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__stopsignal_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__stopsignal_value_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_heredoc_block_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_name_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_tag_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_digest_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_mount_param_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_image_alias_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_command_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_shell_fragment_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_string_array_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_json_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_double_quoted_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_single_quoted_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_unquoted_string_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_as = 1,
  field_default = 2,
  field_digest = 3,
  field_group = 4,
  field_key = 5,
  field_name = 6,
  field_tag = 7,
  field_user = 8,
  field_value = 9,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_as] = "as",
  [field_default] = "default",
  [field_digest] = "digest",
  [field_group] = "group",
  [field_key] = "key",
  [field_name] = "name",
  [field_tag] = "tag",
  [field_user] = "user",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 2},
  [3] = {.index = 3, .length = 1},
  [4] = {.index = 4, .length = 1},
  [5] = {.index = 5, .length = 2},
  [6] = {.index = 7, .length = 2},
  [7] = {.index = 9, .length = 1},
  [8] = {.index = 10, .length = 3},
  [9] = {.index = 13, .length = 2},
  [10] = {.index = 15, .length = 2},
  [11] = {.index = 17, .length = 2},
  [12] = {.index = 19, .length = 2},
  [13] = {.index = 21, .length = 2},
  [14] = {.index = 23, .length = 1},
  [15] = {.index = 24, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 0},
  [1] =
    {field_name, 1, .inherited = true},
    {field_value, 1, .inherited = true},
  [3] =
    {field_user, 1},
  [4] =
    {field_name, 1},
  [5] =
    {field_name, 0},
    {field_tag, 1},
  [7] =
    {field_digest, 1},
    {field_name, 0},
  [9] =
    {field_as, 3},
  [10] =
    {field_digest, 2},
    {field_name, 0},
    {field_tag, 1},
  [13] =
    {field_key, 0},
    {field_value, 2},
  [15] =
    {field_name, 0},
    {field_value, 2},
  [17] =
    {field_group, 3},
    {field_user, 1},
  [19] =
    {field_default, 3},
    {field_name, 1},
  [21] =
    {field_name, 1},
    {field_value, 3},
  [23] =
    {field_as, 4},
  [24] =
    {field_name, 1},
    {field_value, 3},
    {field_value, 4},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [11] = {
    [3] = sym_unquoted_string,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  aux_sym__immediate_user_name_or_group, 2,
    aux_sym__immediate_user_name_or_group,
    sym_unquoted_string,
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
  [9] = 9,
  [10] = 10,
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
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
  [35] = 35,
  [36] = 36,
  [37] = 37,
  [38] = 38,
  [39] = 39,
  [40] = 40,
  [41] = 23,
  [42] = 42,
  [43] = 22,
  [44] = 44,
  [45] = 18,
  [46] = 19,
  [47] = 47,
  [48] = 30,
  [49] = 40,
  [50] = 30,
  [51] = 40,
  [52] = 52,
  [53] = 47,
  [54] = 54,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 59,
  [60] = 60,
  [61] = 61,
  [62] = 37,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 63,
  [70] = 70,
  [71] = 71,
  [72] = 72,
  [73] = 73,
  [74] = 74,
  [75] = 75,
  [76] = 76,
  [77] = 77,
  [78] = 47,
  [79] = 71,
  [80] = 80,
  [81] = 81,
  [82] = 72,
  [83] = 83,
  [84] = 84,
  [85] = 42,
  [86] = 86,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 66,
  [92] = 29,
  [93] = 56,
  [94] = 47,
  [95] = 95,
  [96] = 96,
  [97] = 97,
  [98] = 96,
  [99] = 99,
  [100] = 100,
  [101] = 101,
  [102] = 102,
  [103] = 103,
  [104] = 104,
  [105] = 71,
  [106] = 106,
  [107] = 107,
  [108] = 108,
  [109] = 109,
  [110] = 110,
  [111] = 68,
  [112] = 112,
  [113] = 113,
  [114] = 114,
  [115] = 72,
  [116] = 72,
  [117] = 117,
  [118] = 71,
  [119] = 72,
  [120] = 71,
  [121] = 72,
  [122] = 122,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 123,
  [128] = 123,
  [129] = 125,
  [130] = 125,
  [131] = 71,
  [132] = 132,
  [133] = 133,
  [134] = 134,
  [135] = 135,
  [136] = 136,
  [137] = 137,
  [138] = 96,
  [139] = 71,
  [140] = 140,
  [141] = 72,
  [142] = 96,
  [143] = 71,
  [144] = 72,
  [145] = 96,
  [146] = 71,
  [147] = 72,
  [148] = 148,
  [149] = 149,
  [150] = 150,
  [151] = 71,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 72,
  [158] = 158,
  [159] = 159,
  [160] = 160,
  [161] = 161,
  [162] = 162,
  [163] = 163,
  [164] = 70,
  [165] = 165,
  [166] = 166,
  [167] = 167,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 174,
  [175] = 132,
  [176] = 176,
  [177] = 96,
  [178] = 174,
  [179] = 152,
  [180] = 135,
  [181] = 72,
  [182] = 96,
  [183] = 71,
  [184] = 72,
  [185] = 185,
  [186] = 186,
  [187] = 187,
  [188] = 188,
  [189] = 189,
  [190] = 96,
  [191] = 71,
  [192] = 72,
  [193] = 193,
  [194] = 174,
  [195] = 72,
  [196] = 170,
  [197] = 197,
  [198] = 71,
  [199] = 71,
  [200] = 200,
  [201] = 72,
  [202] = 170,
  [203] = 193,
  [204] = 188,
  [205] = 205,
  [206] = 185,
  [207] = 174,
  [208] = 170,
  [209] = 209,
  [210] = 174,
  [211] = 174,
  [212] = 170,
  [213] = 174,
  [214] = 170,
  [215] = 174,
  [216] = 170,
  [217] = 174,
  [218] = 170,
  [219] = 174,
  [220] = 170,
  [221] = 174,
  [222] = 174,
  [223] = 174,
  [224] = 174,
  [225] = 96,
  [226] = 226,
  [227] = 161,
  [228] = 162,
  [229] = 229,
  [230] = 168,
  [231] = 148,
  [232] = 232,
  [233] = 233,
  [234] = 68,
  [235] = 235,
  [236] = 236,
  [237] = 237,
  [238] = 238,
  [239] = 239,
  [240] = 240,
  [241] = 241,
  [242] = 242,
  [243] = 243,
  [244] = 244,
  [245] = 68,
  [246] = 246,
  [247] = 247,
  [248] = 187,
  [249] = 249,
  [250] = 250,
  [251] = 251,
  [252] = 252,
  [253] = 253,
  [254] = 254,
  [255] = 255,
  [256] = 256,
  [257] = 257,
  [258] = 258,
  [259] = 161,
  [260] = 260,
  [261] = 261,
  [262] = 262,
  [263] = 263,
  [264] = 264,
  [265] = 265,
  [266] = 266,
  [267] = 267,
  [268] = 268,
  [269] = 162,
  [270] = 270,
  [271] = 254,
  [272] = 272,
  [273] = 273,
  [274] = 272,
  [275] = 275,
  [276] = 276,
  [277] = 267,
  [278] = 176,
  [279] = 256,
  [280] = 275,
  [281] = 281,
  [282] = 282,
  [283] = 272,
  [284] = 275,
  [285] = 285,
  [286] = 286,
  [287] = 272,
  [288] = 275,
  [289] = 289,
  [290] = 290,
  [291] = 272,
  [292] = 292,
  [293] = 232,
  [294] = 272,
  [295] = 168,
  [296] = 296,
  [297] = 272,
  [298] = 148,
  [299] = 299,
  [300] = 272,
  [301] = 301,
  [302] = 302,
  [303] = 272,
  [304] = 304,
  [305] = 272,
  [306] = 306,
  [307] = 272,
  [308] = 241,
  [309] = 272,
  [310] = 310,
  [311] = 272,
  [312] = 312,
  [313] = 272,
  [314] = 272,
  [315] = 256,
  [316] = 258,
  [317] = 256,
  [318] = 258,
  [319] = 256,
  [320] = 258,
  [321] = 321,
  [322] = 256,
  [323] = 256,
  [324] = 256,
  [325] = 256,
  [326] = 256,
  [327] = 256,
  [328] = 256,
  [329] = 256,
  [330] = 256,
  [331] = 256,
  [332] = 264,
  [333] = 264,
  [334] = 334,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(167);
      ADVANCE_MAP(
        '"', 273,
        '#', 208,
        '$', 216,
        '\'', 284,
        '+', 195,
        ',', 255,
        '-', 196,
        ':', 181,
        '<', 231,
        '=', 190,
        '@', 242,
        '[', 270,
        '\\', 281,
        ']', 272,
        '_', 223,
        '{', 217,
        '}', 222,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(164);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(184);
      if (lookahead != 0) ADVANCE(206);
      END_STATE();
    case 1:
      if (lookahead == '\t') ADVANCE(3);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == ' ') ADVANCE(292);
      END_STATE();
    case 2:
      ADVANCE_MAP(
        '\n', 268,
        'u', 161,
        '\t', 3,
        ' ', 3,
        '"', 277,
        '/', 277,
        '\\', 277,
        'b', 277,
        'f', 277,
        'n', 277,
        'r', 277,
        't', 277,
      );
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 4:
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(267);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '-' &&
          lookahead != '=') ADVANCE(266);
      END_STATE();
    case 5:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(5);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(225);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(230);
      END_STATE();
    case 7:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(288);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(5);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(289);
      if (lookahead != 0) ADVANCE(291);
      END_STATE();
    case 8:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(288);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(6);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(290);
      if (lookahead != 0) ADVANCE(291);
      END_STATE();
    case 9:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == ':') ADVANCE(181);
      if (lookahead == '=') ADVANCE(190);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(18);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(186);
      END_STATE();
    case 10:
      ADVANCE_MAP(
        '\n', 168,
        '#', 296,
        '$', 216,
        ':', 181,
        '@', 242,
        '\\', 3,
        'A', 142,
        'a', 142,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(197);
      END_STATE();
    case 11:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(195);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(18);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(194);
      END_STATE();
    case 12:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(243);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('B' <= lookahead && lookahead <= 'Z') ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(244);
      END_STATE();
    case 13:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(18);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(260);
      END_STATE();
    case 14:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '/') ADVANCE(67);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(14);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(226);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(225);
      END_STATE();
    case 15:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '<') ADVANCE(264);
      if (lookahead == '\\') ADVANCE(23);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(262);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(15);
      if (lookahead != 0 &&
          lookahead != '[' &&
          lookahead != '\\') ADVANCE(265);
      END_STATE();
    case 16:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(295);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(18);
      END_STATE();
    case 17:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(142);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      END_STATE();
    case 18:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(18);
      END_STATE();
    case 19:
      ADVANCE_MAP(
        '\n', 168,
        '#', 236,
        '$', 216,
        ':', 181,
        '@', 242,
        '\\', 234,
        'A', 235,
        'a', 235,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      if (lookahead != 0) ADVANCE(237);
      END_STATE();
    case 20:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(212);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(211);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(295);
      if ((0x0b <= lookahead && lookahead <= '\r')) SKIP(18);
      if (lookahead != 0) ADVANCE(213);
      END_STATE();
    case 21:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(212);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(211);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(18);
      if (lookahead != 0) ADVANCE(213);
      END_STATE();
    case 22:
      if (lookahead == '\n') ADVANCE(168);
      if (lookahead == '#') ADVANCE(240);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '@') ADVANCE(242);
      if (lookahead == '\\') ADVANCE(238);
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(239);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(17);
      if (lookahead != 0) ADVANCE(241);
      END_STATE();
    case 23:
      if (lookahead == '\n') ADVANCE(269);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(267);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '-' &&
          lookahead != '=') ADVANCE(266);
      END_STATE();
    case 24:
      if (lookahead == '\n') SKIP(28);
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(279);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(282);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(278);
      if (lookahead != 0) ADVANCE(280);
      END_STATE();
    case 25:
      if (lookahead == '\n') SKIP(41);
      if (lookahead == '#') ADVANCE(286);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(283);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(285);
      if (lookahead != 0) ADVANCE(287);
      END_STATE();
    case 26:
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(26);
      END_STATE();
    case 27:
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(27);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(230);
      END_STATE();
    case 28:
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(281);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(28);
      END_STATE();
    case 29:
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(288);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(26);
      if (lookahead != 0) ADVANCE(291);
      END_STATE();
    case 30:
      if (lookahead == '"') ADVANCE(273);
      if (lookahead == '#') ADVANCE(274);
      if (lookahead == '\\') ADVANCE(2);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(275);
      if (lookahead != 0) ADVANCE(276);
      END_STATE();
    case 31:
      if (lookahead == '#') ADVANCE(208);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '-') ADVANCE(58);
      if (lookahead == '<') ADVANCE(162);
      if (lookahead == '\\') ADVANCE(207);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(31);
      if (lookahead != 0) ADVANCE(206);
      END_STATE();
    case 32:
      if (lookahead == '#') ADVANCE(208);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '<') ADVANCE(163);
      if (lookahead == '[') ADVANCE(270);
      if (lookahead == '\\') ADVANCE(207);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(32);
      if (lookahead != 0 &&
          lookahead != '-') ADVANCE(206);
      END_STATE();
    case 33:
      if (lookahead == '#') ADVANCE(208);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '<') ADVANCE(163);
      if (lookahead == '\\') ADVANCE(207);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(33);
      if (lookahead != 0 &&
          lookahead != '-') ADVANCE(206);
      END_STATE();
    case 34:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(186);
      END_STATE();
    case 35:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(244);
      END_STATE();
    case 36:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(50);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(197);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(225);
      END_STATE();
    case 37:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == 'm') ADVANCE(247);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(39);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(193);
      END_STATE();
    case 38:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(38);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(259);
      END_STATE();
    case 39:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(39);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(193);
      END_STATE();
    case 40:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(40);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(182);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(183);
      END_STATE();
    case 41:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\'') ADVANCE(284);
      if (lookahead == '\\') ADVANCE(281);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(41);
      END_STATE();
    case 42:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == ',') ADVANCE(255);
      if (lookahead == '-') ADVANCE(263);
      if (lookahead == '<') ADVANCE(264);
      if (lookahead == '=') ADVANCE(262);
      if (lookahead == '[') ADVANCE(270);
      if (lookahead == '\\') ADVANCE(4);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(43);
      if (lookahead != 0) ADVANCE(265);
      END_STATE();
    case 43:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '-') ADVANCE(263);
      if (lookahead == '<') ADVANCE(264);
      if (lookahead == '[') ADVANCE(270);
      if (lookahead == '\\') ADVANCE(4);
      if (lookahead == ',' ||
          lookahead == '=') ADVANCE(262);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(43);
      if (lookahead != 0) ADVANCE(265);
      END_STATE();
    case 44:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '<') ADVANCE(264);
      if (lookahead == '[') ADVANCE(270);
      if (lookahead == '\\') ADVANCE(4);
      if (lookahead == ',' ||
          lookahead == '-' ||
          lookahead == '=') ADVANCE(262);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(44);
      if (lookahead != 0) ADVANCE(265);
      END_STATE();
    case 45:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '=') ADVANCE(190);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(224);
      END_STATE();
    case 46:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == '{') ADVANCE(217);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(223);
      END_STATE();
    case 47:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(295);
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(48);
      END_STATE();
    case 48:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      END_STATE();
    case 49:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      if (('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 50:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(50);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(225);
      END_STATE();
    case 51:
      if (lookahead == '#') ADVANCE(296);
      if (lookahead == '\\') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(51);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(189);
      END_STATE();
    case 52:
      if (lookahead == '#') ADVANCE(212);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(211);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(295);
      if (('\n' <= lookahead && lookahead <= '\r')) SKIP(48);
      if (lookahead != 0) ADVANCE(213);
      END_STATE();
    case 53:
      if (lookahead == '#') ADVANCE(240);
      if (lookahead == '$') ADVANCE(216);
      if (lookahead == '\\') ADVANCE(238);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      if (lookahead != 0 &&
          lookahead != '@') ADVANCE(241);
      END_STATE();
    case 54:
      if (lookahead == '#') ADVANCE(233);
      if (lookahead == '$') ADVANCE(215);
      if (lookahead == '-') ADVANCE(58);
      if (lookahead == '\\') ADVANCE(232);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(54);
      if (lookahead != 0 &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(231);
      END_STATE();
    case 55:
      if (lookahead == '#') ADVANCE(257);
      if (lookahead == '\\') ADVANCE(256);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      if (lookahead != 0 &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(258);
      END_STATE();
    case 56:
      if (lookahead == '#') ADVANCE(218);
      if (lookahead == '\\') ADVANCE(219);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(220);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(221);
      END_STATE();
    case 57:
      if (lookahead == '#') ADVANCE(252);
      if (lookahead == '\\') ADVANCE(251);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(48);
      if (lookahead != 0) ADVANCE(253);
      END_STATE();
    case 58:
      if (lookahead == '-') ADVANCE(245);
      END_STATE();
    case 59:
      if (lookahead == 'E') ADVANCE(199);
      END_STATE();
    case 60:
      if (lookahead == 'N') ADVANCE(59);
      END_STATE();
    case 61:
      if (lookahead == 'O') ADVANCE(60);
      END_STATE();
    case 62:
      if (lookahead == '_') ADVANCE(75);
      END_STATE();
    case 63:
      if (lookahead == 'c') ADVANCE(65);
      END_STATE();
    case 64:
      if (lookahead == 'd') ADVANCE(66);
      END_STATE();
    case 65:
      if (lookahead == 'p') ADVANCE(228);
      END_STATE();
    case 66:
      if (lookahead == 'p') ADVANCE(229);
      END_STATE();
    case 67:
      if (lookahead == 't') ADVANCE(63);
      if (lookahead == 'u') ADVANCE(64);
      END_STATE();
    case 68:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(74);
      END_STATE();
    case 69:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(98);
      END_STATE();
    case 70:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(106);
      END_STATE();
    case 71:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(109);
      END_STATE();
    case 72:
      if (lookahead == 'A' ||
          lookahead == 'a') ADVANCE(99);
      END_STATE();
    case 73:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(152);
      END_STATE();
    case 74:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(90);
      END_STATE();
    case 75:
      if (lookahead == 'B' ||
          lookahead == 'b') ADVANCE(154);
      END_STATE();
    case 76:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(104);
      END_STATE();
    case 77:
      if (lookahead == 'C' ||
          lookahead == 'c') ADVANCE(96);
      END_STATE();
    case 78:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(79);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(92);
      END_STATE();
    case 79:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(176);
      END_STATE();
    case 80:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(172);
      END_STATE();
    case 81:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(191);
      END_STATE();
    case 82:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(205);
      END_STATE();
    case 83:
      if (lookahead == 'D' ||
          lookahead == 'd') ADVANCE(100);
      END_STATE();
    case 84:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(174);
      END_STATE();
    case 85:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(179);
      END_STATE();
    case 86:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(76);
      END_STATE();
    case 87:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(70);
      END_STATE();
    case 88:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(113);
      END_STATE();
    case 89:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(136);
      END_STATE();
    case 90:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(107);
      END_STATE();
    case 91:
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(138);
      END_STATE();
    case 92:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(188);
      END_STATE();
    case 93:
      if (lookahead == 'G' ||
          lookahead == 'g') ADVANCE(122);
      END_STATE();
    case 94:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(77);
      END_STATE();
    case 95:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(88);
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(128);
      END_STATE();
    case 96:
      if (lookahead == 'H' ||
          lookahead == 'h') ADVANCE(86);
      END_STATE();
    case 97:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(93);
      END_STATE();
    case 98:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(120);
      END_STATE();
    case 99:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(123);
      END_STATE();
    case 100:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(137);
      END_STATE();
    case 101:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(121);
      END_STATE();
    case 102:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(111);
      END_STATE();
    case 103:
      if (lookahead == 'I' ||
          lookahead == 'i') ADVANCE(112);
      END_STATE();
    case 104:
      if (lookahead == 'K' ||
          lookahead == 'k') ADVANCE(198);
      END_STATE();
    case 105:
      if (lookahead == 'K' ||
          lookahead == 'k') ADVANCE(83);
      END_STATE();
    case 106:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(147);
      END_STATE();
    case 107:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(173);
      END_STATE();
    case 108:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(200);
      END_STATE();
    case 109:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(192);
      END_STATE();
    case 110:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(153);
      END_STATE();
    case 111:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(81);
      END_STATE();
    case 112:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(82);
      END_STATE();
    case 113:
      if (lookahead == 'L' ||
          lookahead == 'l') ADVANCE(108);
      END_STATE();
    case 114:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(169);
      END_STATE();
    case 115:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(80);
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(131);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(127);
      END_STATE();
    case 116:
      if (lookahead == 'M' ||
          lookahead == 'm') ADVANCE(85);
      END_STATE();
    case 117:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(149);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(133);
      END_STATE();
    case 118:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(171);
      END_STATE();
    case 119:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(73);
      END_STATE();
    case 120:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(150);
      END_STATE();
    case 121:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(148);
      END_STATE();
    case 122:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(71);
      END_STATE();
    case 123:
      if (lookahead == 'N' ||
          lookahead == 'n') ADVANCE(91);
      END_STATE();
    case 124:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(110);
      END_STATE();
    case 125:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(114);
      END_STATE();
    case 126:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(135);
      END_STATE();
    case 127:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(144);
      END_STATE();
    case 128:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(132);
      END_STATE();
    case 129:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(146);
      END_STATE();
    case 130:
      if (lookahead == 'O' ||
          lookahead == 'o') ADVANCE(101);
      END_STATE();
    case 131:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(155);
      END_STATE();
    case 132:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(145);
      END_STATE();
    case 133:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(129);
      END_STATE();
    case 134:
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(130);
      END_STATE();
    case 135:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(105);
      END_STATE();
    case 136:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(180);
      END_STATE();
    case 137:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(187);
      END_STATE();
    case 138:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(201);
      END_STATE();
    case 139:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(156);
      END_STATE();
    case 140:
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(125);
      END_STATE();
    case 141:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(62);
      END_STATE();
    case 142:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(170);
      END_STATE();
    case 143:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(89);
      END_STATE();
    case 144:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(141);
      END_STATE();
    case 145:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(97);
      END_STATE();
    case 146:
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(84);
      END_STATE();
    case 147:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(94);
      END_STATE();
    case 148:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(178);
      END_STATE();
    case 149:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(139);
      if (lookahead == 'V' ||
          lookahead == 'v') ADVANCE(175);
      END_STATE();
    case 150:
      if (lookahead == 'T' ||
          lookahead == 't') ADVANCE(72);
      END_STATE();
    case 151:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(118);
      END_STATE();
    case 152:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(102);
      END_STATE();
    case 153:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(116);
      END_STATE();
    case 154:
      if (lookahead == 'U' ||
          lookahead == 'u') ADVANCE(103);
      END_STATE();
    case 155:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(177);
      END_STATE();
    case 156:
      if (lookahead == 'Y' ||
          lookahead == 'y') ADVANCE(134);
      END_STATE();
    case 157:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(227);
      END_STATE();
    case 158:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(277);
      END_STATE();
    case 159:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(158);
      END_STATE();
    case 160:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(159);
      END_STATE();
    case 161:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(160);
      END_STATE();
    case 162:
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '-' &&
          lookahead != '<') ADVANCE(214);
      END_STATE();
    case 163:
      if (lookahead != 0 &&
          lookahead != '<') ADVANCE(209);
      END_STATE();
    case 164:
      if (eof) ADVANCE(167);
      ADVANCE_MAP(
        '"', 273,
        '#', 208,
        '$', 215,
        '\'', 284,
        ',', 271,
        '-', 263,
        '<', 231,
        '=', 206,
        '[', 270,
        '\\', 281,
        ']', 272,
        ':', 206,
        '@', 206,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(164);
      if (lookahead != 0) ADVANCE(206);
      END_STATE();
    case 165:
      if (eof) ADVANCE(167);
      ADVANCE_MAP(
        '"', 273,
        '#', 296,
        '$', 215,
        ',', 271,
        '-', 58,
        '=', 190,
        'N', 61,
        '[', 270,
        '\\', 3,
        ']', 272,
        '}', 222,
        'A', 78,
        'a', 78,
        'C', 115,
        'c', 115,
        'E', 117,
        'e', 117,
        'F', 140,
        'f', 140,
        'H', 87,
        'h', 87,
        'L', 68,
        'l', 68,
        'M', 69,
        'm', 69,
        'O', 119,
        'o', 119,
        'R', 151,
        'r', 151,
        'S', 95,
        's', 95,
        'U', 143,
        'u', 143,
        'V', 124,
        'v', 124,
        'W', 126,
        'w', 126,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(166);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(226);
      END_STATE();
    case 166:
      if (eof) ADVANCE(167);
      ADVANCE_MAP(
        '"', 273,
        '#', 296,
        '$', 215,
        ',', 271,
        '-', 58,
        'N', 61,
        '[', 270,
        '\\', 3,
        ']', 272,
        'A', 78,
        'a', 78,
        'C', 115,
        'c', 115,
        'E', 117,
        'e', 117,
        'F', 140,
        'f', 140,
        'H', 87,
        'h', 87,
        'L', 68,
        'l', 68,
        'M', 69,
        'm', 69,
        'O', 119,
        'o', 119,
        'R', 151,
        'r', 151,
        'S', 95,
        's', 95,
        'U', 143,
        'u', 143,
        'V', 124,
        'v', 124,
        'W', 126,
        'w', 126,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(166);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(226);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(168);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(aux_sym_from_instruction_token1);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(aux_sym_from_instruction_token2);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(aux_sym_run_instruction_token1);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(aux_sym_cmd_instruction_token1);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(aux_sym_label_instruction_token1);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(aux_sym_expose_instruction_token1);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(aux_sym_env_instruction_token1);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(aux_sym_add_instruction_token1);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(aux_sym_copy_instruction_token1);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(aux_sym_entrypoint_instruction_token1);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(aux_sym_volume_instruction_token1);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(aux_sym_user_instruction_token1);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(aux_sym__user_name_or_group_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(182);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(aux_sym__user_name_or_group_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(183);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(aux_sym__immediate_user_name_or_group_fragment_token1);
      if (lookahead == '-') ADVANCE(186);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(184);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(aux_sym__immediate_user_name_or_group_fragment_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(185);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(aux_sym__immediate_user_name_or_group_fragment_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(186);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(aux_sym_workdir_instruction_token1);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(aux_sym_arg_instruction_token1);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(aux_sym_arg_instruction_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(189);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(aux_sym_onbuild_instruction_token1);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(aux_sym_stopsignal_instruction_token1);
      END_STATE();
    case 193:
      ACCEPT_TOKEN(aux_sym__stopsignal_value_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(193);
      END_STATE();
    case 194:
      ACCEPT_TOKEN(aux_sym__stopsignal_value_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z')) ADVANCE(194);
      END_STATE();
    case 195:
      ACCEPT_TOKEN(aux_sym__stopsignal_value_token3);
      END_STATE();
    case 196:
      ACCEPT_TOKEN(aux_sym__stopsignal_value_token3);
      if (lookahead == '-') ADVANCE(245);
      END_STATE();
    case 197:
      ACCEPT_TOKEN(aux_sym__stopsignal_value_token4);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(197);
      END_STATE();
    case 198:
      ACCEPT_TOKEN(aux_sym_healthcheck_instruction_token1);
      END_STATE();
    case 199:
      ACCEPT_TOKEN(anon_sym_NONE);
      END_STATE();
    case 200:
      ACCEPT_TOKEN(aux_sym_shell_instruction_token1);
      END_STATE();
    case 201:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token1);
      END_STATE();
    case 202:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(202);
      if (lookahead != 0) ADVANCE(204);
      END_STATE();
    case 203:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead == '#') ADVANCE(204);
      if (lookahead == '\\') ADVANCE(202);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(203);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(204);
      END_STATE();
    case 204:
      ACCEPT_TOKEN(aux_sym_maintainer_instruction_token2);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(204);
      END_STATE();
    case 205:
      ACCEPT_TOKEN(aux_sym_cross_build_instruction_token1);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(205);
      END_STATE();
    case 206:
      ACCEPT_TOKEN(aux_sym_path_token1);
      END_STATE();
    case 207:
      ACCEPT_TOKEN(aux_sym_path_token1);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 208:
      ACCEPT_TOKEN(aux_sym_path_token1);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(296);
      END_STATE();
    case 209:
      ACCEPT_TOKEN(aux_sym_path_token2);
      END_STATE();
    case 210:
      ACCEPT_TOKEN(aux_sym_path_token2);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(265);
      END_STATE();
    case 211:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$') ADVANCE(213);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$') ADVANCE(296);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(212);
      END_STATE();
    case 213:
      ACCEPT_TOKEN(aux_sym_path_token3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$') ADVANCE(213);
      END_STATE();
    case 214:
      ACCEPT_TOKEN(aux_sym_path_with_heredoc_token1);
      END_STATE();
    case 215:
      ACCEPT_TOKEN(anon_sym_DOLLAR);
      END_STATE();
    case 216:
      ACCEPT_TOKEN(anon_sym_DOLLAR2);
      END_STATE();
    case 217:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 218:
      ACCEPT_TOKEN(aux_sym__expansion_body_token1);
      if (lookahead == '\n') ADVANCE(221);
      if (lookahead == '}') ADVANCE(296);
      if (lookahead != 0) ADVANCE(218);
      END_STATE();
    case 219:
      ACCEPT_TOKEN(aux_sym__expansion_body_token1);
      if (lookahead == '\n') ADVANCE(221);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(219);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(221);
      END_STATE();
    case 220:
      ACCEPT_TOKEN(aux_sym__expansion_body_token1);
      if (lookahead == '#') ADVANCE(218);
      if (lookahead == '\\') ADVANCE(219);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(220);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(221);
      END_STATE();
    case 221:
      ACCEPT_TOKEN(aux_sym__expansion_body_token1);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(221);
      END_STATE();
    case 222:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 223:
      ACCEPT_TOKEN(sym_variable);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(223);
      END_STATE();
    case 224:
      ACCEPT_TOKEN(aux_sym__spaced_env_pair_token1);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(224);
      END_STATE();
    case 225:
      ACCEPT_TOKEN(aux_sym__env_key_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(225);
      END_STATE();
    case 226:
      ACCEPT_TOKEN(aux_sym_expose_port_token1);
      if (lookahead == '-') ADVANCE(157);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(226);
      END_STATE();
    case 227:
      ACCEPT_TOKEN(aux_sym_expose_port_token1);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(227);
      END_STATE();
    case 228:
      ACCEPT_TOKEN(anon_sym_SLASHtcp);
      END_STATE();
    case 229:
      ACCEPT_TOKEN(anon_sym_SLASHudp);
      END_STATE();
    case 230:
      ACCEPT_TOKEN(aux_sym_label_pair_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(230);
      END_STATE();
    case 231:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      END_STATE();
    case 232:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 233:
      ACCEPT_TOKEN(aux_sym_image_name_token1);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(296);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(237);
      END_STATE();
    case 235:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(237);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(237);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == ':' ||
          lookahead == '@') ADVANCE(296);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(236);
      END_STATE();
    case 237:
      ACCEPT_TOKEN(aux_sym_image_name_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != ':' &&
          lookahead != '@') ADVANCE(237);
      END_STATE();
    case 238:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(241);
      END_STATE();
    case 239:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(241);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(241);
      END_STATE();
    case 240:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '$' ||
          lookahead == '@') ADVANCE(296);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(240);
      END_STATE();
    case 241:
      ACCEPT_TOKEN(aux_sym_image_tag_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '$' &&
          lookahead != '@') ADVANCE(241);
      END_STATE();
    case 242:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 243:
      ACCEPT_TOKEN(aux_sym_image_digest_token1);
      if (lookahead == 'S' ||
          lookahead == 's') ADVANCE(244);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(244);
      END_STATE();
    case 244:
      ACCEPT_TOKEN(aux_sym_image_digest_token1);
      if (('0' <= lookahead && lookahead <= ':') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(244);
      END_STATE();
    case 245:
      ACCEPT_TOKEN(anon_sym_DASH_DASH);
      END_STATE();
    case 246:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'n') ADVANCE(248);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 247:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'o') ADVANCE(249);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 248:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 't') ADVANCE(254);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 249:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == 'u') ADVANCE(246);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 250:
      ACCEPT_TOKEN(aux_sym_param_token1);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 251:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(253);
      END_STATE();
    case 252:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(296);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(252);
      END_STATE();
    case 253:
      ACCEPT_TOKEN(aux_sym_param_token2);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ') ADVANCE(253);
      END_STATE();
    case 254:
      ACCEPT_TOKEN(anon_sym_mount);
      if (lookahead == '-' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(250);
      END_STATE();
    case 255:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 256:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(258);
      END_STATE();
    case 257:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == ',' ||
          lookahead == '=') ADVANCE(296);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(257);
      END_STATE();
    case 258:
      ACCEPT_TOKEN(aux_sym_mount_param_param_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != ',' &&
          lookahead != '=') ADVANCE(258);
      END_STATE();
    case 259:
      ACCEPT_TOKEN(aux_sym_image_alias_token1);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(259);
      END_STATE();
    case 260:
      ACCEPT_TOKEN(aux_sym_image_alias_token2);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(260);
      END_STATE();
    case 261:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token1);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(261);
      END_STATE();
    case 262:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
      END_STATE();
    case 263:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token2);
      if (lookahead == '-') ADVANCE(245);
      END_STATE();
    case 264:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead == '\n' ||
          lookahead == '\\') ADVANCE(209);
      if (lookahead != 0 &&
          lookahead != '<') ADVANCE(210);
      END_STATE();
    case 265:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token3);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '<' &&
          lookahead != '\\') ADVANCE(265);
      END_STATE();
    case 266:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
      END_STATE();
    case 267:
      ACCEPT_TOKEN(aux_sym_shell_fragment_token4);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 268:
      ACCEPT_TOKEN(sym_line_continuation);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(sym_required_line_continuation);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(anon_sym_COMMA2);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead == '\n') ADVANCE(276);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(296);
      if (lookahead != 0) ADVANCE(274);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead == '#') ADVANCE(274);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(275);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '#' &&
          lookahead != '\\') ADVANCE(276);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(aux_sym_json_string_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(276);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(sym_json_escape_sequence);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead == '#') ADVANCE(279);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(278);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\\') ADVANCE(280);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead == '"' ||
          lookahead == '$' ||
          lookahead == '\\') ADVANCE(296);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(279);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(aux_sym_double_quoted_string_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(280);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(293);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      if (lookahead == '\'' ||
          lookahead == '\\') ADVANCE(294);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead == '#') ADVANCE(286);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(285);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(287);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead == '\'' ||
          lookahead == '\\') ADVANCE(296);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(286);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(aux_sym_single_quoted_string_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(287);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == '"' ||
          lookahead == '$' ||
          lookahead == '\'' ||
          lookahead == '\\') ADVANCE(296);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead)) ADVANCE(288);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(289);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(291);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead == '-' ||
          lookahead == '.' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(290);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(291);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(aux_sym_unquoted_string_token1);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != ' ' &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(291);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(anon_sym_BSLASH2);
      if (lookahead == '\n') ADVANCE(268);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(3);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(sym_double_quoted_escape_sequence);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(sym_single_quoted_escape_sequence);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(sym__non_newline_whitespace);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(295);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(296);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 165},
  [2] = {.lex_state = 165},
  [3] = {.lex_state = 165},
  [4] = {.lex_state = 165},
  [5] = {.lex_state = 165},
  [6] = {.lex_state = 43, .external_lex_state = 2},
  [7] = {.lex_state = 43, .external_lex_state = 2},
  [8] = {.lex_state = 7},
  [9] = {.lex_state = 29},
  [10] = {.lex_state = 29},
  [11] = {.lex_state = 29},
  [12] = {.lex_state = 31, .external_lex_state = 2},
  [13] = {.lex_state = 31, .external_lex_state = 2},
  [14] = {.lex_state = 31, .external_lex_state = 2},
  [15] = {.lex_state = 31, .external_lex_state = 2},
  [16] = {.lex_state = 43, .external_lex_state = 2},
  [17] = {.lex_state = 44, .external_lex_state = 2},
  [18] = {.lex_state = 8},
  [19] = {.lex_state = 8},
  [20] = {.lex_state = 44, .external_lex_state = 2},
  [21] = {.lex_state = 19},
  [22] = {.lex_state = 15, .external_lex_state = 3},
  [23] = {.lex_state = 15, .external_lex_state = 3},
  [24] = {.lex_state = 19},
  [25] = {.lex_state = 19},
  [26] = {.lex_state = 42, .external_lex_state = 2},
  [27] = {.lex_state = 42, .external_lex_state = 2},
  [28] = {.lex_state = 42, .external_lex_state = 2},
  [29] = {.lex_state = 20, .external_lex_state = 4},
  [30] = {.lex_state = 24},
  [31] = {.lex_state = 24},
  [32] = {.lex_state = 9},
  [33] = {.lex_state = 9},
  [34] = {.lex_state = 22},
  [35] = {.lex_state = 6},
  [36] = {.lex_state = 9},
  [37] = {.lex_state = 15, .external_lex_state = 3},
  [38] = {.lex_state = 42, .external_lex_state = 2},
  [39] = {.lex_state = 42, .external_lex_state = 2},
  [40] = {.lex_state = 24},
  [41] = {.lex_state = 15, .external_lex_state = 2},
  [42] = {.lex_state = 20, .external_lex_state = 4},
  [43] = {.lex_state = 15, .external_lex_state = 2},
  [44] = {.lex_state = 22},
  [45] = {.lex_state = 7},
  [46] = {.lex_state = 7},
  [47] = {.lex_state = 20, .external_lex_state = 4},
  [48] = {.lex_state = 24},
  [49] = {.lex_state = 24},
  [50] = {.lex_state = 24},
  [51] = {.lex_state = 24},
  [52] = {.lex_state = 6},
  [53] = {.lex_state = 20},
  [54] = {.lex_state = 31, .external_lex_state = 2},
  [55] = {.lex_state = 9},
  [56] = {.lex_state = 20},
  [57] = {.lex_state = 32},
  [58] = {.lex_state = 11},
  [59] = {.lex_state = 11},
  [60] = {.lex_state = 31, .external_lex_state = 2},
  [61] = {.lex_state = 27},
  [62] = {.lex_state = 15, .external_lex_state = 2},
  [63] = {.lex_state = 44, .external_lex_state = 2},
  [64] = {.lex_state = 12},
  [65] = {.lex_state = 31, .external_lex_state = 2},
  [66] = {.lex_state = 20},
  [67] = {.lex_state = 54},
  [68] = {.lex_state = 43, .external_lex_state = 2},
  [69] = {.lex_state = 44, .external_lex_state = 2},
  [70] = {.lex_state = 31, .external_lex_state = 2},
  [71] = {.lex_state = 8},
  [72] = {.lex_state = 8},
  [73] = {.lex_state = 9},
  [74] = {.lex_state = 11},
  [75] = {.lex_state = 31, .external_lex_state = 2},
  [76] = {.lex_state = 12},
  [77] = {.lex_state = 31, .external_lex_state = 2},
  [78] = {.lex_state = 52},
  [79] = {.lex_state = 19},
  [80] = {.lex_state = 165},
  [81] = {.lex_state = 10},
  [82] = {.lex_state = 19},
  [83] = {.lex_state = 13},
  [84] = {.lex_state = 14},
  [85] = {.lex_state = 52},
  [86] = {.lex_state = 10},
  [87] = {.lex_state = 10},
  [88] = {.lex_state = 13},
  [89] = {.lex_state = 14},
  [90] = {.lex_state = 10},
  [91] = {.lex_state = 21},
  [92] = {.lex_state = 52},
  [93] = {.lex_state = 21},
  [94] = {.lex_state = 21},
  [95] = {.lex_state = 34},
  [96] = {.lex_state = 19},
  [97] = {.lex_state = 13},
  [98] = {.lex_state = 20, .external_lex_state = 4},
  [99] = {.lex_state = 16, .external_lex_state = 4},
  [100] = {.lex_state = 54},
  [101] = {.lex_state = 14},
  [102] = {.lex_state = 14},
  [103] = {.lex_state = 14},
  [104] = {.lex_state = 36},
  [105] = {.lex_state = 24},
  [106] = {.lex_state = 16, .external_lex_state = 4},
  [107] = {.lex_state = 33},
  [108] = {.lex_state = 165},
  [109] = {.lex_state = 16, .external_lex_state = 4},
  [110] = {.lex_state = 35},
  [111] = {.lex_state = 31, .external_lex_state = 2},
  [112] = {.lex_state = 165},
  [113] = {.lex_state = 53},
  [114] = {.lex_state = 16, .external_lex_state = 4},
  [115] = {.lex_state = 24},
  [116] = {.lex_state = 20, .external_lex_state = 4},
  [117] = {.lex_state = 33},
  [118] = {.lex_state = 7},
  [119] = {.lex_state = 22},
  [120] = {.lex_state = 20, .external_lex_state = 4},
  [121] = {.lex_state = 7},
  [122] = {.lex_state = 36},
  [123] = {.lex_state = 25},
  [124] = {.lex_state = 25},
  [125] = {.lex_state = 25},
  [126] = {.lex_state = 36},
  [127] = {.lex_state = 25},
  [128] = {.lex_state = 25},
  [129] = {.lex_state = 25},
  [130] = {.lex_state = 25},
  [131] = {.lex_state = 22},
  [132] = {.lex_state = 15, .external_lex_state = 4},
  [133] = {.lex_state = 9, .external_lex_state = 4},
  [134] = {.lex_state = 9, .external_lex_state = 4},
  [135] = {.lex_state = 15, .external_lex_state = 4},
  [136] = {.lex_state = 9, .external_lex_state = 4},
  [137] = {.lex_state = 9, .external_lex_state = 4},
  [138] = {.lex_state = 20},
  [139] = {.lex_state = 20},
  [140] = {.lex_state = 9, .external_lex_state = 4},
  [141] = {.lex_state = 20},
  [142] = {.lex_state = 9},
  [143] = {.lex_state = 9},
  [144] = {.lex_state = 9},
  [145] = {.lex_state = 11},
  [146] = {.lex_state = 11},
  [147] = {.lex_state = 11},
  [148] = {.lex_state = 6},
  [149] = {.lex_state = 40},
  [150] = {.lex_state = 10},
  [151] = {.lex_state = 12},
  [152] = {.lex_state = 15, .external_lex_state = 4},
  [153] = {.lex_state = 38},
  [154] = {.lex_state = 30},
  [155] = {.lex_state = 9, .external_lex_state = 4},
  [156] = {.lex_state = 30},
  [157] = {.lex_state = 12},
  [158] = {.lex_state = 37},
  [159] = {.lex_state = 31, .external_lex_state = 2},
  [160] = {.lex_state = 9, .external_lex_state = 4},
  [161] = {.lex_state = 6},
  [162] = {.lex_state = 6},
  [163] = {.lex_state = 38},
  [164] = {.lex_state = 165},
  [165] = {.lex_state = 9, .external_lex_state = 4},
  [166] = {.lex_state = 30},
  [167] = {.lex_state = 9, .external_lex_state = 4},
  [168] = {.lex_state = 6},
  [169] = {.lex_state = 6},
  [170] = {.lex_state = 46},
  [171] = {.lex_state = 165},
  [172] = {.lex_state = 165, .external_lex_state = 5},
  [173] = {.lex_state = 16},
  [174] = {.lex_state = 46},
  [175] = {.lex_state = 15},
  [176] = {.lex_state = 16, .external_lex_state = 4},
  [177] = {.lex_state = 14},
  [178] = {.lex_state = 46},
  [179] = {.lex_state = 15},
  [180] = {.lex_state = 15},
  [181] = {.lex_state = 14},
  [182] = {.lex_state = 52},
  [183] = {.lex_state = 52},
  [184] = {.lex_state = 52},
  [185] = {.lex_state = 165},
  [186] = {.lex_state = 165, .external_lex_state = 5},
  [187] = {.lex_state = 15, .external_lex_state = 4},
  [188] = {.lex_state = 165},
  [189] = {.lex_state = 165, .external_lex_state = 5},
  [190] = {.lex_state = 21},
  [191] = {.lex_state = 21},
  [192] = {.lex_state = 21},
  [193] = {.lex_state = 165},
  [194] = {.lex_state = 46},
  [195] = {.lex_state = 13},
  [196] = {.lex_state = 46},
  [197] = {.lex_state = 16},
  [198] = {.lex_state = 10},
  [199] = {.lex_state = 13},
  [200] = {.lex_state = 16},
  [201] = {.lex_state = 10},
  [202] = {.lex_state = 46},
  [203] = {.lex_state = 165},
  [204] = {.lex_state = 165},
  [205] = {.lex_state = 9},
  [206] = {.lex_state = 165},
  [207] = {.lex_state = 46},
  [208] = {.lex_state = 46},
  [209] = {.lex_state = 14},
  [210] = {.lex_state = 46},
  [211] = {.lex_state = 46},
  [212] = {.lex_state = 46},
  [213] = {.lex_state = 46},
  [214] = {.lex_state = 46},
  [215] = {.lex_state = 46},
  [216] = {.lex_state = 46},
  [217] = {.lex_state = 46},
  [218] = {.lex_state = 46},
  [219] = {.lex_state = 46},
  [220] = {.lex_state = 46},
  [221] = {.lex_state = 46},
  [222] = {.lex_state = 46},
  [223] = {.lex_state = 46},
  [224] = {.lex_state = 46},
  [225] = {.lex_state = 13},
  [226] = {.lex_state = 165},
  [227] = {.lex_state = 14},
  [228] = {.lex_state = 14},
  [229] = {.lex_state = 165},
  [230] = {.lex_state = 14},
  [231] = {.lex_state = 14},
  [232] = {.lex_state = 9, .external_lex_state = 4},
  [233] = {.lex_state = 9, .external_lex_state = 4},
  [234] = {.lex_state = 165},
  [235] = {.lex_state = 10},
  [236] = {.lex_state = 55},
  [237] = {.lex_state = 14},
  [238] = {.lex_state = 165},
  [239] = {.lex_state = 16},
  [240] = {.lex_state = 45},
  [241] = {.lex_state = 9, .external_lex_state = 4},
  [242] = {.lex_state = 9},
  [243] = {.lex_state = 9},
  [244] = {.lex_state = 10},
  [245] = {.lex_state = 54},
  [246] = {.lex_state = 10},
  [247] = {.lex_state = 37},
  [248] = {.lex_state = 15},
  [249] = {.lex_state = 165, .external_lex_state = 5},
  [250] = {.lex_state = 10},
  [251] = {.lex_state = 55},
  [252] = {.lex_state = 165},
  [253] = {.lex_state = 9, .external_lex_state = 4},
  [254] = {.lex_state = 9, .external_lex_state = 4},
  [255] = {.lex_state = 165},
  [256] = {.lex_state = 56},
  [257] = {.lex_state = 47},
  [258] = {.lex_state = 165},
  [259] = {.lex_state = 165},
  [260] = {.lex_state = 9},
  [261] = {.lex_state = 9},
  [262] = {.lex_state = 9},
  [263] = {.lex_state = 9},
  [264] = {.lex_state = 49},
  [265] = {.lex_state = 9},
  [266] = {.lex_state = 9},
  [267] = {.lex_state = 261},
  [268] = {.lex_state = 9},
  [269] = {.lex_state = 165},
  [270] = {.lex_state = 9},
  [271] = {.lex_state = 9},
  [272] = {.lex_state = 165},
  [273] = {.lex_state = 9},
  [274] = {.lex_state = 165},
  [275] = {.lex_state = 57},
  [276] = {.lex_state = 165},
  [277] = {.lex_state = 261},
  [278] = {.lex_state = 47},
  [279] = {.lex_state = 56},
  [280] = {.lex_state = 57},
  [281] = {.lex_state = 9},
  [282] = {.lex_state = 55},
  [283] = {.lex_state = 165},
  [284] = {.lex_state = 57},
  [285] = {.lex_state = 9},
  [286] = {.lex_state = 203},
  [287] = {.lex_state = 165},
  [288] = {.lex_state = 57},
  [289] = {.lex_state = 9},
  [290] = {.lex_state = 165},
  [291] = {.lex_state = 165},
  [292] = {.lex_state = 165},
  [293] = {.lex_state = 9},
  [294] = {.lex_state = 165},
  [295] = {.lex_state = 165},
  [296] = {.lex_state = 203},
  [297] = {.lex_state = 165},
  [298] = {.lex_state = 165},
  [299] = {.lex_state = 165},
  [300] = {.lex_state = 165},
  [301] = {.lex_state = 51},
  [302] = {.lex_state = 9},
  [303] = {.lex_state = 165},
  [304] = {.lex_state = 9},
  [305] = {.lex_state = 165},
  [306] = {.lex_state = 9},
  [307] = {.lex_state = 165},
  [308] = {.lex_state = 9},
  [309] = {.lex_state = 165},
  [310] = {.lex_state = 9},
  [311] = {.lex_state = 165},
  [312] = {.lex_state = 9},
  [313] = {.lex_state = 165},
  [314] = {.lex_state = 165},
  [315] = {.lex_state = 56},
  [316] = {.lex_state = 165},
  [317] = {.lex_state = 56},
  [318] = {.lex_state = 165},
  [319] = {.lex_state = 56},
  [320] = {.lex_state = 165},
  [321] = {.lex_state = 165},
  [322] = {.lex_state = 56},
  [323] = {.lex_state = 56},
  [324] = {.lex_state = 56},
  [325] = {.lex_state = 56},
  [326] = {.lex_state = 56},
  [327] = {.lex_state = 56},
  [328] = {.lex_state = 56},
  [329] = {.lex_state = 56},
  [330] = {.lex_state = 56},
  [331] = {.lex_state = 56},
  [332] = {.lex_state = 49},
  [333] = {.lex_state = 49},
  [334] = {.lex_state = 9},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [aux_sym__immediate_user_name_or_group_fragment_token1] = ACTIONS(1),
    [anon_sym_EQ] = ACTIONS(1),
    [aux_sym__stopsignal_value_token3] = ACTIONS(1),
    [aux_sym__stopsignal_value_token4] = ACTIONS(1),
    [aux_sym_path_token1] = ACTIONS(1),
    [anon_sym_DOLLAR] = ACTIONS(1),
    [anon_sym_DOLLAR2] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [sym_variable] = ACTIONS(1),
    [aux_sym_image_name_token1] = ACTIONS(1),
    [anon_sym_AT] = ACTIONS(1),
    [anon_sym_DASH_DASH] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [aux_sym_shell_fragment_token2] = ACTIONS(1),
    [sym_line_continuation] = ACTIONS(3),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_COMMA2] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [anon_sym_BSLASH] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [sym_comment] = ACTIONS(5),
    [sym_heredoc_marker] = ACTIONS(1),
    [sym_heredoc_line] = ACTIONS(1),
    [sym_heredoc_end] = ACTIONS(1),
    [sym_heredoc_nl] = ACTIONS(1),
    [sym_error_sentinel] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(292),
    [sym__instruction] = STATE(334),
    [sym_from_instruction] = STATE(334),
    [sym_run_instruction] = STATE(334),
    [sym_cmd_instruction] = STATE(334),
    [sym_label_instruction] = STATE(334),
    [sym_expose_instruction] = STATE(334),
    [sym_env_instruction] = STATE(334),
    [sym_add_instruction] = STATE(334),
    [sym_copy_instruction] = STATE(334),
    [sym_entrypoint_instruction] = STATE(334),
    [sym_volume_instruction] = STATE(334),
    [sym_user_instruction] = STATE(334),
    [sym_workdir_instruction] = STATE(334),
    [sym_arg_instruction] = STATE(334),
    [sym_onbuild_instruction] = STATE(334),
    [sym_stopsignal_instruction] = STATE(334),
    [sym_healthcheck_instruction] = STATE(334),
    [sym_shell_instruction] = STATE(334),
    [sym_maintainer_instruction] = STATE(334),
    [sym_cross_build_instruction] = STATE(334),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(7),
    [aux_sym_from_instruction_token1] = ACTIONS(9),
    [aux_sym_run_instruction_token1] = ACTIONS(11),
    [aux_sym_cmd_instruction_token1] = ACTIONS(13),
    [aux_sym_label_instruction_token1] = ACTIONS(15),
    [aux_sym_expose_instruction_token1] = ACTIONS(17),
    [aux_sym_env_instruction_token1] = ACTIONS(19),
    [aux_sym_add_instruction_token1] = ACTIONS(21),
    [aux_sym_copy_instruction_token1] = ACTIONS(23),
    [aux_sym_entrypoint_instruction_token1] = ACTIONS(25),
    [aux_sym_volume_instruction_token1] = ACTIONS(27),
    [aux_sym_user_instruction_token1] = ACTIONS(29),
    [aux_sym_workdir_instruction_token1] = ACTIONS(31),
    [aux_sym_arg_instruction_token1] = ACTIONS(33),
    [aux_sym_onbuild_instruction_token1] = ACTIONS(35),
    [aux_sym_stopsignal_instruction_token1] = ACTIONS(37),
    [aux_sym_healthcheck_instruction_token1] = ACTIONS(39),
    [aux_sym_shell_instruction_token1] = ACTIONS(41),
    [aux_sym_maintainer_instruction_token1] = ACTIONS(43),
    [aux_sym_cross_build_instruction_token1] = ACTIONS(45),
    [sym_line_continuation] = ACTIONS(3),
    [sym_comment] = ACTIONS(3),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 23,
    ACTIONS(9), 1,
      aux_sym_from_instruction_token1,
    ACTIONS(11), 1,
      aux_sym_run_instruction_token1,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(15), 1,
      aux_sym_label_instruction_token1,
    ACTIONS(17), 1,
      aux_sym_expose_instruction_token1,
    ACTIONS(19), 1,
      aux_sym_env_instruction_token1,
    ACTIONS(21), 1,
      aux_sym_add_instruction_token1,
    ACTIONS(23), 1,
      aux_sym_copy_instruction_token1,
    ACTIONS(25), 1,
      aux_sym_entrypoint_instruction_token1,
    ACTIONS(27), 1,
      aux_sym_volume_instruction_token1,
    ACTIONS(29), 1,
      aux_sym_user_instruction_token1,
    ACTIONS(31), 1,
      aux_sym_workdir_instruction_token1,
    ACTIONS(33), 1,
      aux_sym_arg_instruction_token1,
    ACTIONS(35), 1,
      aux_sym_onbuild_instruction_token1,
    ACTIONS(37), 1,
      aux_sym_stopsignal_instruction_token1,
    ACTIONS(39), 1,
      aux_sym_healthcheck_instruction_token1,
    ACTIONS(41), 1,
      aux_sym_shell_instruction_token1,
    ACTIONS(43), 1,
      aux_sym_maintainer_instruction_token1,
    ACTIONS(45), 1,
      aux_sym_cross_build_instruction_token1,
    ACTIONS(47), 1,
      ts_builtin_sym_end,
    STATE(3), 1,
      aux_sym_source_file_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(334), 20,
      sym__instruction,
      sym_from_instruction,
      sym_run_instruction,
      sym_cmd_instruction,
      sym_label_instruction,
      sym_expose_instruction,
      sym_env_instruction,
      sym_add_instruction,
      sym_copy_instruction,
      sym_entrypoint_instruction,
      sym_volume_instruction,
      sym_user_instruction,
      sym_workdir_instruction,
      sym_arg_instruction,
      sym_onbuild_instruction,
      sym_stopsignal_instruction,
      sym_healthcheck_instruction,
      sym_shell_instruction,
      sym_maintainer_instruction,
      sym_cross_build_instruction,
  [90] = 23,
    ACTIONS(49), 1,
      ts_builtin_sym_end,
    ACTIONS(51), 1,
      aux_sym_from_instruction_token1,
    ACTIONS(54), 1,
      aux_sym_run_instruction_token1,
    ACTIONS(57), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(60), 1,
      aux_sym_label_instruction_token1,
    ACTIONS(63), 1,
      aux_sym_expose_instruction_token1,
    ACTIONS(66), 1,
      aux_sym_env_instruction_token1,
    ACTIONS(69), 1,
      aux_sym_add_instruction_token1,
    ACTIONS(72), 1,
      aux_sym_copy_instruction_token1,
    ACTIONS(75), 1,
      aux_sym_entrypoint_instruction_token1,
    ACTIONS(78), 1,
      aux_sym_volume_instruction_token1,
    ACTIONS(81), 1,
      aux_sym_user_instruction_token1,
    ACTIONS(84), 1,
      aux_sym_workdir_instruction_token1,
    ACTIONS(87), 1,
      aux_sym_arg_instruction_token1,
    ACTIONS(90), 1,
      aux_sym_onbuild_instruction_token1,
    ACTIONS(93), 1,
      aux_sym_stopsignal_instruction_token1,
    ACTIONS(96), 1,
      aux_sym_healthcheck_instruction_token1,
    ACTIONS(99), 1,
      aux_sym_shell_instruction_token1,
    ACTIONS(102), 1,
      aux_sym_maintainer_instruction_token1,
    ACTIONS(105), 1,
      aux_sym_cross_build_instruction_token1,
    STATE(3), 1,
      aux_sym_source_file_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(334), 20,
      sym__instruction,
      sym_from_instruction,
      sym_run_instruction,
      sym_cmd_instruction,
      sym_label_instruction,
      sym_expose_instruction,
      sym_env_instruction,
      sym_add_instruction,
      sym_copy_instruction,
      sym_entrypoint_instruction,
      sym_volume_instruction,
      sym_user_instruction,
      sym_workdir_instruction,
      sym_arg_instruction,
      sym_onbuild_instruction,
      sym_stopsignal_instruction,
      sym_healthcheck_instruction,
      sym_shell_instruction,
      sym_maintainer_instruction,
      sym_cross_build_instruction,
  [180] = 21,
    ACTIONS(9), 1,
      aux_sym_from_instruction_token1,
    ACTIONS(11), 1,
      aux_sym_run_instruction_token1,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(15), 1,
      aux_sym_label_instruction_token1,
    ACTIONS(17), 1,
      aux_sym_expose_instruction_token1,
    ACTIONS(19), 1,
      aux_sym_env_instruction_token1,
    ACTIONS(21), 1,
      aux_sym_add_instruction_token1,
    ACTIONS(23), 1,
      aux_sym_copy_instruction_token1,
    ACTIONS(25), 1,
      aux_sym_entrypoint_instruction_token1,
    ACTIONS(27), 1,
      aux_sym_volume_instruction_token1,
    ACTIONS(29), 1,
      aux_sym_user_instruction_token1,
    ACTIONS(31), 1,
      aux_sym_workdir_instruction_token1,
    ACTIONS(33), 1,
      aux_sym_arg_instruction_token1,
    ACTIONS(35), 1,
      aux_sym_onbuild_instruction_token1,
    ACTIONS(37), 1,
      aux_sym_stopsignal_instruction_token1,
    ACTIONS(39), 1,
      aux_sym_healthcheck_instruction_token1,
    ACTIONS(41), 1,
      aux_sym_shell_instruction_token1,
    ACTIONS(43), 1,
      aux_sym_maintainer_instruction_token1,
    ACTIONS(45), 1,
      aux_sym_cross_build_instruction_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(265), 20,
      sym__instruction,
      sym_from_instruction,
      sym_run_instruction,
      sym_cmd_instruction,
      sym_label_instruction,
      sym_expose_instruction,
      sym_env_instruction,
      sym_add_instruction,
      sym_copy_instruction,
      sym_entrypoint_instruction,
      sym_volume_instruction,
      sym_user_instruction,
      sym_workdir_instruction,
      sym_arg_instruction,
      sym_onbuild_instruction,
      sym_stopsignal_instruction,
      sym_healthcheck_instruction,
      sym_shell_instruction,
      sym_maintainer_instruction,
      sym_cross_build_instruction,
  [264] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(49), 20,
      ts_builtin_sym_end,
      aux_sym_from_instruction_token1,
      aux_sym_run_instruction_token1,
      aux_sym_cmd_instruction_token1,
      aux_sym_label_instruction_token1,
      aux_sym_expose_instruction_token1,
      aux_sym_env_instruction_token1,
      aux_sym_add_instruction_token1,
      aux_sym_copy_instruction_token1,
      aux_sym_entrypoint_instruction_token1,
      aux_sym_volume_instruction_token1,
      aux_sym_user_instruction_token1,
      aux_sym_workdir_instruction_token1,
      aux_sym_arg_instruction_token1,
      aux_sym_onbuild_instruction_token1,
      aux_sym_stopsignal_instruction_token1,
      aux_sym_healthcheck_instruction_token1,
      aux_sym_shell_instruction_token1,
      aux_sym_maintainer_instruction_token1,
      aux_sym_cross_build_instruction_token1,
  [291] = 9,
    ACTIONS(110), 1,
      anon_sym_DASH_DASH,
    ACTIONS(112), 1,
      anon_sym_LBRACK,
    ACTIONS(114), 1,
      sym_heredoc_marker,
    STATE(23), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(132), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(155), 2,
      sym_shell_command,
      sym_json_string_array,
    STATE(16), 3,
      sym_param,
      sym_mount_param,
      aux_sym_run_instruction_repeat1,
    ACTIONS(108), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [326] = 9,
    ACTIONS(110), 1,
      anon_sym_DASH_DASH,
    ACTIONS(112), 1,
      anon_sym_LBRACK,
    ACTIONS(114), 1,
      sym_heredoc_marker,
    STATE(23), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(132), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(160), 2,
      sym_shell_command,
      sym_json_string_array,
    STATE(6), 3,
      sym_param,
      sym_mount_param,
      aux_sym_run_instruction_repeat1,
    ACTIONS(108), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [361] = 9,
    ACTIONS(116), 1,
      anon_sym_LF,
    ACTIONS(118), 1,
      anon_sym_DOLLAR2,
    ACTIONS(120), 1,
      aux_sym__env_key_token1,
    ACTIONS(122), 1,
      anon_sym_DQUOTE,
    ACTIONS(124), 1,
      anon_sym_SQUOTE,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(126), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    STATE(45), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(237), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [395] = 8,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(128), 1,
      anon_sym_DOLLAR2,
    ACTIONS(130), 1,
      anon_sym_DQUOTE,
    ACTIONS(132), 1,
      anon_sym_SQUOTE,
    ACTIONS(134), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    STATE(18), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(169), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [425] = 8,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(128), 1,
      anon_sym_DOLLAR2,
    ACTIONS(130), 1,
      anon_sym_DQUOTE,
    ACTIONS(132), 1,
      anon_sym_SQUOTE,
    ACTIONS(134), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    STATE(18), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(306), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [455] = 8,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(128), 1,
      anon_sym_DOLLAR2,
    ACTIONS(130), 1,
      anon_sym_DQUOTE,
    ACTIONS(132), 1,
      anon_sym_SQUOTE,
    ACTIONS(134), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    STATE(18), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
    STATE(273), 3,
      sym_double_quoted_string,
      sym_single_quoted_string,
      sym_unquoted_string,
  [485] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(136), 1,
      aux_sym_path_token1,
    ACTIONS(138), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(140), 1,
      anon_sym_DOLLAR,
    ACTIONS(142), 1,
      anon_sym_DASH_DASH,
    ACTIONS(144), 1,
      sym_heredoc_marker,
    STATE(75), 1,
      aux_sym_add_instruction_repeat2,
    STATE(85), 1,
      sym_expansion,
    STATE(257), 1,
      sym_path_with_heredoc,
    STATE(70), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
  [520] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(136), 1,
      aux_sym_path_token1,
    ACTIONS(138), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(140), 1,
      anon_sym_DOLLAR,
    ACTIONS(142), 1,
      anon_sym_DASH_DASH,
    ACTIONS(144), 1,
      sym_heredoc_marker,
    STATE(60), 1,
      aux_sym_add_instruction_repeat2,
    STATE(85), 1,
      sym_expansion,
    STATE(257), 1,
      sym_path_with_heredoc,
    STATE(12), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
  [555] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(136), 1,
      aux_sym_path_token1,
    ACTIONS(138), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(140), 1,
      anon_sym_DOLLAR,
    ACTIONS(142), 1,
      anon_sym_DASH_DASH,
    ACTIONS(144), 1,
      sym_heredoc_marker,
    STATE(65), 1,
      aux_sym_add_instruction_repeat2,
    STATE(85), 1,
      sym_expansion,
    STATE(257), 1,
      sym_path_with_heredoc,
    STATE(15), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
  [590] = 11,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(136), 1,
      aux_sym_path_token1,
    ACTIONS(138), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(140), 1,
      anon_sym_DOLLAR,
    ACTIONS(142), 1,
      anon_sym_DASH_DASH,
    ACTIONS(144), 1,
      sym_heredoc_marker,
    STATE(54), 1,
      aux_sym_add_instruction_repeat2,
    STATE(85), 1,
      sym_expansion,
    STATE(257), 1,
      sym_path_with_heredoc,
    STATE(70), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
  [625] = 5,
    ACTIONS(148), 1,
      anon_sym_DASH_DASH,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(151), 2,
      sym_heredoc_marker,
      anon_sym_LBRACK,
    STATE(16), 3,
      sym_param,
      sym_mount_param,
      aux_sym_run_instruction_repeat1,
    ACTIONS(146), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [648] = 8,
    ACTIONS(155), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(157), 1,
      anon_sym_LBRACK,
    ACTIONS(159), 1,
      sym_heredoc_marker,
    STATE(41), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(175), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(310), 2,
      sym_shell_command,
      sym_json_string_array,
    ACTIONS(153), 3,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [677] = 6,
    ACTIONS(128), 1,
      anon_sym_DOLLAR2,
    ACTIONS(161), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(165), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    ACTIONS(163), 3,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
    STATE(19), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
  [702] = 6,
    ACTIONS(167), 1,
      anon_sym_LF,
    ACTIONS(169), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(174), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    ACTIONS(172), 3,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
    STATE(19), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
  [727] = 8,
    ACTIONS(155), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(157), 1,
      anon_sym_LBRACK,
    ACTIONS(159), 1,
      sym_heredoc_marker,
    STATE(41), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(175), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(270), 2,
      sym_shell_command,
      sym_json_string_array,
    ACTIONS(153), 3,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [756] = 6,
    ACTIONS(179), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(181), 1,
      anon_sym_DOLLAR2,
    ACTIONS(183), 1,
      aux_sym_image_name_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(177), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
    STATE(25), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_name_repeat1,
  [780] = 6,
    ACTIONS(190), 1,
      sym_required_line_continuation,
    ACTIONS(192), 1,
      sym_heredoc_marker,
    STATE(22), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(185), 2,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(187), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [804] = 6,
    ACTIONS(114), 1,
      sym_heredoc_marker,
    ACTIONS(199), 1,
      sym_required_line_continuation,
    STATE(22), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(195), 2,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(197), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [828] = 6,
    ACTIONS(181), 1,
      anon_sym_DOLLAR2,
    ACTIONS(203), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(205), 1,
      aux_sym_image_name_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(201), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
    STATE(21), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_name_repeat1,
  [852] = 6,
    ACTIONS(209), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(211), 1,
      anon_sym_DOLLAR2,
    ACTIONS(214), 1,
      aux_sym_image_name_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(207), 3,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_AT,
    STATE(25), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_name_repeat1,
  [876] = 5,
    ACTIONS(221), 1,
      anon_sym_COMMA,
    STATE(27), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(219), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(217), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [898] = 5,
    ACTIONS(221), 1,
      anon_sym_COMMA,
    STATE(28), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(225), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(223), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [920] = 5,
    ACTIONS(231), 1,
      anon_sym_COMMA,
    STATE(28), 1,
      aux_sym_mount_param_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(229), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(227), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [942] = 6,
    ACTIONS(234), 1,
      anon_sym_LF,
    ACTIONS(236), 1,
      aux_sym_path_token3,
    ACTIONS(238), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(240), 2,
      sym_heredoc_nl,
      sym__non_newline_whitespace,
    STATE(47), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [965] = 6,
    ACTIONS(242), 1,
      anon_sym_DOLLAR2,
    ACTIONS(244), 1,
      anon_sym_DQUOTE,
    ACTIONS(248), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(246), 2,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
    STATE(40), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_double_quoted_string_repeat1,
  [988] = 6,
    ACTIONS(250), 1,
      anon_sym_DOLLAR2,
    ACTIONS(253), 1,
      anon_sym_DQUOTE,
    ACTIONS(258), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(255), 2,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
    STATE(31), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1011] = 5,
    ACTIONS(263), 1,
      aux_sym__immediate_user_name_or_group_fragment_token1,
    ACTIONS(265), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(261), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(36), 4,
      sym__immediate_user_name_or_group_fragment,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__user_name_or_group_repeat1,
  [1032] = 5,
    ACTIONS(269), 1,
      aux_sym__immediate_user_name_or_group_fragment_token1,
    ACTIONS(272), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(267), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(33), 4,
      sym__immediate_user_name_or_group_fragment,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__user_name_or_group_repeat1,
  [1053] = 6,
    ACTIONS(277), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(279), 1,
      anon_sym_DOLLAR2,
    ACTIONS(282), 1,
      aux_sym_image_tag_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(275), 2,
      anon_sym_LF,
      anon_sym_AT,
    STATE(34), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_tag_repeat1,
  [1076] = 7,
    ACTIONS(285), 1,
      anon_sym_LF,
    ACTIONS(287), 1,
      aux_sym_label_pair_token1,
    ACTIONS(289), 1,
      anon_sym_DQUOTE,
    ACTIONS(291), 1,
      anon_sym_SQUOTE,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(52), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(276), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1101] = 5,
    ACTIONS(265), 1,
      anon_sym_DOLLAR2,
    ACTIONS(295), 1,
      aux_sym__immediate_user_name_or_group_fragment_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(293), 2,
      anon_sym_LF,
      anon_sym_COLON,
    STATE(33), 4,
      sym__immediate_user_name_or_group_fragment,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__user_name_or_group_repeat1,
  [1122] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(185), 3,
      sym_heredoc_marker,
      sym_heredoc_nl,
      anon_sym_LF,
    ACTIONS(190), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1139] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(297), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
    ACTIONS(299), 4,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_COMMA,
      anon_sym_LBRACK,
  [1156] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(227), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
    ACTIONS(229), 4,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_COMMA,
      anon_sym_LBRACK,
  [1173] = 6,
    ACTIONS(242), 1,
      anon_sym_DOLLAR2,
    ACTIONS(301), 1,
      anon_sym_DQUOTE,
    ACTIONS(305), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(303), 2,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
    STATE(31), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1196] = 6,
    ACTIONS(159), 1,
      sym_heredoc_marker,
    ACTIONS(195), 1,
      anon_sym_LF,
    ACTIONS(199), 1,
      sym_required_line_continuation,
    STATE(43), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(307), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [1219] = 6,
    ACTIONS(238), 1,
      anon_sym_DOLLAR2,
    ACTIONS(309), 1,
      anon_sym_LF,
    ACTIONS(311), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(313), 2,
      sym_heredoc_nl,
      sym__non_newline_whitespace,
    STATE(29), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [1242] = 6,
    ACTIONS(185), 1,
      anon_sym_LF,
    ACTIONS(190), 1,
      sym_required_line_continuation,
    ACTIONS(318), 1,
      sym_heredoc_marker,
    STATE(43), 1,
      aux_sym_shell_fragment_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(315), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [1265] = 6,
    ACTIONS(323), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(325), 1,
      anon_sym_DOLLAR2,
    ACTIONS(327), 1,
      aux_sym_image_tag_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(321), 2,
      anon_sym_LF,
      anon_sym_AT,
    STATE(34), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_tag_repeat1,
  [1288] = 6,
    ACTIONS(118), 1,
      anon_sym_DOLLAR2,
    ACTIONS(161), 1,
      anon_sym_LF,
    ACTIONS(163), 1,
      aux_sym__env_key_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(329), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    STATE(46), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
  [1311] = 6,
    ACTIONS(167), 1,
      anon_sym_LF,
    ACTIONS(172), 1,
      aux_sym__env_key_token1,
    ACTIONS(331), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(334), 2,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
    STATE(46), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_unquoted_string_repeat1,
  [1334] = 6,
    ACTIONS(337), 1,
      anon_sym_LF,
    ACTIONS(339), 1,
      aux_sym_path_token3,
    ACTIONS(342), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(345), 2,
      sym_heredoc_nl,
      sym__non_newline_whitespace,
    STATE(47), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [1357] = 6,
    ACTIONS(242), 1,
      anon_sym_DOLLAR2,
    ACTIONS(347), 1,
      anon_sym_DQUOTE,
    ACTIONS(351), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(349), 2,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
    STATE(49), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1380] = 6,
    ACTIONS(242), 1,
      anon_sym_DOLLAR2,
    ACTIONS(305), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(353), 1,
      anon_sym_DQUOTE,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(303), 2,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
    STATE(31), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1403] = 6,
    ACTIONS(242), 1,
      anon_sym_DOLLAR2,
    ACTIONS(355), 1,
      anon_sym_DQUOTE,
    ACTIONS(359), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(357), 2,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
    STATE(51), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1426] = 6,
    ACTIONS(242), 1,
      anon_sym_DOLLAR2,
    ACTIONS(305), 1,
      sym_double_quoted_escape_sequence,
    ACTIONS(361), 1,
      anon_sym_DQUOTE,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(303), 2,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
    STATE(31), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_double_quoted_string_repeat1,
  [1449] = 7,
    ACTIONS(363), 1,
      anon_sym_LF,
    ACTIONS(365), 1,
      aux_sym_label_pair_token1,
    ACTIONS(368), 1,
      anon_sym_DQUOTE,
    ACTIONS(371), 1,
      anon_sym_SQUOTE,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(52), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(276), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1474] = 6,
    ACTIONS(337), 1,
      anon_sym_LF,
    ACTIONS(345), 1,
      sym__non_newline_whitespace,
    ACTIONS(374), 1,
      aux_sym_path_token3,
    ACTIONS(377), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(53), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [1496] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(380), 1,
      aux_sym_path_token1,
    ACTIONS(382), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(384), 1,
      anon_sym_DOLLAR,
    ACTIONS(386), 1,
      sym_heredoc_marker,
    STATE(42), 1,
      sym_expansion,
    STATE(77), 1,
      aux_sym_add_instruction_repeat2,
    STATE(99), 1,
      sym_path_with_heredoc,
  [1524] = 6,
    ACTIONS(388), 1,
      anon_sym_LF,
    ACTIONS(390), 1,
      aux_sym__immediate_user_name_or_group_fragment_token1,
    ACTIONS(393), 1,
      anon_sym_DOLLAR2,
    STATE(55), 1,
      aux_sym__immediate_user_name_or_group,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(205), 3,
      sym__immediate_user_name_or_group_fragment,
      sym__immediate_expansion,
      sym__imm_expansion,
  [1546] = 6,
    ACTIONS(396), 1,
      anon_sym_LF,
    ACTIONS(398), 1,
      aux_sym_path_token3,
    ACTIONS(400), 1,
      anon_sym_DOLLAR2,
    ACTIONS(402), 1,
      sym__non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(53), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [1568] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(157), 1,
      anon_sym_LBRACK,
    ACTIONS(404), 1,
      aux_sym_path_token1,
    ACTIONS(406), 1,
      aux_sym_path_token2,
    ACTIONS(408), 1,
      anon_sym_DOLLAR,
    STATE(66), 1,
      sym_expansion,
    STATE(197), 1,
      sym_path,
    STATE(260), 1,
      sym_json_string_array,
  [1596] = 6,
    ACTIONS(410), 1,
      anon_sym_LF,
    ACTIONS(412), 1,
      aux_sym__stopsignal_value_token2,
    ACTIONS(414), 1,
      aux_sym__stopsignal_value_token3,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(59), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat1,
  [1618] = 6,
    ACTIONS(416), 1,
      anon_sym_DOLLAR2,
    ACTIONS(418), 1,
      anon_sym_LF,
    ACTIONS(420), 1,
      aux_sym__stopsignal_value_token2,
    ACTIONS(422), 1,
      aux_sym__stopsignal_value_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(74), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat1,
  [1640] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(380), 1,
      aux_sym_path_token1,
    ACTIONS(382), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(384), 1,
      anon_sym_DOLLAR,
    ACTIONS(386), 1,
      sym_heredoc_marker,
    STATE(42), 1,
      sym_expansion,
    STATE(77), 1,
      aux_sym_add_instruction_repeat2,
    STATE(106), 1,
      sym_path_with_heredoc,
  [1668] = 6,
    ACTIONS(424), 1,
      aux_sym_label_pair_token1,
    ACTIONS(426), 1,
      anon_sym_DQUOTE,
    ACTIONS(428), 1,
      anon_sym_SQUOTE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(35), 2,
      sym_label_pair,
      aux_sym_label_instruction_repeat1,
    STATE(276), 2,
      sym_double_quoted_string,
      sym_single_quoted_string,
  [1690] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(185), 2,
      sym_heredoc_marker,
      anon_sym_LF,
    ACTIONS(190), 5,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
      sym_required_line_continuation,
  [1706] = 6,
    ACTIONS(155), 1,
      aux_sym_shell_fragment_token2,
    ACTIONS(159), 1,
      sym_heredoc_marker,
    STATE(41), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(248), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(153), 3,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [1728] = 6,
    ACTIONS(430), 1,
      anon_sym_LF,
    ACTIONS(432), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    ACTIONS(436), 1,
      aux_sym_image_digest_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_digest_repeat1,
  [1750] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(380), 1,
      aux_sym_path_token1,
    ACTIONS(382), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(384), 1,
      anon_sym_DOLLAR,
    ACTIONS(386), 1,
      sym_heredoc_marker,
    STATE(42), 1,
      sym_expansion,
    STATE(77), 1,
      aux_sym_add_instruction_repeat2,
    STATE(109), 1,
      sym_path_with_heredoc,
  [1778] = 6,
    ACTIONS(400), 1,
      anon_sym_DOLLAR2,
    ACTIONS(438), 1,
      anon_sym_LF,
    ACTIONS(440), 1,
      aux_sym_path_token3,
    ACTIONS(442), 1,
      sym__non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(56), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [1800] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(444), 1,
      anon_sym_DOLLAR,
    ACTIONS(446), 1,
      aux_sym_image_name_token1,
    ACTIONS(448), 1,
      anon_sym_DASH_DASH,
    STATE(24), 1,
      sym_expansion,
    STATE(90), 1,
      sym_image_name,
    STATE(100), 1,
      sym_param,
    STATE(235), 1,
      sym_image_spec,
  [1828] = 3,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(452), 3,
      sym_heredoc_marker,
      anon_sym_DASH_DASH,
      anon_sym_LBRACK,
    ACTIONS(450), 4,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [1844] = 6,
    ACTIONS(114), 1,
      sym_heredoc_marker,
    ACTIONS(454), 1,
      aux_sym_shell_fragment_token2,
    STATE(23), 1,
      aux_sym_shell_fragment_repeat1,
    STATE(187), 1,
      sym_shell_fragment,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(108), 3,
      aux_sym_path_token2,
      aux_sym_shell_fragment_token3,
      aux_sym_shell_fragment_token4,
  [1866] = 6,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(456), 1,
      aux_sym_path_token1,
    ACTIONS(460), 1,
      anon_sym_DASH_DASH,
    STATE(70), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
    ACTIONS(458), 3,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
  [1888] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(465), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [1904] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(469), 5,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [1920] = 6,
    ACTIONS(265), 1,
      anon_sym_DOLLAR2,
    ACTIONS(471), 1,
      anon_sym_LF,
    ACTIONS(473), 1,
      aux_sym__immediate_user_name_or_group_fragment_token1,
    STATE(55), 1,
      aux_sym__immediate_user_name_or_group,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(205), 3,
      sym__immediate_user_name_or_group_fragment,
      sym__immediate_expansion,
      sym__imm_expansion,
  [1942] = 5,
    ACTIONS(477), 1,
      aux_sym__stopsignal_value_token2,
    ACTIONS(480), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(475), 2,
      anon_sym_LF,
      aux_sym__stopsignal_value_token3,
    STATE(74), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat1,
  [1962] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(380), 1,
      aux_sym_path_token1,
    ACTIONS(382), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(384), 1,
      anon_sym_DOLLAR,
    ACTIONS(386), 1,
      sym_heredoc_marker,
    STATE(42), 1,
      sym_expansion,
    STATE(77), 1,
      aux_sym_add_instruction_repeat2,
    STATE(114), 1,
      sym_path_with_heredoc,
  [1990] = 6,
    ACTIONS(483), 1,
      anon_sym_LF,
    ACTIONS(485), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(487), 1,
      anon_sym_DOLLAR2,
    ACTIONS(490), 1,
      aux_sym_image_digest_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(76), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_digest_repeat1,
  [2012] = 9,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(493), 1,
      aux_sym_path_token1,
    ACTIONS(496), 1,
      aux_sym_path_with_heredoc_token1,
    ACTIONS(499), 1,
      anon_sym_DOLLAR,
    ACTIONS(502), 1,
      sym_heredoc_marker,
    STATE(77), 1,
      aux_sym_add_instruction_repeat2,
    STATE(85), 1,
      sym_expansion,
    STATE(257), 1,
      sym_path_with_heredoc,
  [2040] = 5,
    ACTIONS(345), 1,
      sym__non_newline_whitespace,
    ACTIONS(505), 1,
      aux_sym_path_token3,
    ACTIONS(508), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(78), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [2059] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(465), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(463), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [2074] = 6,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(511), 1,
      anon_sym_NONE,
    ACTIONS(513), 1,
      anon_sym_DASH_DASH,
    STATE(261), 1,
      sym_cmd_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(108), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
  [2095] = 5,
    ACTIONS(515), 1,
      anon_sym_LF,
    ACTIONS(517), 1,
      aux_sym__stopsignal_value_token4,
    ACTIONS(519), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(86), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat2,
  [2114] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(469), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(467), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [2129] = 5,
    ACTIONS(521), 1,
      anon_sym_LF,
    ACTIONS(523), 1,
      anon_sym_DOLLAR2,
    ACTIONS(525), 1,
      aux_sym_image_alias_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(88), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_alias_repeat1,
  [2148] = 5,
    ACTIONS(527), 1,
      anon_sym_LF,
    ACTIONS(529), 1,
      anon_sym_DOLLAR,
    ACTIONS(531), 1,
      aux_sym_expose_port_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(89), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [2167] = 5,
    ACTIONS(313), 1,
      sym__non_newline_whitespace,
    ACTIONS(533), 1,
      aux_sym_path_token3,
    ACTIONS(535), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(92), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [2186] = 5,
    ACTIONS(537), 1,
      anon_sym_LF,
    ACTIONS(539), 1,
      aux_sym__stopsignal_value_token4,
    ACTIONS(542), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(86), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat2,
  [2205] = 5,
    ACTIONS(517), 1,
      aux_sym__stopsignal_value_token4,
    ACTIONS(519), 1,
      anon_sym_DOLLAR2,
    ACTIONS(545), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(86), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat2,
  [2224] = 5,
    ACTIONS(547), 1,
      anon_sym_LF,
    ACTIONS(549), 1,
      anon_sym_DOLLAR2,
    ACTIONS(552), 1,
      aux_sym_image_alias_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(88), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_alias_repeat1,
  [2243] = 5,
    ACTIONS(555), 1,
      anon_sym_LF,
    ACTIONS(557), 1,
      anon_sym_DOLLAR,
    ACTIONS(560), 1,
      aux_sym_expose_port_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(89), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [2262] = 7,
    ACTIONS(563), 1,
      anon_sym_LF,
    ACTIONS(565), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(567), 1,
      anon_sym_COLON,
    ACTIONS(569), 1,
      anon_sym_AT,
    STATE(150), 1,
      sym_image_tag,
    STATE(244), 1,
      sym_image_digest,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [2285] = 5,
    ACTIONS(442), 1,
      anon_sym_LF,
    ACTIONS(571), 1,
      aux_sym_path_token3,
    ACTIONS(573), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(93), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [2304] = 5,
    ACTIONS(240), 1,
      sym__non_newline_whitespace,
    ACTIONS(535), 1,
      anon_sym_DOLLAR2,
    ACTIONS(575), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(78), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [2323] = 5,
    ACTIONS(402), 1,
      anon_sym_LF,
    ACTIONS(573), 1,
      anon_sym_DOLLAR2,
    ACTIONS(577), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(94), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [2342] = 5,
    ACTIONS(345), 1,
      anon_sym_LF,
    ACTIONS(579), 1,
      aux_sym_path_token3,
    ACTIONS(582), 1,
      anon_sym_DOLLAR2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(94), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_path_repeat1,
  [2361] = 5,
    ACTIONS(265), 1,
      anon_sym_DOLLAR2,
    ACTIONS(473), 1,
      aux_sym__immediate_user_name_or_group_fragment_token1,
    STATE(73), 1,
      aux_sym__immediate_user_name_or_group,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(205), 3,
      sym__immediate_user_name_or_group_fragment,
      sym__immediate_expansion,
      sym__imm_expansion,
  [2380] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(587), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_name_token2,
    ACTIONS(585), 4,
      anon_sym_LF,
      anon_sym_COLON,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [2395] = 5,
    ACTIONS(523), 1,
      anon_sym_DOLLAR2,
    ACTIONS(589), 1,
      anon_sym_LF,
    ACTIONS(591), 1,
      aux_sym_image_alias_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(83), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_alias_repeat1,
  [2414] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(587), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(585), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
  [2428] = 5,
    ACTIONS(593), 1,
      anon_sym_LF,
    ACTIONS(595), 1,
      sym__non_newline_whitespace,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(134), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [2446] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(444), 1,
      anon_sym_DOLLAR,
    ACTIONS(446), 1,
      aux_sym_image_name_token1,
    STATE(24), 1,
      sym_expansion,
    STATE(90), 1,
      sym_image_name,
    STATE(246), 1,
      sym_image_spec,
  [2468] = 5,
    ACTIONS(599), 1,
      anon_sym_LF,
    ACTIONS(601), 1,
      aux_sym__env_key_token1,
    STATE(321), 1,
      sym__env_key,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(101), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [2486] = 5,
    ACTIONS(604), 1,
      anon_sym_LF,
    ACTIONS(606), 1,
      aux_sym__env_key_token1,
    STATE(321), 1,
      sym__env_key,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(101), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [2504] = 4,
    ACTIONS(608), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(610), 2,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
    ACTIONS(612), 2,
      anon_sym_SLASHtcp,
      anon_sym_SLASHudp,
  [2520] = 5,
    ACTIONS(614), 1,
      aux_sym__env_key_token1,
    STATE(240), 1,
      sym__env_key,
    STATE(263), 1,
      sym__spaced_env_pair,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(102), 2,
      sym_env_pair,
      aux_sym_env_instruction_repeat1,
  [2538] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(465), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
  [2552] = 5,
    ACTIONS(595), 1,
      sym__non_newline_whitespace,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(616), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(167), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [2570] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(618), 1,
      aux_sym_path_token1,
    ACTIONS(620), 1,
      aux_sym_path_token2,
    ACTIONS(622), 1,
      anon_sym_DOLLAR,
    STATE(91), 1,
      sym_expansion,
    STATE(281), 1,
      sym_path,
  [2592] = 5,
    ACTIONS(13), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(513), 1,
      anon_sym_DASH_DASH,
    STATE(268), 1,
      sym_cmd_instruction,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(164), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
  [2610] = 5,
    ACTIONS(595), 1,
      sym__non_newline_whitespace,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(624), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(136), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [2628] = 4,
    ACTIONS(434), 1,
      anon_sym_DOLLAR2,
    ACTIONS(626), 1,
      aux_sym_image_digest_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(64), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_digest_repeat1,
  [2644] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(450), 1,
      aux_sym_path_token1,
    ACTIONS(452), 4,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
      anon_sym_DASH_DASH,
  [2660] = 4,
    ACTIONS(628), 1,
      anon_sym_DOLLAR,
    ACTIONS(630), 1,
      aux_sym_expose_port_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(84), 3,
      sym_expansion,
      sym_expose_port,
      aux_sym_expose_instruction_repeat1,
  [2676] = 5,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(325), 1,
      anon_sym_DOLLAR2,
    ACTIONS(632), 1,
      aux_sym_image_tag_token1,
    STATE(44), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym_image_tag_repeat1,
  [2694] = 5,
    ACTIONS(595), 1,
      sym__non_newline_whitespace,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(634), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(133), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [2712] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 2,
      anon_sym_DOLLAR2,
      sym_double_quoted_escape_sequence,
    ACTIONS(469), 3,
      anon_sym_DQUOTE,
      aux_sym_double_quoted_string_token1,
      anon_sym_BSLASH,
  [2726] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(469), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(467), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
  [2740] = 7,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(404), 1,
      aux_sym_path_token1,
    ACTIONS(406), 1,
      aux_sym_path_token2,
    ACTIONS(408), 1,
      anon_sym_DOLLAR,
    STATE(66), 1,
      sym_expansion,
    STATE(239), 1,
      sym_path,
  [2762] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(465), 3,
      aux_sym__env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [2776] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(469), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(467), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [2790] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(465), 2,
      anon_sym_LF,
      aux_sym_path_token3,
    ACTIONS(463), 3,
      sym_heredoc_nl,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
  [2804] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
    ACTIONS(469), 3,
      aux_sym__env_key_token1,
      aux_sym_unquoted_string_token1,
      anon_sym_BSLASH2,
  [2818] = 4,
    ACTIONS(519), 1,
      anon_sym_DOLLAR2,
    ACTIONS(636), 1,
      aux_sym__stopsignal_value_token4,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(87), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat2,
  [2834] = 5,
    ACTIONS(640), 1,
      anon_sym_SQUOTE,
    ACTIONS(642), 1,
      sym_single_quoted_escape_sequence,
    STATE(125), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(638), 2,
      anon_sym_BSLASH,
      aux_sym_single_quoted_string_token1,
  [2852] = 5,
    ACTIONS(647), 1,
      anon_sym_SQUOTE,
    ACTIONS(649), 1,
      sym_single_quoted_escape_sequence,
    STATE(124), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(644), 2,
      anon_sym_BSLASH,
      aux_sym_single_quoted_string_token1,
  [2870] = 5,
    ACTIONS(654), 1,
      anon_sym_SQUOTE,
    ACTIONS(656), 1,
      sym_single_quoted_escape_sequence,
    STATE(124), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(652), 2,
      anon_sym_BSLASH,
      aux_sym_single_quoted_string_token1,
  [2888] = 4,
    ACTIONS(519), 1,
      anon_sym_DOLLAR2,
    ACTIONS(658), 1,
      aux_sym__stopsignal_value_token4,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(81), 3,
      sym__immediate_expansion,
      sym__imm_expansion,
      aux_sym__stopsignal_value_repeat2,
  [2904] = 5,
    ACTIONS(662), 1,
      anon_sym_SQUOTE,
    ACTIONS(664), 1,
      sym_single_quoted_escape_sequence,
    STATE(129), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(660), 2,
      anon_sym_BSLASH,
      aux_sym_single_quoted_string_token1,
  [2922] = 5,
    ACTIONS(668), 1,
      anon_sym_SQUOTE,
    ACTIONS(670), 1,
      sym_single_quoted_escape_sequence,
    STATE(130), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(666), 2,
      anon_sym_BSLASH,
      aux_sym_single_quoted_string_token1,
  [2940] = 5,
    ACTIONS(656), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(672), 1,
      anon_sym_SQUOTE,
    STATE(124), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(652), 2,
      anon_sym_BSLASH,
      aux_sym_single_quoted_string_token1,
  [2958] = 5,
    ACTIONS(656), 1,
      sym_single_quoted_escape_sequence,
    ACTIONS(674), 1,
      anon_sym_SQUOTE,
    STATE(124), 1,
      aux_sym_single_quoted_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(652), 2,
      anon_sym_BSLASH,
      aux_sym_single_quoted_string_token1,
  [2976] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(465), 2,
      aux_sym_from_instruction_token2,
      aux_sym_image_tag_token1,
    ACTIONS(463), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      anon_sym_AT,
  [2990] = 4,
    ACTIONS(678), 1,
      sym_required_line_continuation,
    STATE(152), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(676), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [3005] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(680), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(165), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3020] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(682), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(165), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3035] = 4,
    ACTIONS(686), 1,
      sym_required_line_continuation,
    STATE(135), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(684), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [3050] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(689), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(165), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3065] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(691), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(165), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3080] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(585), 2,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
    ACTIONS(587), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [3093] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 2,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
    ACTIONS(465), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [3106] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(693), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(165), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3121] = 3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 2,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
    ACTIONS(469), 2,
      anon_sym_LF,
      aux_sym_path_token3,
  [3134] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(585), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym__immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [3145] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym__immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [3156] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 4,
      anon_sym_LF,
      anon_sym_COLON,
      aux_sym__immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [3167] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(585), 4,
      anon_sym_LF,
      aux_sym__stopsignal_value_token2,
      aux_sym__stopsignal_value_token3,
      anon_sym_DOLLAR2,
  [3178] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 4,
      anon_sym_LF,
      aux_sym__stopsignal_value_token2,
      aux_sym__stopsignal_value_token3,
      anon_sym_DOLLAR2,
  [3189] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 4,
      anon_sym_LF,
      aux_sym__stopsignal_value_token2,
      aux_sym__stopsignal_value_token3,
      anon_sym_DOLLAR2,
  [3200] = 3,
    ACTIONS(695), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(697), 3,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3213] = 5,
    ACTIONS(699), 1,
      aux_sym__user_name_or_group_token1,
    ACTIONS(701), 1,
      anon_sym_DOLLAR,
    STATE(32), 1,
      sym_expansion,
    STATE(242), 1,
      sym__user_name_or_group,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3230] = 5,
    ACTIONS(569), 1,
      anon_sym_AT,
    ACTIONS(703), 1,
      anon_sym_LF,
    ACTIONS(705), 1,
      aux_sym_from_instruction_token2,
    STATE(250), 1,
      sym_image_digest,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3247] = 3,
    ACTIONS(465), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [3260] = 4,
    ACTIONS(678), 1,
      sym_required_line_continuation,
    STATE(135), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(707), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [3275] = 5,
    ACTIONS(709), 1,
      anon_sym_DOLLAR,
    ACTIONS(711), 1,
      aux_sym_image_alias_token1,
    STATE(97), 1,
      sym_expansion,
    STATE(312), 1,
      sym_image_alias,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3292] = 5,
    ACTIONS(713), 1,
      anon_sym_DQUOTE,
    ACTIONS(715), 1,
      aux_sym_json_string_token1,
    ACTIONS(717), 1,
      sym_json_escape_sequence,
    STATE(166), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3309] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(691), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(140), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3324] = 5,
    ACTIONS(719), 1,
      anon_sym_DQUOTE,
    ACTIONS(721), 1,
      aux_sym_json_string_token1,
    ACTIONS(723), 1,
      sym_json_escape_sequence,
    STATE(154), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3341] = 3,
    ACTIONS(469), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_digest_token1,
  [3354] = 5,
    ACTIONS(725), 1,
      aux_sym__stopsignal_value_token1,
    ACTIONS(727), 1,
      anon_sym_DOLLAR,
    STATE(58), 1,
      sym_expansion,
    STATE(302), 1,
      sym__stopsignal_value,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3371] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(729), 1,
      aux_sym_path_token1,
    ACTIONS(731), 3,
      sym_heredoc_marker,
      aux_sym_path_with_heredoc_token1,
      anon_sym_DOLLAR,
  [3386] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(733), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(137), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3401] = 3,
    ACTIONS(735), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(737), 3,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3414] = 3,
    ACTIONS(739), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(741), 3,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3427] = 5,
    ACTIONS(709), 1,
      anon_sym_DOLLAR,
    ACTIONS(711), 1,
      aux_sym_image_alias_token1,
    STATE(97), 1,
      sym_expansion,
    STATE(289), 1,
      sym_image_alias,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3444] = 4,
    ACTIONS(458), 1,
      aux_sym_cmd_instruction_token1,
    ACTIONS(743), 1,
      anon_sym_DASH_DASH,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    STATE(164), 2,
      sym_param,
      aux_sym_add_instruction_repeat1,
  [3459] = 4,
    ACTIONS(746), 1,
      anon_sym_LF,
    ACTIONS(748), 1,
      sym_heredoc_nl,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(165), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3474] = 5,
    ACTIONS(751), 1,
      anon_sym_DQUOTE,
    ACTIONS(753), 1,
      aux_sym_json_string_token1,
    ACTIONS(756), 1,
      sym_json_escape_sequence,
    STATE(166), 1,
      aux_sym_json_string_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3491] = 4,
    ACTIONS(597), 1,
      sym_heredoc_nl,
    ACTIONS(759), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    STATE(165), 2,
      sym_heredoc_block,
      aux_sym_run_instruction_repeat2,
  [3506] = 3,
    ACTIONS(761), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(763), 3,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3519] = 3,
    ACTIONS(765), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(767), 3,
      aux_sym_label_pair_token1,
      anon_sym_DQUOTE,
      anon_sym_SQUOTE,
  [3532] = 4,
    ACTIONS(769), 1,
      anon_sym_LBRACE,
    ACTIONS(771), 1,
      sym_variable,
    STATE(138), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3546] = 4,
    ACTIONS(773), 1,
      anon_sym_COMMA2,
    ACTIONS(776), 1,
      anon_sym_RBRACK,
    STATE(171), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3560] = 4,
    ACTIONS(778), 1,
      sym_heredoc_line,
    ACTIONS(781), 1,
      sym_heredoc_end,
    STATE(172), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3574] = 4,
    ACTIONS(783), 1,
      anon_sym_LF,
    ACTIONS(785), 1,
      sym__non_newline_whitespace,
    STATE(200), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3588] = 4,
    ACTIONS(787), 1,
      anon_sym_LBRACE,
    ACTIONS(789), 1,
      sym_variable,
    STATE(79), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3602] = 4,
    ACTIONS(676), 1,
      anon_sym_LF,
    ACTIONS(791), 1,
      sym_required_line_continuation,
    STATE(179), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3616] = 3,
    ACTIONS(309), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(313), 2,
      sym_heredoc_nl,
      sym__non_newline_whitespace,
  [3628] = 3,
    ACTIONS(585), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(587), 2,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
  [3640] = 4,
    ACTIONS(793), 1,
      anon_sym_LBRACE,
    ACTIONS(795), 1,
      sym_variable,
    STATE(105), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3654] = 4,
    ACTIONS(707), 1,
      anon_sym_LF,
    ACTIONS(791), 1,
      sym_required_line_continuation,
    STATE(180), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3668] = 4,
    ACTIONS(684), 1,
      anon_sym_LF,
    ACTIONS(797), 1,
      sym_required_line_continuation,
    STATE(180), 1,
      aux_sym_shell_command_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3682] = 3,
    ACTIONS(467), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(469), 2,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
  [3694] = 3,
    ACTIONS(587), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(585), 2,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
  [3706] = 3,
    ACTIONS(465), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 2,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
  [3718] = 3,
    ACTIONS(469), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 2,
      anon_sym_DOLLAR2,
      sym__non_newline_whitespace,
  [3730] = 4,
    ACTIONS(800), 1,
      anon_sym_COMMA2,
    ACTIONS(802), 1,
      anon_sym_RBRACK,
    STATE(171), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3744] = 4,
    ACTIONS(804), 1,
      sym_heredoc_line,
    ACTIONS(806), 1,
      sym_heredoc_end,
    STATE(172), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3758] = 3,
    ACTIONS(808), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(684), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [3770] = 4,
    ACTIONS(800), 1,
      anon_sym_COMMA2,
    ACTIONS(810), 1,
      anon_sym_RBRACK,
    STATE(185), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3784] = 4,
    ACTIONS(804), 1,
      sym_heredoc_line,
    ACTIONS(812), 1,
      sym_heredoc_end,
    STATE(186), 1,
      aux_sym_heredoc_block_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3798] = 3,
    ACTIONS(587), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(585), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [3810] = 3,
    ACTIONS(465), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [3822] = 3,
    ACTIONS(469), 1,
      aux_sym_path_token3,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 2,
      anon_sym_LF,
      anon_sym_DOLLAR2,
  [3834] = 4,
    ACTIONS(814), 1,
      anon_sym_RBRACK,
    ACTIONS(816), 1,
      anon_sym_DQUOTE,
    STATE(188), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3848] = 4,
    ACTIONS(818), 1,
      anon_sym_LBRACE,
    ACTIONS(820), 1,
      sym_variable,
    STATE(199), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3862] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [3872] = 4,
    ACTIONS(787), 1,
      anon_sym_LBRACE,
    ACTIONS(822), 1,
      sym_variable,
    STATE(96), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3886] = 4,
    ACTIONS(785), 1,
      sym__non_newline_whitespace,
    ACTIONS(824), 1,
      anon_sym_LF,
    STATE(173), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3900] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 3,
      anon_sym_LF,
      aux_sym__stopsignal_value_token4,
      anon_sym_DOLLAR2,
  [3910] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(463), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [3920] = 4,
    ACTIONS(826), 1,
      anon_sym_LF,
    ACTIONS(828), 1,
      sym__non_newline_whitespace,
    STATE(200), 1,
      aux_sym_volume_instruction_repeat1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [3934] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(467), 3,
      anon_sym_LF,
      aux_sym__stopsignal_value_token4,
      anon_sym_DOLLAR2,
  [3944] = 4,
    ACTIONS(831), 1,
      anon_sym_LBRACE,
    ACTIONS(833), 1,
      sym_variable,
    STATE(177), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3958] = 4,
    ACTIONS(816), 1,
      anon_sym_DQUOTE,
    ACTIONS(835), 1,
      anon_sym_RBRACK,
    STATE(204), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3972] = 4,
    ACTIONS(800), 1,
      anon_sym_COMMA2,
    ACTIONS(837), 1,
      anon_sym_RBRACK,
    STATE(206), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [3986] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(839), 3,
      anon_sym_LF,
      aux_sym__immediate_user_name_or_group_fragment_token1,
      anon_sym_DOLLAR2,
  [3996] = 4,
    ACTIONS(800), 1,
      anon_sym_COMMA2,
    ACTIONS(841), 1,
      anon_sym_RBRACK,
    STATE(171), 1,
      aux_sym_json_string_array_repeat1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4010] = 4,
    ACTIONS(843), 1,
      anon_sym_LBRACE,
    ACTIONS(845), 1,
      sym_variable,
    STATE(183), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4024] = 4,
    ACTIONS(843), 1,
      anon_sym_LBRACE,
    ACTIONS(847), 1,
      sym_variable,
    STATE(182), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4038] = 3,
    ACTIONS(849), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(851), 2,
      anon_sym_DOLLAR,
      aux_sym_expose_port_token1,
  [4050] = 4,
    ACTIONS(769), 1,
      anon_sym_LBRACE,
    ACTIONS(853), 1,
      sym_variable,
    STATE(139), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4064] = 4,
    ACTIONS(855), 1,
      anon_sym_LBRACE,
    ACTIONS(857), 1,
      sym_variable,
    STATE(143), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4078] = 4,
    ACTIONS(855), 1,
      anon_sym_LBRACE,
    ACTIONS(859), 1,
      sym_variable,
    STATE(142), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4092] = 4,
    ACTIONS(861), 1,
      anon_sym_LBRACE,
    ACTIONS(863), 1,
      sym_variable,
    STATE(191), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4106] = 4,
    ACTIONS(861), 1,
      anon_sym_LBRACE,
    ACTIONS(865), 1,
      sym_variable,
    STATE(190), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4120] = 4,
    ACTIONS(867), 1,
      anon_sym_LBRACE,
    ACTIONS(869), 1,
      sym_variable,
    STATE(146), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4134] = 4,
    ACTIONS(867), 1,
      anon_sym_LBRACE,
    ACTIONS(871), 1,
      sym_variable,
    STATE(145), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4148] = 4,
    ACTIONS(873), 1,
      anon_sym_LBRACE,
    ACTIONS(875), 1,
      sym_variable,
    STATE(131), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4162] = 4,
    ACTIONS(877), 1,
      anon_sym_LBRACE,
    ACTIONS(879), 1,
      sym_variable,
    STATE(98), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4176] = 4,
    ACTIONS(881), 1,
      anon_sym_LBRACE,
    ACTIONS(883), 1,
      sym_variable,
    STATE(151), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4190] = 4,
    ACTIONS(818), 1,
      anon_sym_LBRACE,
    ACTIONS(885), 1,
      sym_variable,
    STATE(225), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4204] = 4,
    ACTIONS(887), 1,
      anon_sym_LBRACE,
    ACTIONS(889), 1,
      sym_variable,
    STATE(71), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4218] = 4,
    ACTIONS(891), 1,
      anon_sym_LBRACE,
    ACTIONS(893), 1,
      sym_variable,
    STATE(118), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4232] = 4,
    ACTIONS(877), 1,
      anon_sym_LBRACE,
    ACTIONS(895), 1,
      sym_variable,
    STATE(120), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4246] = 4,
    ACTIONS(897), 1,
      anon_sym_LBRACE,
    ACTIONS(899), 1,
      sym_variable,
    STATE(198), 1,
      sym__expansion_body,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4260] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(585), 3,
      anon_sym_LF,
      anon_sym_DOLLAR2,
      aux_sym_image_alias_token2,
  [4270] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(776), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [4279] = 3,
    ACTIONS(735), 1,
      anon_sym_LF,
    ACTIONS(737), 1,
      aux_sym__env_key_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4290] = 3,
    ACTIONS(739), 1,
      anon_sym_LF,
    ACTIONS(741), 1,
      aux_sym__env_key_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4301] = 3,
    ACTIONS(157), 1,
      anon_sym_LBRACK,
    STATE(285), 1,
      sym_json_string_array,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4312] = 3,
    ACTIONS(761), 1,
      anon_sym_LF,
    ACTIONS(763), 1,
      aux_sym__env_key_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4323] = 3,
    ACTIONS(695), 1,
      anon_sym_LF,
    ACTIONS(697), 1,
      aux_sym__env_key_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4334] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(901), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4343] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(903), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4352] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(452), 2,
      aux_sym_cmd_instruction_token1,
      anon_sym_DASH_DASH,
  [4361] = 3,
    ACTIONS(905), 1,
      anon_sym_LF,
    ACTIONS(907), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4372] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(909), 1,
      aux_sym_mount_param_param_token1,
    STATE(39), 1,
      sym_mount_param_param,
  [4385] = 3,
    ACTIONS(911), 1,
      anon_sym_LF,
    ACTIONS(913), 1,
      aux_sym__env_key_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4396] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(915), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [4405] = 3,
    ACTIONS(826), 1,
      anon_sym_LF,
    ACTIONS(917), 1,
      sym__non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4416] = 3,
    ACTIONS(919), 1,
      anon_sym_EQ,
    ACTIONS(921), 1,
      aux_sym__spaced_env_pair_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4427] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(923), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4436] = 3,
    ACTIONS(925), 1,
      anon_sym_LF,
    ACTIONS(927), 1,
      anon_sym_COLON,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4447] = 3,
    ACTIONS(929), 1,
      anon_sym_LF,
    ACTIONS(931), 1,
      anon_sym_EQ,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4458] = 3,
    ACTIONS(933), 1,
      anon_sym_LF,
    ACTIONS(935), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4469] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(450), 1,
      aux_sym_image_name_token1,
    ACTIONS(452), 1,
      anon_sym_DOLLAR,
  [4482] = 3,
    ACTIONS(937), 1,
      anon_sym_LF,
    ACTIONS(939), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4493] = 3,
    ACTIONS(941), 1,
      aux_sym_param_token1,
    ACTIONS(943), 1,
      anon_sym_mount,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4504] = 3,
    ACTIONS(684), 1,
      anon_sym_LF,
    ACTIONS(808), 1,
      sym_required_line_continuation,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4515] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(781), 2,
      sym_heredoc_line,
      sym_heredoc_end,
  [4524] = 3,
    ACTIONS(945), 1,
      anon_sym_LF,
    ACTIONS(947), 1,
      aux_sym_from_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4535] = 4,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(909), 1,
      aux_sym_mount_param_param_token1,
    STATE(26), 1,
      sym_mount_param_param,
  [4548] = 2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(949), 2,
      anon_sym_COMMA2,
      anon_sym_RBRACK,
  [4557] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(951), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4566] = 2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
    ACTIONS(953), 2,
      sym_heredoc_nl,
      anon_sym_LF,
  [4575] = 3,
    ACTIONS(816), 1,
      anon_sym_DQUOTE,
    STATE(226), 1,
      sym_json_string,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4586] = 2,
    ACTIONS(955), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4594] = 2,
    ACTIONS(595), 1,
      sym__non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4602] = 2,
    ACTIONS(957), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4610] = 2,
    ACTIONS(735), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4618] = 2,
    ACTIONS(959), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4626] = 2,
    ACTIONS(961), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4634] = 2,
    ACTIONS(963), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4642] = 2,
    ACTIONS(965), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4650] = 2,
    ACTIONS(967), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4658] = 2,
    ACTIONS(969), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4666] = 2,
    ACTIONS(971), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4674] = 2,
    ACTIONS(973), 1,
      aux_sym_shell_fragment_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4682] = 2,
    ACTIONS(975), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4690] = 2,
    ACTIONS(739), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4698] = 2,
    ACTIONS(977), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4706] = 2,
    ACTIONS(953), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4714] = 2,
    ACTIONS(979), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4722] = 2,
    ACTIONS(981), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4730] = 2,
    ACTIONS(983), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4738] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(985), 1,
      aux_sym_param_token2,
  [4748] = 2,
    ACTIONS(987), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4756] = 2,
    ACTIONS(989), 1,
      aux_sym_shell_fragment_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4764] = 2,
    ACTIONS(313), 1,
      sym__non_newline_whitespace,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4772] = 2,
    ACTIONS(991), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4780] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(993), 1,
      aux_sym_param_token2,
  [4790] = 2,
    ACTIONS(995), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4798] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(997), 1,
      aux_sym_mount_param_param_token1,
  [4808] = 2,
    ACTIONS(999), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4816] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1001), 1,
      aux_sym_param_token2,
  [4826] = 2,
    ACTIONS(1003), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4834] = 2,
    ACTIONS(1005), 1,
      aux_sym_maintainer_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4842] = 2,
    ACTIONS(1007), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4850] = 3,
    ACTIONS(3), 1,
      sym_line_continuation,
    ACTIONS(5), 1,
      sym_comment,
    ACTIONS(1009), 1,
      aux_sym_param_token2,
  [4860] = 2,
    ACTIONS(1011), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4868] = 2,
    ACTIONS(1013), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4876] = 2,
    ACTIONS(1015), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4884] = 2,
    ACTIONS(1017), 1,
      ts_builtin_sym_end,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4892] = 2,
    ACTIONS(901), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4900] = 2,
    ACTIONS(1019), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4908] = 2,
    ACTIONS(761), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4916] = 2,
    ACTIONS(1021), 1,
      aux_sym_maintainer_instruction_token2,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4924] = 2,
    ACTIONS(1023), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4932] = 2,
    ACTIONS(695), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4940] = 2,
    ACTIONS(1025), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4948] = 2,
    ACTIONS(1027), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4956] = 2,
    ACTIONS(1029), 1,
      aux_sym_arg_instruction_token2,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4964] = 2,
    ACTIONS(1031), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4972] = 2,
    ACTIONS(1033), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4980] = 2,
    ACTIONS(1035), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [4988] = 2,
    ACTIONS(1037), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [4996] = 2,
    ACTIONS(1039), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5004] = 2,
    ACTIONS(1041), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5012] = 2,
    ACTIONS(923), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5020] = 2,
    ACTIONS(1043), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5028] = 2,
    ACTIONS(1045), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5036] = 2,
    ACTIONS(1047), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5044] = 2,
    ACTIONS(1049), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5052] = 2,
    ACTIONS(1051), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5060] = 2,
    ACTIONS(1053), 1,
      anon_sym_RBRACE,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5068] = 2,
    ACTIONS(1055), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5076] = 2,
    ACTIONS(1057), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5084] = 2,
    ACTIONS(1059), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5092] = 2,
    ACTIONS(1061), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5100] = 2,
    ACTIONS(1063), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5108] = 2,
    ACTIONS(1065), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5116] = 2,
    ACTIONS(919), 1,
      anon_sym_EQ,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5124] = 2,
    ACTIONS(1067), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5132] = 2,
    ACTIONS(1069), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5140] = 2,
    ACTIONS(1071), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5148] = 2,
    ACTIONS(1073), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5156] = 2,
    ACTIONS(1075), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5164] = 2,
    ACTIONS(1077), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5172] = 2,
    ACTIONS(1079), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5180] = 2,
    ACTIONS(1081), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5188] = 2,
    ACTIONS(1083), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5196] = 2,
    ACTIONS(1085), 1,
      aux_sym__expansion_body_token1,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
  [5204] = 2,
    ACTIONS(1087), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5212] = 2,
    ACTIONS(1089), 1,
      aux_sym_param_token1,
    ACTIONS(3), 2,
      sym_line_continuation,
      sym_comment,
  [5220] = 2,
    ACTIONS(1091), 1,
      anon_sym_LF,
    ACTIONS(5), 2,
      sym_line_continuation,
      sym_comment,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(2)] = 0,
  [SMALL_STATE(3)] = 90,
  [SMALL_STATE(4)] = 180,
  [SMALL_STATE(5)] = 264,
  [SMALL_STATE(6)] = 291,
  [SMALL_STATE(7)] = 326,
  [SMALL_STATE(8)] = 361,
  [SMALL_STATE(9)] = 395,
  [SMALL_STATE(10)] = 425,
  [SMALL_STATE(11)] = 455,
  [SMALL_STATE(12)] = 485,
  [SMALL_STATE(13)] = 520,
  [SMALL_STATE(14)] = 555,
  [SMALL_STATE(15)] = 590,
  [SMALL_STATE(16)] = 625,
  [SMALL_STATE(17)] = 648,
  [SMALL_STATE(18)] = 677,
  [SMALL_STATE(19)] = 702,
  [SMALL_STATE(20)] = 727,
  [SMALL_STATE(21)] = 756,
  [SMALL_STATE(22)] = 780,
  [SMALL_STATE(23)] = 804,
  [SMALL_STATE(24)] = 828,
  [SMALL_STATE(25)] = 852,
  [SMALL_STATE(26)] = 876,
  [SMALL_STATE(27)] = 898,
  [SMALL_STATE(28)] = 920,
  [SMALL_STATE(29)] = 942,
  [SMALL_STATE(30)] = 965,
  [SMALL_STATE(31)] = 988,
  [SMALL_STATE(32)] = 1011,
  [SMALL_STATE(33)] = 1032,
  [SMALL_STATE(34)] = 1053,
  [SMALL_STATE(35)] = 1076,
  [SMALL_STATE(36)] = 1101,
  [SMALL_STATE(37)] = 1122,
  [SMALL_STATE(38)] = 1139,
  [SMALL_STATE(39)] = 1156,
  [SMALL_STATE(40)] = 1173,
  [SMALL_STATE(41)] = 1196,
  [SMALL_STATE(42)] = 1219,
  [SMALL_STATE(43)] = 1242,
  [SMALL_STATE(44)] = 1265,
  [SMALL_STATE(45)] = 1288,
  [SMALL_STATE(46)] = 1311,
  [SMALL_STATE(47)] = 1334,
  [SMALL_STATE(48)] = 1357,
  [SMALL_STATE(49)] = 1380,
  [SMALL_STATE(50)] = 1403,
  [SMALL_STATE(51)] = 1426,
  [SMALL_STATE(52)] = 1449,
  [SMALL_STATE(53)] = 1474,
  [SMALL_STATE(54)] = 1496,
  [SMALL_STATE(55)] = 1524,
  [SMALL_STATE(56)] = 1546,
  [SMALL_STATE(57)] = 1568,
  [SMALL_STATE(58)] = 1596,
  [SMALL_STATE(59)] = 1618,
  [SMALL_STATE(60)] = 1640,
  [SMALL_STATE(61)] = 1668,
  [SMALL_STATE(62)] = 1690,
  [SMALL_STATE(63)] = 1706,
  [SMALL_STATE(64)] = 1728,
  [SMALL_STATE(65)] = 1750,
  [SMALL_STATE(66)] = 1778,
  [SMALL_STATE(67)] = 1800,
  [SMALL_STATE(68)] = 1828,
  [SMALL_STATE(69)] = 1844,
  [SMALL_STATE(70)] = 1866,
  [SMALL_STATE(71)] = 1888,
  [SMALL_STATE(72)] = 1904,
  [SMALL_STATE(73)] = 1920,
  [SMALL_STATE(74)] = 1942,
  [SMALL_STATE(75)] = 1962,
  [SMALL_STATE(76)] = 1990,
  [SMALL_STATE(77)] = 2012,
  [SMALL_STATE(78)] = 2040,
  [SMALL_STATE(79)] = 2059,
  [SMALL_STATE(80)] = 2074,
  [SMALL_STATE(81)] = 2095,
  [SMALL_STATE(82)] = 2114,
  [SMALL_STATE(83)] = 2129,
  [SMALL_STATE(84)] = 2148,
  [SMALL_STATE(85)] = 2167,
  [SMALL_STATE(86)] = 2186,
  [SMALL_STATE(87)] = 2205,
  [SMALL_STATE(88)] = 2224,
  [SMALL_STATE(89)] = 2243,
  [SMALL_STATE(90)] = 2262,
  [SMALL_STATE(91)] = 2285,
  [SMALL_STATE(92)] = 2304,
  [SMALL_STATE(93)] = 2323,
  [SMALL_STATE(94)] = 2342,
  [SMALL_STATE(95)] = 2361,
  [SMALL_STATE(96)] = 2380,
  [SMALL_STATE(97)] = 2395,
  [SMALL_STATE(98)] = 2414,
  [SMALL_STATE(99)] = 2428,
  [SMALL_STATE(100)] = 2446,
  [SMALL_STATE(101)] = 2468,
  [SMALL_STATE(102)] = 2486,
  [SMALL_STATE(103)] = 2504,
  [SMALL_STATE(104)] = 2520,
  [SMALL_STATE(105)] = 2538,
  [SMALL_STATE(106)] = 2552,
  [SMALL_STATE(107)] = 2570,
  [SMALL_STATE(108)] = 2592,
  [SMALL_STATE(109)] = 2610,
  [SMALL_STATE(110)] = 2628,
  [SMALL_STATE(111)] = 2644,
  [SMALL_STATE(112)] = 2660,
  [SMALL_STATE(113)] = 2676,
  [SMALL_STATE(114)] = 2694,
  [SMALL_STATE(115)] = 2712,
  [SMALL_STATE(116)] = 2726,
  [SMALL_STATE(117)] = 2740,
  [SMALL_STATE(118)] = 2762,
  [SMALL_STATE(119)] = 2776,
  [SMALL_STATE(120)] = 2790,
  [SMALL_STATE(121)] = 2804,
  [SMALL_STATE(122)] = 2818,
  [SMALL_STATE(123)] = 2834,
  [SMALL_STATE(124)] = 2852,
  [SMALL_STATE(125)] = 2870,
  [SMALL_STATE(126)] = 2888,
  [SMALL_STATE(127)] = 2904,
  [SMALL_STATE(128)] = 2922,
  [SMALL_STATE(129)] = 2940,
  [SMALL_STATE(130)] = 2958,
  [SMALL_STATE(131)] = 2976,
  [SMALL_STATE(132)] = 2990,
  [SMALL_STATE(133)] = 3005,
  [SMALL_STATE(134)] = 3020,
  [SMALL_STATE(135)] = 3035,
  [SMALL_STATE(136)] = 3050,
  [SMALL_STATE(137)] = 3065,
  [SMALL_STATE(138)] = 3080,
  [SMALL_STATE(139)] = 3093,
  [SMALL_STATE(140)] = 3106,
  [SMALL_STATE(141)] = 3121,
  [SMALL_STATE(142)] = 3134,
  [SMALL_STATE(143)] = 3145,
  [SMALL_STATE(144)] = 3156,
  [SMALL_STATE(145)] = 3167,
  [SMALL_STATE(146)] = 3178,
  [SMALL_STATE(147)] = 3189,
  [SMALL_STATE(148)] = 3200,
  [SMALL_STATE(149)] = 3213,
  [SMALL_STATE(150)] = 3230,
  [SMALL_STATE(151)] = 3247,
  [SMALL_STATE(152)] = 3260,
  [SMALL_STATE(153)] = 3275,
  [SMALL_STATE(154)] = 3292,
  [SMALL_STATE(155)] = 3309,
  [SMALL_STATE(156)] = 3324,
  [SMALL_STATE(157)] = 3341,
  [SMALL_STATE(158)] = 3354,
  [SMALL_STATE(159)] = 3371,
  [SMALL_STATE(160)] = 3386,
  [SMALL_STATE(161)] = 3401,
  [SMALL_STATE(162)] = 3414,
  [SMALL_STATE(163)] = 3427,
  [SMALL_STATE(164)] = 3444,
  [SMALL_STATE(165)] = 3459,
  [SMALL_STATE(166)] = 3474,
  [SMALL_STATE(167)] = 3491,
  [SMALL_STATE(168)] = 3506,
  [SMALL_STATE(169)] = 3519,
  [SMALL_STATE(170)] = 3532,
  [SMALL_STATE(171)] = 3546,
  [SMALL_STATE(172)] = 3560,
  [SMALL_STATE(173)] = 3574,
  [SMALL_STATE(174)] = 3588,
  [SMALL_STATE(175)] = 3602,
  [SMALL_STATE(176)] = 3616,
  [SMALL_STATE(177)] = 3628,
  [SMALL_STATE(178)] = 3640,
  [SMALL_STATE(179)] = 3654,
  [SMALL_STATE(180)] = 3668,
  [SMALL_STATE(181)] = 3682,
  [SMALL_STATE(182)] = 3694,
  [SMALL_STATE(183)] = 3706,
  [SMALL_STATE(184)] = 3718,
  [SMALL_STATE(185)] = 3730,
  [SMALL_STATE(186)] = 3744,
  [SMALL_STATE(187)] = 3758,
  [SMALL_STATE(188)] = 3770,
  [SMALL_STATE(189)] = 3784,
  [SMALL_STATE(190)] = 3798,
  [SMALL_STATE(191)] = 3810,
  [SMALL_STATE(192)] = 3822,
  [SMALL_STATE(193)] = 3834,
  [SMALL_STATE(194)] = 3848,
  [SMALL_STATE(195)] = 3862,
  [SMALL_STATE(196)] = 3872,
  [SMALL_STATE(197)] = 3886,
  [SMALL_STATE(198)] = 3900,
  [SMALL_STATE(199)] = 3910,
  [SMALL_STATE(200)] = 3920,
  [SMALL_STATE(201)] = 3934,
  [SMALL_STATE(202)] = 3944,
  [SMALL_STATE(203)] = 3958,
  [SMALL_STATE(204)] = 3972,
  [SMALL_STATE(205)] = 3986,
  [SMALL_STATE(206)] = 3996,
  [SMALL_STATE(207)] = 4010,
  [SMALL_STATE(208)] = 4024,
  [SMALL_STATE(209)] = 4038,
  [SMALL_STATE(210)] = 4050,
  [SMALL_STATE(211)] = 4064,
  [SMALL_STATE(212)] = 4078,
  [SMALL_STATE(213)] = 4092,
  [SMALL_STATE(214)] = 4106,
  [SMALL_STATE(215)] = 4120,
  [SMALL_STATE(216)] = 4134,
  [SMALL_STATE(217)] = 4148,
  [SMALL_STATE(218)] = 4162,
  [SMALL_STATE(219)] = 4176,
  [SMALL_STATE(220)] = 4190,
  [SMALL_STATE(221)] = 4204,
  [SMALL_STATE(222)] = 4218,
  [SMALL_STATE(223)] = 4232,
  [SMALL_STATE(224)] = 4246,
  [SMALL_STATE(225)] = 4260,
  [SMALL_STATE(226)] = 4270,
  [SMALL_STATE(227)] = 4279,
  [SMALL_STATE(228)] = 4290,
  [SMALL_STATE(229)] = 4301,
  [SMALL_STATE(230)] = 4312,
  [SMALL_STATE(231)] = 4323,
  [SMALL_STATE(232)] = 4334,
  [SMALL_STATE(233)] = 4343,
  [SMALL_STATE(234)] = 4352,
  [SMALL_STATE(235)] = 4361,
  [SMALL_STATE(236)] = 4372,
  [SMALL_STATE(237)] = 4385,
  [SMALL_STATE(238)] = 4396,
  [SMALL_STATE(239)] = 4405,
  [SMALL_STATE(240)] = 4416,
  [SMALL_STATE(241)] = 4427,
  [SMALL_STATE(242)] = 4436,
  [SMALL_STATE(243)] = 4447,
  [SMALL_STATE(244)] = 4458,
  [SMALL_STATE(245)] = 4469,
  [SMALL_STATE(246)] = 4482,
  [SMALL_STATE(247)] = 4493,
  [SMALL_STATE(248)] = 4504,
  [SMALL_STATE(249)] = 4515,
  [SMALL_STATE(250)] = 4524,
  [SMALL_STATE(251)] = 4535,
  [SMALL_STATE(252)] = 4548,
  [SMALL_STATE(253)] = 4557,
  [SMALL_STATE(254)] = 4566,
  [SMALL_STATE(255)] = 4575,
  [SMALL_STATE(256)] = 4586,
  [SMALL_STATE(257)] = 4594,
  [SMALL_STATE(258)] = 4602,
  [SMALL_STATE(259)] = 4610,
  [SMALL_STATE(260)] = 4618,
  [SMALL_STATE(261)] = 4626,
  [SMALL_STATE(262)] = 4634,
  [SMALL_STATE(263)] = 4642,
  [SMALL_STATE(264)] = 4650,
  [SMALL_STATE(265)] = 4658,
  [SMALL_STATE(266)] = 4666,
  [SMALL_STATE(267)] = 4674,
  [SMALL_STATE(268)] = 4682,
  [SMALL_STATE(269)] = 4690,
  [SMALL_STATE(270)] = 4698,
  [SMALL_STATE(271)] = 4706,
  [SMALL_STATE(272)] = 4714,
  [SMALL_STATE(273)] = 4722,
  [SMALL_STATE(274)] = 4730,
  [SMALL_STATE(275)] = 4738,
  [SMALL_STATE(276)] = 4748,
  [SMALL_STATE(277)] = 4756,
  [SMALL_STATE(278)] = 4764,
  [SMALL_STATE(279)] = 4772,
  [SMALL_STATE(280)] = 4780,
  [SMALL_STATE(281)] = 4790,
  [SMALL_STATE(282)] = 4798,
  [SMALL_STATE(283)] = 4808,
  [SMALL_STATE(284)] = 4816,
  [SMALL_STATE(285)] = 4826,
  [SMALL_STATE(286)] = 4834,
  [SMALL_STATE(287)] = 4842,
  [SMALL_STATE(288)] = 4850,
  [SMALL_STATE(289)] = 4860,
  [SMALL_STATE(290)] = 4868,
  [SMALL_STATE(291)] = 4876,
  [SMALL_STATE(292)] = 4884,
  [SMALL_STATE(293)] = 4892,
  [SMALL_STATE(294)] = 4900,
  [SMALL_STATE(295)] = 4908,
  [SMALL_STATE(296)] = 4916,
  [SMALL_STATE(297)] = 4924,
  [SMALL_STATE(298)] = 4932,
  [SMALL_STATE(299)] = 4940,
  [SMALL_STATE(300)] = 4948,
  [SMALL_STATE(301)] = 4956,
  [SMALL_STATE(302)] = 4964,
  [SMALL_STATE(303)] = 4972,
  [SMALL_STATE(304)] = 4980,
  [SMALL_STATE(305)] = 4988,
  [SMALL_STATE(306)] = 4996,
  [SMALL_STATE(307)] = 5004,
  [SMALL_STATE(308)] = 5012,
  [SMALL_STATE(309)] = 5020,
  [SMALL_STATE(310)] = 5028,
  [SMALL_STATE(311)] = 5036,
  [SMALL_STATE(312)] = 5044,
  [SMALL_STATE(313)] = 5052,
  [SMALL_STATE(314)] = 5060,
  [SMALL_STATE(315)] = 5068,
  [SMALL_STATE(316)] = 5076,
  [SMALL_STATE(317)] = 5084,
  [SMALL_STATE(318)] = 5092,
  [SMALL_STATE(319)] = 5100,
  [SMALL_STATE(320)] = 5108,
  [SMALL_STATE(321)] = 5116,
  [SMALL_STATE(322)] = 5124,
  [SMALL_STATE(323)] = 5132,
  [SMALL_STATE(324)] = 5140,
  [SMALL_STATE(325)] = 5148,
  [SMALL_STATE(326)] = 5156,
  [SMALL_STATE(327)] = 5164,
  [SMALL_STATE(328)] = 5172,
  [SMALL_STATE(329)] = 5180,
  [SMALL_STATE(330)] = 5188,
  [SMALL_STATE(331)] = 5196,
  [SMALL_STATE(332)] = 5204,
  [SMALL_STATE(333)] = 5212,
  [SMALL_STATE(334)] = 5220,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [7] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [21] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [27] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(149),
  [31] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(301),
  [35] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [37] = {.entry = {.count = 1, .reusable = true}}, SHIFT(158),
  [39] = {.entry = {.count = 1, .reusable = true}}, SHIFT(80),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(286),
  [45] = {.entry = {.count = 1, .reusable = true}}, SHIFT(296),
  [47] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [49] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [51] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(67),
  [54] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [57] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(20),
  [60] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(61),
  [63] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(112),
  [66] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(104),
  [69] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(13),
  [72] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [75] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(17),
  [78] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(57),
  [81] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(149),
  [84] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(107),
  [87] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(301),
  [90] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [93] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(158),
  [96] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(80),
  [99] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(229),
  [102] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(286),
  [105] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(296),
  [108] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(193),
  [114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(277),
  [116] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 2, 0, 1),
  [118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [120] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 2, 0, 1),
  [122] = {.entry = {.count = 1, .reusable = false}}, SHIFT(50),
  [124] = {.entry = {.count = 1, .reusable = false}}, SHIFT(127),
  [126] = {.entry = {.count = 1, .reusable = false}}, SHIFT(45),
  [128] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [132] = {.entry = {.count = 1, .reusable = true}}, SHIFT(123),
  [134] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [136] = {.entry = {.count = 1, .reusable = false}}, SHIFT(85),
  [138] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [140] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [142] = {.entry = {.count = 1, .reusable = true}}, SHIFT(332),
  [144] = {.entry = {.count = 1, .reusable = true}}, SHIFT(278),
  [146] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0),
  [148] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(247),
  [151] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat1, 2, 0, 0),
  [153] = {.entry = {.count = 1, .reusable = false}}, SHIFT(41),
  [155] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [157] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [161] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unquoted_string, 1, 0, 0),
  [163] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unquoted_string, 1, 0, 0),
  [165] = {.entry = {.count = 1, .reusable = false}}, SHIFT(19),
  [167] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0),
  [169] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(221),
  [172] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0),
  [174] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(19),
  [177] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 2, 0, 0),
  [179] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 2, 0, 0),
  [181] = {.entry = {.count = 1, .reusable = true}}, SHIFT(174),
  [183] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [185] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0),
  [187] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(22),
  [190] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0),
  [192] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(277),
  [195] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_fragment, 1, 0, 0),
  [197] = {.entry = {.count = 1, .reusable = false}}, SHIFT(22),
  [199] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_shell_fragment, 1, 0, 0),
  [201] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_name, 1, 0, 0),
  [203] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_name, 1, 0, 0),
  [205] = {.entry = {.count = 1, .reusable = false}}, SHIFT(21),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0),
  [209] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0),
  [211] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0), SHIFT_REPEAT(174),
  [214] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_image_name_repeat1, 2, 0, 0), SHIFT_REPEAT(25),
  [217] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param, 4, 0, 13),
  [219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param, 4, 0, 13),
  [221] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [223] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param, 5, 0, 15),
  [225] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param, 5, 0, 15),
  [227] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0),
  [229] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0),
  [231] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_mount_param_repeat1, 2, 0, 0), SHIFT_REPEAT(236),
  [234] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 2, 0, 0),
  [236] = {.entry = {.count = 1, .reusable = false}}, SHIFT(47),
  [238] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [240] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 2, 0, 0),
  [242] = {.entry = {.count = 1, .reusable = true}}, SHIFT(178),
  [244] = {.entry = {.count = 1, .reusable = false}}, SHIFT(259),
  [246] = {.entry = {.count = 1, .reusable = false}}, SHIFT(40),
  [248] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [250] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(178),
  [253] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0),
  [255] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(31),
  [258] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_double_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(31),
  [261] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__user_name_or_group, 1, 0, 0),
  [263] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [265] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [267] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__user_name_or_group_repeat1, 2, 0, 0),
  [269] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__user_name_or_group_repeat1, 2, 0, 0), SHIFT_REPEAT(33),
  [272] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__user_name_or_group_repeat1, 2, 0, 0), SHIFT_REPEAT(211),
  [275] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0),
  [277] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0),
  [279] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(217),
  [282] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_image_tag_repeat1, 2, 0, 0), SHIFT_REPEAT(34),
  [285] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_instruction, 2, 0, 0),
  [287] = {.entry = {.count = 1, .reusable = false}}, SHIFT(276),
  [289] = {.entry = {.count = 1, .reusable = false}}, SHIFT(30),
  [291] = {.entry = {.count = 1, .reusable = false}}, SHIFT(128),
  [293] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__user_name_or_group, 2, 0, 0),
  [295] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [297] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_mount_param_param, 3, 0, 0),
  [299] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_mount_param_param, 3, 0, 0),
  [301] = {.entry = {.count = 1, .reusable = false}}, SHIFT(295),
  [303] = {.entry = {.count = 1, .reusable = false}}, SHIFT(31),
  [305] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [307] = {.entry = {.count = 1, .reusable = false}}, SHIFT(43),
  [309] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path_with_heredoc, 1, 0, 0),
  [311] = {.entry = {.count = 1, .reusable = false}}, SHIFT(29),
  [313] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path_with_heredoc, 1, 0, 0),
  [315] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(43),
  [318] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_shell_fragment_repeat1, 2, 0, 0), SHIFT_REPEAT(267),
  [321] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_tag, 2, 0, 0),
  [323] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_tag, 2, 0, 0),
  [325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [327] = {.entry = {.count = 1, .reusable = false}}, SHIFT(34),
  [329] = {.entry = {.count = 1, .reusable = false}}, SHIFT(46),
  [331] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(222),
  [334] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_unquoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(46),
  [337] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [339] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(47),
  [342] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(223),
  [345] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0),
  [347] = {.entry = {.count = 1, .reusable = false}}, SHIFT(161),
  [349] = {.entry = {.count = 1, .reusable = false}}, SHIFT(49),
  [351] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [353] = {.entry = {.count = 1, .reusable = false}}, SHIFT(168),
  [355] = {.entry = {.count = 1, .reusable = false}}, SHIFT(227),
  [357] = {.entry = {.count = 1, .reusable = false}}, SHIFT(51),
  [359] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [361] = {.entry = {.count = 1, .reusable = false}}, SHIFT(230),
  [363] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0),
  [365] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(276),
  [368] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(30),
  [371] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_label_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(128),
  [374] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(53),
  [377] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(210),
  [380] = {.entry = {.count = 1, .reusable = false}}, SHIFT(42),
  [382] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [384] = {.entry = {.count = 1, .reusable = true}}, SHIFT(218),
  [386] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [388] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__immediate_user_name_or_group, 2, 0, 0),
  [390] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__immediate_user_name_or_group, 2, 0, 0), SHIFT_REPEAT(205),
  [393] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__immediate_user_name_or_group, 2, 0, 0), SHIFT_REPEAT(211),
  [396] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, 0, 0),
  [398] = {.entry = {.count = 1, .reusable = false}}, SHIFT(53),
  [400] = {.entry = {.count = 1, .reusable = true}}, SHIFT(210),
  [402] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, 0, 0),
  [404] = {.entry = {.count = 1, .reusable = false}}, SHIFT(66),
  [406] = {.entry = {.count = 1, .reusable = true}}, SHIFT(66),
  [408] = {.entry = {.count = 1, .reusable = true}}, SHIFT(170),
  [410] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__stopsignal_value, 1, 0, 0),
  [412] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [414] = {.entry = {.count = 1, .reusable = true}}, SHIFT(126),
  [416] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [418] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__stopsignal_value, 2, 0, 0),
  [420] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [422] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [424] = {.entry = {.count = 1, .reusable = true}}, SHIFT(276),
  [426] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [428] = {.entry = {.count = 1, .reusable = true}}, SHIFT(128),
  [430] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_digest, 2, 0, 0),
  [432] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_digest, 2, 0, 0),
  [434] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [436] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [438] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1, 0, 0),
  [440] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [442] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1, 0, 0),
  [444] = {.entry = {.count = 1, .reusable = true}}, SHIFT(196),
  [446] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [448] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [450] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_param, 4, 0, 13),
  [452] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_param, 4, 0, 13),
  [454] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [456] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0),
  [458] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0),
  [460] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(332),
  [463] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__imm_expansion, 2, 0, 0),
  [465] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__imm_expansion, 2, 0, 0),
  [467] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__expansion_body, 3, 0, 0),
  [469] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__expansion_body, 3, 0, 0),
  [471] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_instruction, 4, 0, 11),
  [473] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [475] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__stopsignal_value_repeat1, 2, 0, 0),
  [477] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__stopsignal_value_repeat1, 2, 0, 0), SHIFT_REPEAT(74),
  [480] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__stopsignal_value_repeat1, 2, 0, 0), SHIFT_REPEAT(215),
  [483] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0),
  [485] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0),
  [487] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0), SHIFT_REPEAT(219),
  [490] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_digest_repeat1, 2, 0, 0), SHIFT_REPEAT(76),
  [493] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(85),
  [496] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(85),
  [499] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(208),
  [502] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(278),
  [505] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(78),
  [508] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(207),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(333),
  [515] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__stopsignal_value, 3, 0, 0),
  [517] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [519] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [521] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 2, 0, 0),
  [523] = {.entry = {.count = 1, .reusable = true}}, SHIFT(194),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(88),
  [527] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_instruction, 2, 0, 0),
  [529] = {.entry = {.count = 1, .reusable = false}}, SHIFT(202),
  [531] = {.entry = {.count = 1, .reusable = false}}, SHIFT(103),
  [533] = {.entry = {.count = 1, .reusable = false}}, SHIFT(92),
  [535] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [537] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__stopsignal_value_repeat2, 2, 0, 0),
  [539] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__stopsignal_value_repeat2, 2, 0, 0), SHIFT_REPEAT(86),
  [542] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym__stopsignal_value_repeat2, 2, 0, 0), SHIFT_REPEAT(224),
  [545] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__stopsignal_value, 4, 0, 0),
  [547] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0),
  [549] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0), SHIFT_REPEAT(194),
  [552] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_image_alias_repeat1, 2, 0, 0), SHIFT_REPEAT(88),
  [555] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0),
  [557] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(202),
  [560] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_expose_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(103),
  [563] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 1, 0, 1),
  [565] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 1, 0, 1),
  [567] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [569] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [571] = {.entry = {.count = 1, .reusable = false}}, SHIFT(93),
  [573] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [575] = {.entry = {.count = 1, .reusable = false}}, SHIFT(78),
  [577] = {.entry = {.count = 1, .reusable = false}}, SHIFT(94),
  [579] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(94),
  [582] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2, 0, 0), SHIFT_REPEAT(213),
  [585] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expansion, 2, 0, 0),
  [587] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expansion, 2, 0, 0),
  [589] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_alias, 1, 0, 0),
  [591] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [593] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_copy_instruction, 4, 0, 0),
  [595] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [597] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [599] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0),
  [601] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_env_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(321),
  [604] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_instruction, 2, 0, 0),
  [606] = {.entry = {.count = 1, .reusable = false}}, SHIFT(321),
  [608] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 1, 0, 0),
  [610] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 1, 0, 0),
  [612] = {.entry = {.count = 1, .reusable = false}}, SHIFT(209),
  [614] = {.entry = {.count = 1, .reusable = true}}, SHIFT(240),
  [616] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_add_instruction, 3, 0, 0),
  [618] = {.entry = {.count = 1, .reusable = false}}, SHIFT(91),
  [620] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [622] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [624] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_copy_instruction, 3, 0, 0),
  [626] = {.entry = {.count = 1, .reusable = true}}, SHIFT(64),
  [628] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [630] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [632] = {.entry = {.count = 1, .reusable = false}}, SHIFT(44),
  [634] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_add_instruction, 4, 0, 0),
  [636] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [638] = {.entry = {.count = 1, .reusable = false}}, SHIFT(125),
  [640] = {.entry = {.count = 1, .reusable = false}}, SHIFT(162),
  [642] = {.entry = {.count = 1, .reusable = true}}, SHIFT(125),
  [644] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(124),
  [647] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0),
  [649] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_single_quoted_string_repeat1, 2, 0, 0), SHIFT_REPEAT(124),
  [652] = {.entry = {.count = 1, .reusable = false}}, SHIFT(124),
  [654] = {.entry = {.count = 1, .reusable = false}}, SHIFT(148),
  [656] = {.entry = {.count = 1, .reusable = true}}, SHIFT(124),
  [658] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [660] = {.entry = {.count = 1, .reusable = false}}, SHIFT(129),
  [662] = {.entry = {.count = 1, .reusable = false}}, SHIFT(228),
  [664] = {.entry = {.count = 1, .reusable = true}}, SHIFT(129),
  [666] = {.entry = {.count = 1, .reusable = false}}, SHIFT(130),
  [668] = {.entry = {.count = 1, .reusable = false}}, SHIFT(269),
  [670] = {.entry = {.count = 1, .reusable = true}}, SHIFT(130),
  [672] = {.entry = {.count = 1, .reusable = false}}, SHIFT(231),
  [674] = {.entry = {.count = 1, .reusable = false}}, SHIFT(298),
  [676] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_command, 1, 0, 0),
  [678] = {.entry = {.count = 1, .reusable = false}}, SHIFT(69),
  [680] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_add_instruction, 5, 0, 0),
  [682] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_copy_instruction, 5, 0, 0),
  [684] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0),
  [686] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0), SHIFT_REPEAT(69),
  [689] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_copy_instruction, 4, 0, 0),
  [691] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 3, 0, 0),
  [693] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 4, 0, 0),
  [695] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_quoted_string, 3, 0, 0),
  [697] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_single_quoted_string, 3, 0, 0),
  [699] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [701] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [703] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 2, 0, 5),
  [705] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 2, 0, 5),
  [707] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_command, 2, 0, 0),
  [709] = {.entry = {.count = 1, .reusable = true}}, SHIFT(220),
  [711] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [713] = {.entry = {.count = 1, .reusable = false}}, SHIFT(238),
  [715] = {.entry = {.count = 1, .reusable = false}}, SHIFT(166),
  [717] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [719] = {.entry = {.count = 1, .reusable = false}}, SHIFT(252),
  [721] = {.entry = {.count = 1, .reusable = false}}, SHIFT(154),
  [723] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [725] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [727] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [729] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0),
  [731] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat2, 2, 0, 0),
  [733] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_run_instruction, 2, 0, 0),
  [735] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_quoted_string, 2, 0, 0),
  [737] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_double_quoted_string, 2, 0, 0),
  [739] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_single_quoted_string, 2, 0, 0),
  [741] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_single_quoted_string, 2, 0, 0),
  [743] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_add_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(333),
  [746] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat2, 2, 0, 0),
  [748] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_run_instruction_repeat2, 2, 0, 0), SHIFT_REPEAT(189),
  [751] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0),
  [753] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0), SHIFT_REPEAT(166),
  [756] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_json_string_repeat1, 2, 0, 0), SHIFT_REPEAT(166),
  [759] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_add_instruction, 4, 0, 0),
  [761] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_double_quoted_string, 3, 0, 0),
  [763] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_double_quoted_string, 3, 0, 0),
  [765] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_label_pair, 3, 0, 9),
  [767] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_label_pair, 3, 0, 9),
  [769] = {.entry = {.count = 1, .reusable = true}}, SHIFT(319),
  [771] = {.entry = {.count = 1, .reusable = true}}, SHIFT(138),
  [773] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_json_string_array_repeat1, 2, 0, 0), SHIFT_REPEAT(255),
  [776] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_json_string_array_repeat1, 2, 0, 0),
  [778] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_heredoc_block_repeat1, 2, 0, 0), SHIFT_REPEAT(266),
  [781] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_heredoc_block_repeat1, 2, 0, 0),
  [783] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_volume_instruction, 3, 0, 0),
  [785] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [787] = {.entry = {.count = 1, .reusable = true}}, SHIFT(279),
  [789] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [791] = {.entry = {.count = 1, .reusable = false}}, SHIFT(63),
  [793] = {.entry = {.count = 1, .reusable = true}}, SHIFT(324),
  [795] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [797] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0), SHIFT_REPEAT(63),
  [800] = {.entry = {.count = 1, .reusable = true}}, SHIFT(255),
  [802] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [804] = {.entry = {.count = 1, .reusable = true}}, SHIFT(266),
  [806] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [808] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_shell_command_repeat1, 2, 0, 0),
  [810] = {.entry = {.count = 1, .reusable = true}}, SHIFT(232),
  [812] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [814] = {.entry = {.count = 1, .reusable = true}}, SHIFT(254),
  [816] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [818] = {.entry = {.count = 1, .reusable = true}}, SHIFT(326),
  [820] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [822] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [824] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_volume_instruction, 2, 0, 0),
  [826] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0),
  [828] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0), SHIFT_REPEAT(117),
  [831] = {.entry = {.count = 1, .reusable = true}}, SHIFT(315),
  [833] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [835] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [837] = {.entry = {.count = 1, .reusable = true}}, SHIFT(293),
  [839] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym__immediate_user_name_or_group, 1, 0, 0),
  [841] = {.entry = {.count = 1, .reusable = true}}, SHIFT(308),
  [843] = {.entry = {.count = 1, .reusable = true}}, SHIFT(317),
  [845] = {.entry = {.count = 1, .reusable = true}}, SHIFT(183),
  [847] = {.entry = {.count = 1, .reusable = true}}, SHIFT(182),
  [849] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_expose_port, 2, 0, 0),
  [851] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_expose_port, 2, 0, 0),
  [853] = {.entry = {.count = 1, .reusable = true}}, SHIFT(139),
  [855] = {.entry = {.count = 1, .reusable = true}}, SHIFT(256),
  [857] = {.entry = {.count = 1, .reusable = true}}, SHIFT(143),
  [859] = {.entry = {.count = 1, .reusable = true}}, SHIFT(142),
  [861] = {.entry = {.count = 1, .reusable = true}}, SHIFT(322),
  [863] = {.entry = {.count = 1, .reusable = true}}, SHIFT(191),
  [865] = {.entry = {.count = 1, .reusable = true}}, SHIFT(190),
  [867] = {.entry = {.count = 1, .reusable = true}}, SHIFT(323),
  [869] = {.entry = {.count = 1, .reusable = true}}, SHIFT(146),
  [871] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [873] = {.entry = {.count = 1, .reusable = true}}, SHIFT(327),
  [875] = {.entry = {.count = 1, .reusable = true}}, SHIFT(131),
  [877] = {.entry = {.count = 1, .reusable = true}}, SHIFT(325),
  [879] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [881] = {.entry = {.count = 1, .reusable = true}}, SHIFT(328),
  [883] = {.entry = {.count = 1, .reusable = true}}, SHIFT(151),
  [885] = {.entry = {.count = 1, .reusable = true}}, SHIFT(225),
  [887] = {.entry = {.count = 1, .reusable = true}}, SHIFT(329),
  [889] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [891] = {.entry = {.count = 1, .reusable = true}}, SHIFT(330),
  [893] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [895] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [897] = {.entry = {.count = 1, .reusable = true}}, SHIFT(331),
  [899] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [901] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 3, 0, 0),
  [903] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_heredoc_block, 2, 0, 0),
  [905] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 2, 0, 0),
  [907] = {.entry = {.count = 1, .reusable = false}}, SHIFT(163),
  [909] = {.entry = {.count = 1, .reusable = false}}, SHIFT(290),
  [911] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_pair, 3, 0, 10),
  [913] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_env_pair, 3, 0, 10),
  [915] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string, 3, 0, 0),
  [917] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_volume_instruction_repeat1, 2, 0, 0),
  [919] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [921] = {.entry = {.count = 1, .reusable = true}}, SHIFT(10),
  [923] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 4, 0, 0),
  [925] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_user_instruction, 2, 0, 3),
  [927] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [929] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 2, 0, 4),
  [931] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [933] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 2, 0, 6),
  [935] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 2, 0, 6),
  [937] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 3, 0, 0),
  [939] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [941] = {.entry = {.count = 1, .reusable = false}}, SHIFT(316),
  [943] = {.entry = {.count = 1, .reusable = false}}, SHIFT(299),
  [945] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_image_spec, 3, 0, 8),
  [947] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_image_spec, 3, 0, 8),
  [949] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string, 2, 0, 0),
  [951] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_heredoc_block, 3, 0, 0),
  [953] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_json_string_array, 2, 0, 0),
  [955] = {.entry = {.count = 1, .reusable = false}}, SHIFT(291),
  [957] = {.entry = {.count = 1, .reusable = true}}, SHIFT(280),
  [959] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_volume_instruction, 2, 0, 0),
  [961] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_healthcheck_instruction, 2, 0, 0),
  [963] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_maintainer_instruction, 2, 0, 0),
  [965] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_env_instruction, 2, 0, 2),
  [967] = {.entry = {.count = 1, .reusable = true}}, SHIFT(258),
  [969] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_onbuild_instruction, 2, 0, 0),
  [971] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [973] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [975] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_healthcheck_instruction, 3, 0, 0),
  [977] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cmd_instruction, 2, 0, 0),
  [979] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [981] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_arg_instruction, 4, 0, 12),
  [983] = {.entry = {.count = 1, .reusable = true}}, SHIFT(181),
  [985] = {.entry = {.count = 1, .reusable = false}}, SHIFT(68),
  [987] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [989] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [991] = {.entry = {.count = 1, .reusable = false}}, SHIFT(272),
  [993] = {.entry = {.count = 1, .reusable = false}}, SHIFT(245),
  [995] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_workdir_instruction, 2, 0, 0),
  [997] = {.entry = {.count = 1, .reusable = false}}, SHIFT(38),
  [999] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [1001] = {.entry = {.count = 1, .reusable = false}}, SHIFT(111),
  [1003] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_shell_instruction, 2, 0, 0),
  [1005] = {.entry = {.count = 1, .reusable = false}}, SHIFT(262),
  [1007] = {.entry = {.count = 1, .reusable = true}}, SHIFT(141),
  [1009] = {.entry = {.count = 1, .reusable = false}}, SHIFT(234),
  [1011] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 4, 0, 7),
  [1013] = {.entry = {.count = 1, .reusable = true}}, SHIFT(282),
  [1015] = {.entry = {.count = 1, .reusable = true}}, SHIFT(144),
  [1017] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [1019] = {.entry = {.count = 1, .reusable = true}}, SHIFT(192),
  [1021] = {.entry = {.count = 1, .reusable = false}}, SHIFT(304),
  [1023] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [1025] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [1027] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [1029] = {.entry = {.count = 1, .reusable = true}}, SHIFT(243),
  [1031] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_stopsignal_instruction, 2, 0, 0),
  [1033] = {.entry = {.count = 1, .reusable = true}}, SHIFT(116),
  [1035] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cross_build_instruction, 2, 0, 0),
  [1037] = {.entry = {.count = 1, .reusable = true}}, SHIFT(195),
  [1039] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__spaced_env_pair, 3, 0, 10),
  [1041] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [1043] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [1045] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_entrypoint_instruction, 2, 0, 0),
  [1047] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [1049] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_from_instruction, 5, 0, 14),
  [1051] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [1053] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [1055] = {.entry = {.count = 1, .reusable = false}}, SHIFT(274),
  [1057] = {.entry = {.count = 1, .reusable = true}}, SHIFT(275),
  [1059] = {.entry = {.count = 1, .reusable = false}}, SHIFT(283),
  [1061] = {.entry = {.count = 1, .reusable = true}}, SHIFT(284),
  [1063] = {.entry = {.count = 1, .reusable = false}}, SHIFT(287),
  [1065] = {.entry = {.count = 1, .reusable = true}}, SHIFT(288),
  [1067] = {.entry = {.count = 1, .reusable = false}}, SHIFT(294),
  [1069] = {.entry = {.count = 1, .reusable = false}}, SHIFT(297),
  [1071] = {.entry = {.count = 1, .reusable = false}}, SHIFT(300),
  [1073] = {.entry = {.count = 1, .reusable = false}}, SHIFT(303),
  [1075] = {.entry = {.count = 1, .reusable = false}}, SHIFT(305),
  [1077] = {.entry = {.count = 1, .reusable = false}}, SHIFT(307),
  [1079] = {.entry = {.count = 1, .reusable = false}}, SHIFT(309),
  [1081] = {.entry = {.count = 1, .reusable = false}}, SHIFT(311),
  [1083] = {.entry = {.count = 1, .reusable = false}}, SHIFT(313),
  [1085] = {.entry = {.count = 1, .reusable = false}}, SHIFT(314),
  [1087] = {.entry = {.count = 1, .reusable = true}}, SHIFT(318),
  [1089] = {.entry = {.count = 1, .reusable = true}}, SHIFT(320),
  [1091] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
};

enum ts_external_scanner_symbol_identifiers {
  ts_external_token_heredoc_marker = 0,
  ts_external_token_heredoc_line = 1,
  ts_external_token_heredoc_end = 2,
  ts_external_token_heredoc_nl = 3,
  ts_external_token_error_sentinel = 4,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token_heredoc_marker] = sym_heredoc_marker,
  [ts_external_token_heredoc_line] = sym_heredoc_line,
  [ts_external_token_heredoc_end] = sym_heredoc_end,
  [ts_external_token_heredoc_nl] = sym_heredoc_nl,
  [ts_external_token_error_sentinel] = sym_error_sentinel,
};

static const bool ts_external_scanner_states[6][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token_heredoc_marker] = true,
    [ts_external_token_heredoc_line] = true,
    [ts_external_token_heredoc_end] = true,
    [ts_external_token_heredoc_nl] = true,
    [ts_external_token_error_sentinel] = true,
  },
  [2] = {
    [ts_external_token_heredoc_marker] = true,
  },
  [3] = {
    [ts_external_token_heredoc_marker] = true,
    [ts_external_token_heredoc_nl] = true,
  },
  [4] = {
    [ts_external_token_heredoc_nl] = true,
  },
  [5] = {
    [ts_external_token_heredoc_line] = true,
    [ts_external_token_heredoc_end] = true,
  },
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_dockerfile_external_scanner_create(void);
void tree_sitter_dockerfile_external_scanner_destroy(void *);
bool tree_sitter_dockerfile_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_dockerfile_external_scanner_serialize(void *, char *);
void tree_sitter_dockerfile_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_dockerfile(void) {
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
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_dockerfile_external_scanner_create,
      tree_sitter_dockerfile_external_scanner_destroy,
      tree_sitter_dockerfile_external_scanner_scan,
      tree_sitter_dockerfile_external_scanner_serialize,
      tree_sitter_dockerfile_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
