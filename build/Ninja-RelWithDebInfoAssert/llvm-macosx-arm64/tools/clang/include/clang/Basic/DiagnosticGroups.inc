
#ifdef GET_DIAG_ARRAYS
static const int16_t DiagArrays[] = {
  /* Empty */ -1,
  /* DiagArray1 */ diag::warn_pragma_message, -1,
  /* DiagArray2 */ diag::pp_hash_warning, -1,
  /* DiagArray3 */ diag::warn_cfstring_truncated, -1,
  /* DiagArray5 */ diag::warn_independentclass_attribute, diag::warn_ptr_independentclass_attribute, -1,
  /* DiagArray6 */ diag::warn_nsobject_attribute, -1,
  /* DiagArray7 */ diag::warn_function_always_inline_attribute_mismatch, diag::warn_sme_locally_streaming_has_vl_args_returns, diag::warn_sme_streaming_pass_return_vl_to_non_streaming, -1,
  /* DiagArray9 */ diag::warn_abs_too_small, diag::warn_pointer_abs, diag::warn_unsigned_abs, diag::warn_wrong_absolute_value_type, -1,
  /* DiagArray10 */ diag::warn_abstract_final_class, -1,
  /* DiagArray11 */ diag::warn_abstract_vbase_init_ignored, -1,
  /* DiagArray13 */ diag::warn_taking_address_of_packed_member, -1,
  /* DiagArray14 */ diag::ext_typecheck_addrof_temporary, -1,
  /* DiagArray16 */ diag::warn_not_xl_compatible, diag::warn_pragma_align_not_xl_compatible, -1,
  /* DiagArray17 */ diag::ext_alias_template_in_declarative_nns, -1,
  /* DiagArray18 */ diag::warn_param_mismatched_alignment, -1,
  /* DiagArray20 */ diag::warn_alloca, -1,
  /* DiagArray21 */ diag::warn_alloca_align_alignof, -1,
  /* DiagArray22 */ diag::warn_always_inline_coroutine, -1,
  /* DiagArray23 */ diag::warn_ambiguous_suitable_delete_function_found, -1,
  /* DiagArray24 */ diag::warn_misplaced_ellipsis_vararg, -1,
  /* DiagArray25 */ diag::warn_pp_ambiguous_macro, -1,
  /* DiagArray26 */ diag::ext_nested_name_member_ref_lookup_ambiguous, -1,
  /* DiagArray27 */ diag::ext_ovl_ambiguous_oper_binary_reversed, -1,
  /* DiagArray28 */ diag::warn_incompatible_analyzer_plugin_api, -1,
  /* DiagArray29 */ diag::warn_android_unversioned_fallback, -1,
  /* DiagArray30 */ diag::warn_arith_conv_mixed_anon_enum_types, -1,
  /* DiagArray31 */ diag::ext_abstract_pack_declarator_parens, -1,
  /* DiagArray32 */ diag::warn_apinotes_message, -1,
  /* DiagArray34 */ diag::warn_arc_bridge_cast_nonarc, -1,
  /* DiagArray35 */ diag::warn_arc_possible_repeated_use_of_weak, -1,
  /* DiagArray36 */ diag::warn_arc_object_memaccess, -1,
  /* DiagArray37 */ diag::warn_arc_perform_selector_leaks, -1,
  /* DiagArray38 */ diag::warn_arc_repeated_use_of_weak, -1,
  /* DiagArray39 */ diag::warn_arc_retain_cycle, -1,
  /* DiagArray40 */ diag::warn_arc_literal_assign, diag::warn_arc_retained_assign, diag::warn_arc_retained_property_assign, -1,
  /* DiagArray41 */ diag::warn_argument_invalid_range, -1,
  /* DiagArray42 */ diag::warn_argument_undefined_behaviour, -1,
  /* DiagArray43 */ diag::warn_arm_interrupt_vfp_clobber, -1,
  /* DiagArray44 */ diag::warn_array_index_exceeds_bounds, diag::warn_array_index_exceeds_max_addressable_bounds, diag::warn_array_index_precedes_bounds, diag::warn_ptr_arith_exceeds_max_addressable_bounds, diag::warn_static_array_too_small, -1,
  /* DiagArray45 */ diag::warn_ptr_arith_exceeds_bounds, diag::warn_ptr_arith_precedes_bounds, -1,
  /* DiagArray46 */ diag::warn_inconsistent_array_form, -1,
  /* DiagArray48 */ diag::warn_asm_mismatched_size_modifier, -1,
  /* DiagArray49 */ diag::warn_not_in_enum_assignment, -1,
  /* DiagArray50 */ diag::warn_assume_side_effects, -1,
  /* DiagArray51 */ diag::warn_atprotocol_protocol, -1,
  /* DiagArray52 */ diag::warn_atimport_in_framework_header, -1,
  /* DiagArray53 */ diag::warn_atomic_member_access, -1,
  /* DiagArray54 */ diag::warn_atomic_op_misaligned, diag::warn_atomic_op_oversized, -1,
  /* DiagArray55 */ diag::warn_atomic_implicit_seq_cst, -1,
  /* DiagArray56 */ diag::warn_atomic_op_has_invalid_memory_order, -1,
  /* DiagArray58 */ diag::warn_atomic_property_rule, -1,
  /* DiagArray59 */ diag::warn_attribute_packed_for_bitfield, -1,
  /* DiagArray60 */ diag::warn_fe_backend_warning_attr, diag::warn_toc_unsupported_type, -1,
  /* DiagArray62 */ diag::ext_c23_auto_non_plain_identifier, -1,
  /* DiagArray63 */ diag::warn_drv_disabling_vptr_no_rtti_default, -1,
  /* DiagArray65 */ diag::ext_auto_storage_class, -1,
  /* DiagArray66 */ diag::warn_auto_var_is_id, -1,
  /* DiagArray67 */ diag::warn_availability_and_unavailable, diag::warn_availability_fuchsia_unavailable_minor, diag::warn_availability_on_static_initializer, diag::warn_availability_swift_unavailable_deprecated_only, diag::warn_availability_unknown_environment, diag::warn_availability_unknown_platform, diag::warn_availability_version_ordering, diag::warn_expected_consistent_version_separator, diag::warn_mismatched_availability, diag::warn_mismatched_availability_override, diag::warn_mismatched_availability_override_unavail, -1,
  /* DiagArray68 */ diag::warn_drv_avr_family_linking_stdlibs_not_implemented, diag::warn_drv_avr_libc_not_found, diag::warn_drv_avr_linker_section_addresses_not_implemented, diag::warn_drv_avr_mcu_not_specified, diag::warn_drv_avr_stdlib_not_linked, -1,
  /* DiagArray69 */ diag::warn_fe_backend_plugin, diag::warn_fe_backend_resource_limit, -1,
  /* DiagArray70 */ diag::backslash_newline_space, -1,
  /* DiagArray71 */ diag::warn_bad_function_cast, -1,
  /* DiagArray73 */ diag::ext_rvalue_to_reference_access_ctor, diag::ext_rvalue_to_reference_temp_copy_no_viable, -1,
  /* DiagArray74 */ diag::ext_decomp_decl_cond, -1,
  /* DiagArray75 */ diag::ext_bit_int, diag::ext_cxx_bitint_suffix, -1,
  /* DiagArray76 */ diag::warn_impcast_bitfield_precision_constant, -1,
  /* DiagArray77 */ diag::warn_bitfield_too_small_for_enum, diag::warn_signed_bitfield_enum_conversion, diag::warn_unsigned_bitfield_assigned_signed_enum, -1,
  /* DiagArray78 */ diag::warn_bitfield_width_exceeds_type_width, -1,
  /* DiagArray79 */ diag::warn_precedence_bitwise_conditional, -1,
  /* DiagArray80 */ diag::warn_bitwise_instead_of_logical, -1,
  /* DiagArray81 */ diag::warn_bitwise_op_in_bitwise_op, -1,
  /* DiagArray82 */ diag::warn_block_capture_autoreleasing, -1,
  /* DiagArray83 */ diag::warn_impcast_bool_to_null_pointer, -1,
  /* DiagArray85 */ diag::warn_bitwise_negation_bool, -1,
  /* DiagArray86 */ diag::warn_counted_by_attr_elt_type_unknown_size, -1,
  /* DiagArray87 */ diag::warn_braces_around_init, -1,
  /* DiagArray88 */ diag::warn_incompatible_branch_protection_option, diag::warn_target_unsupported_branch_protection_attribute, diag::warn_unsupported_branch_protection, diag::warn_unsupported_branch_protection_spec, -1,
  /* DiagArray89 */ diag::warn_objc_invalid_bridge, diag::warn_objc_invalid_bridge_to_cf, -1,
  /* DiagArray90 */ diag::warn_assume_aligned_too_great, -1,
  /* DiagArray91 */ diag::ext_pp_redef_builtin_macro, diag::ext_pp_undef_builtin_macro, -1,
  /* DiagArray92 */ diag::warn_builtin_chk_overflow, -1,
  /* DiagArray93 */ diag::warn_implicit_decl_requires_sysheader, -1,
  /* DiagArray94 */ diag::warn_zero_size_struct_union_compat, -1,
  /* DiagArray98 */ diag::ext_old_implicitly_unsigned_long_cxx, diag::warn_auto_storage_class, diag::warn_cxx11_compat_user_defined_literal, diag::warn_cxx11_keyword, diag::warn_cxx11_right_shift_in_template_arg, diag::warn_explicit_instantiation_inline_0x, diag::warn_explicit_instantiation_must_be_global_0x, diag::warn_explicit_instantiation_out_of_scope_0x, diag::warn_explicit_instantiation_unqualified_wrong_namespace_0x, diag::warn_old_implicitly_unsigned_long_cxx, -1,
  /* DiagArray99 */ diag::warn_deprecated_string_literal_conversion, -1,
  /* DiagArray101 */ diag::warn_cxx11_compat_reserved_user_defined_literal, -1,
  /* DiagArray102 */ diag::ext_alias_declaration, diag::ext_array_size_conversion, diag::ext_auto_type_specifier, diag::ext_cxx11_enum_fixed_underlying_type, diag::ext_defaulted_deleted_function, diag::ext_enumerator_list_comma_cxx, diag::ext_explicit_conversion_functions, diag::ext_extern_template, diag::ext_for_range, diag::ext_generalized_initializer_lists, diag::ext_lambda, diag::ext_nested_name_spec_is_enum, diag::ext_nonclass_type_friend, diag::ext_nonstatic_member_init, diag::ext_override_control_keyword, diag::ext_ref_qualifier, diag::ext_rvalue_reference, diag::ext_scoped_enum, diag::ext_static_data_member_in_union, diag::ext_template_arg_object_internal, diag::ext_template_outside_of_template, diag::ext_template_parameter_default_in_function_template, diag::ext_typename_outside_of_template, diag::ext_unelaborated_friend_type, diag::ext_variadic_templates, diag::warn_ext_cxx11_attributes, -1,
  /* DiagArray103 */ diag::ext_extra_semi_cxx11, -1,
  /* DiagArray104 */ diag::ext_inline_namespace, -1,
  /* DiagArray105 */ diag::ext_cxx11_longlong, -1,
  /* DiagArray106 */ diag::ext_cce_narrowing, diag::ext_init_list_constant_narrowing, diag::ext_init_list_type_narrowing, diag::ext_init_list_variable_narrowing, diag::warn_init_list_constant_narrowing, diag::warn_init_list_type_narrowing, diag::warn_init_list_variable_narrowing, -1,
  /* DiagArray107 */ diag::ext_init_list_constant_narrowing_const_reference, diag::ext_init_list_type_narrowing_const_reference, diag::ext_init_list_variable_narrowing_const_reference, -1,
  /* DiagArray108 */ diag::ext_cxx14_attr, -1,
  /* DiagArray109 */ diag::ext_binary_literal_cxx14, -1,
  /* DiagArray112 */ diag::ext_constexpr_body_invalid_stmt, diag::ext_constexpr_body_multiple_return, diag::ext_constexpr_local_var, diag::ext_constexpr_type_definition, diag::ext_decltype_auto_type_specifier, diag::ext_init_capture, diag::ext_variable_template, -1,
  /* DiagArray113 */ diag::ext_cxx17_attr, -1,
  /* DiagArray115 */ diag::warn_cxx17_compat_exception_spec_in_signature, -1,
  /* DiagArray117 */ diag::ext_auto_new_list_init, diag::ext_constexpr_if, diag::ext_constexpr_on_lambda_cxx17, diag::ext_cxx_static_assert_no_message, diag::ext_decomp_decl, diag::ext_fold_expression, diag::ext_for_range_begin_end_types_differ, diag::ext_hex_literal_invalid, diag::ext_init_statement, diag::ext_inline_variable, diag::ext_multi_using_declaration, diag::ext_nested_namespace_definition, diag::ext_ns_enum_attribute, diag::ext_star_this_lambda_capture_cxx17, diag::ext_template_template_param_typename, diag::ext_using_attribute_ns, diag::ext_using_declaration_pack, -1,
  /* DiagArray122 */ diag::ext_cxx20_attr, -1,
  /* DiagArray123 */ diag::warn_cxx17_compat_implicit_typename, diag::warn_cxx20_compat_aggregate_init_with_ctors, diag::warn_cxx20_compat_consteval, diag::warn_cxx20_compat_constinit, diag::warn_cxx20_compat_explicit_bool, diag::warn_cxx20_compat_spaceship, diag::warn_cxx20_compat_use_of_unaddressable_function, diag::warn_cxx20_compat_utf8_string, diag::warn_cxx20_keyword, -1,
  /* DiagArray125 */ diag::ext_cxx_designated_init, -1,
  /* DiagArray126 */ diag::ext_adl_only_template_id, diag::ext_bitfield_member_init, diag::ext_capture_binding, diag::ext_constexpr_body_invalid_stmt_cxx20, diag::ext_constexpr_ctor_missing_init, diag::ext_constexpr_function_try_block_cxx20, diag::ext_constexpr_local_var_no_init, diag::ext_constexpr_union_ctor_no_init, diag::ext_cxx_missing_varargs_arg, diag::ext_decomp_decl_spec, diag::ext_defaulted_comparison, diag::ext_equals_this_lambda_capture_cxx20, diag::ext_explicit_bool, diag::ext_for_range_init_stmt, diag::ext_implicit_typename, diag::ext_init_capture_pack, diag::ext_inline_nested_namespace_definition, diag::ext_lambda_template_parameter_list, diag::ext_pointer_to_const_ref_member_on_rvalue, diag::ext_using_decl_scoped_enumerator, diag::ext_using_enum_declaration, diag::warn_cxx17_compat_aggregate_init_paren_list, -1,
  /* DiagArray127 */ diag::ext_cxx23_attr, -1,
  /* DiagArray129 */ diag::err_static_lambda, diag::ext_alias_in_init_statement, diag::ext_consteval_if, diag::ext_constexpr_body_invalid_stmt_cxx23, diag::ext_constexpr_static_var, diag::ext_cxx23_pp_directive, diag::ext_cxx23_size_t_suffix, diag::ext_cxx_label_end_of_compound_statement, diag::ext_lambda_missing_parens, diag::ext_operator_overload_static, -1,
  /* DiagArray130 */ diag::ext_decl_attrs_on_lambda, -1,
  /* DiagArray131 */ diag::ext_cxx26_raw_string_literal_character_set, diag::ext_decl_attrs_on_binding, diag::ext_delete_with_message, diag::ext_pack_indexing, diag::ext_placeholder_var_definition, -1,
  /* DiagArray143 */ diag::warn_cxx11_compat_binary_literal, -1,
  /* DiagArray145 */ diag::warn_cxx98_compat_alias_declaration, diag::warn_cxx98_compat_alignas, diag::warn_cxx98_compat_alignof, diag::warn_cxx98_compat_attribute, diag::warn_cxx98_compat_auto_type_specifier, diag::warn_cxx98_compat_constexpr, diag::warn_cxx98_compat_ctor_list_init, diag::warn_cxx98_compat_decltype, diag::warn_cxx98_compat_defaulted_deleted_function, diag::warn_cxx98_compat_delegating_ctor, diag::warn_cxx98_compat_empty_scalar_initializer, diag::warn_cxx98_compat_empty_sizeless_initializer, diag::warn_cxx98_compat_enum_fixed_underlying_type, diag::warn_cxx98_compat_enum_nested_name_spec, diag::warn_cxx98_compat_explicit_conversion_functions, diag::warn_cxx98_compat_for_range, diag::warn_cxx98_compat_friend_is_member, diag::warn_cxx98_compat_generalized_initializer_lists, diag::warn_cxx98_compat_goto_into_protected_scope, diag::warn_cxx98_compat_indirect_goto_in_protected_scope, diag::warn_cxx98_compat_initializer_list_init, diag::warn_cxx98_compat_inline_namespace, diag::warn_cxx98_compat_lambda, diag::warn_cxx98_compat_less_colon_colon, diag::warn_cxx98_compat_literal_operator, diag::warn_cxx98_compat_literal_ucn_control_character, diag::warn_cxx98_compat_literal_ucn_escape_basic_scs, diag::warn_cxx98_compat_noexcept_decl, diag::warn_cxx98_compat_noexcept_expr, diag::warn_cxx98_compat_non_static_member_use, diag::warn_cxx98_compat_nonclass_type_friend, diag::warn_cxx98_compat_nonstatic_member_init, diag::warn_cxx98_compat_nontrivial_union_or_anon_struct_member, diag::warn_cxx98_compat_nullptr, diag::warn_cxx98_compat_override_control_keyword, diag::warn_cxx98_compat_pass_non_pod_arg_to_vararg, diag::warn_cxx98_compat_raw_string_literal, diag::warn_cxx98_compat_ref_qualifier, diag::warn_cxx98_compat_reference_list_init, diag::warn_cxx98_compat_rvalue_reference, diag::warn_cxx98_compat_scoped_enum, diag::warn_cxx98_compat_sfinae_access_control, diag::warn_cxx98_compat_static_assert, diag::warn_cxx98_compat_static_data_member_in_union, diag::warn_cxx98_compat_switch_into_protected_scope, diag::warn_cxx98_compat_template_arg_extra_parens, diag::warn_cxx98_compat_template_arg_null, diag::warn_cxx98_compat_template_arg_object_internal, diag::warn_cxx98_compat_template_outside_of_template, diag::warn_cxx98_compat_template_parameter_default_in_function_template, diag::warn_cxx98_compat_trailing_return_type, diag::warn_cxx98_compat_two_right_angle_brackets, diag::warn_cxx98_compat_typename_outside_of_template, diag::warn_cxx98_compat_unelaborated_friend_type, diag::warn_cxx98_compat_unicode_literal, diag::warn_cxx98_compat_unicode_type, diag::warn_cxx98_compat_using_decl_constructor, diag::warn_cxx98_compat_variadic_templates, -1,
  /* DiagArray146 */ diag::warn_cxx98_compat_temp_copy, -1,
  /* DiagArray147 */ diag::warn_cxx98_compat_top_level_semi, -1,
  /* DiagArray148 */ diag::warn_cxx98_compat_template_arg_local_type, -1,
  /* DiagArray149 */ diag::warn_cxx98_compat_array_size_conversion, diag::warn_cxx98_compat_cast_fn_obj, diag::warn_cxx98_compat_empty_fnmacro_arg, diag::warn_cxx98_compat_enumerator_list_comma, diag::warn_cxx98_compat_extern_template, diag::warn_cxx98_compat_longlong, diag::warn_cxx98_compat_no_newline_eof, diag::warn_cxx98_compat_pp_line_too_big, diag::warn_cxx98_compat_variadic_macro, -1,
  /* DiagArray150 */ diag::warn_cxx98_compat_template_arg_unnamed_type, -1,
  /* DiagArray151 */ diag::ext_anonymous_union, diag::ext_c11_anonymous_struct, diag::ext_c11_feature, diag::ext_typecheck_compare_complete_incomplete_pointers, -1,
  /* DiagArray152 */ diag::warn_c23_compat_utf8_string, diag::warn_c23_keyword, -1,
  /* DiagArray153 */ diag::ext_binary_literal, diag::ext_c23_bitint_suffix, diag::ext_c23_pp_directive, diag::ext_c_empty_initializer, diag::ext_c_label_end_of_compound_statement, diag::ext_c_label_followed_by_declaration, diag::ext_c_missing_varargs_arg, diag::ext_c_nullptr, diag::ext_c_static_assert_no_message, diag::ext_parameter_name_omitted_c23, diag::ext_pp_embed_directive, diag::ext_type_defined_in_offsetof, diag::warn_ext_c23_attributes, -1,
  /* DiagArray156 */ diag::ext_c2y_alignof_incomplete_array, diag::ext_c2y_generic_with_type_arg, diag::ext_c2y_increment_complex, -1,
  /* DiagArray157 */ diag::warn_c99_compat_unicode_id, diag::warn_c99_compat_unicode_literal, diag::warn_c99_keyword, diag::warn_old_implicitly_unsigned_long, -1,
  /* DiagArray158 */ diag::ext_designated_init, diag::ext_designated_init_array, diag::ext_designated_init_brace_elision, diag::ext_designated_init_mixed, diag::ext_designated_init_nested, -1,
  /* DiagArray159 */ diag::ext_aggregate_init_not_constant, diag::ext_c99_array_usage, diag::ext_c99_compound_literal, diag::ext_c99_feature, diag::ext_c99_flexible_array_member, diag::ext_c99_variable_decl_in_for_loop, diag::ext_c99_whitespace_required_after_macro_name, diag::ext_empty_fnmacro_arg, diag::ext_enumerator_list_comma_c, diag::ext_hex_constant_invalid, -1,
  /* DiagArray160 */ diag::warn_call_to_pure_virtual_member_function_from_ctor_dtor, -1,
  /* DiagArray161 */ diag::warn_called_once_gets_called_twice, diag::warn_called_once_never_called, diag::warn_called_once_never_called_when, -1,
  /* DiagArray162 */ diag::warn_cast_align, -1,
  /* DiagArray163 */ diag::warn_cast_calling_conv, -1,
  /* DiagArray165 */ diag::warn_cast_function_type, -1,
  /* DiagArray166 */ diag::warn_cast_function_type_strict, -1,
  /* DiagArray167 */ diag::warn_cast_pointer_from_sel, -1,
  /* DiagArray168 */ diag::warn_cast_qual, diag::warn_cast_qual2, -1,
  /* DiagArray169 */ diag::ext_bad_cxx_cast_qualifiers_away_incoherent, -1,
  /* DiagArray171 */ diag::warn_omp_section_is_char, diag::warn_subscript_is_char, -1,
  /* DiagArray172 */ diag::warn_clang_cache_disabled_caching, -1,
  /* DiagArray173 */ diag::warn_drv_yc_multiple_inputs_clang_cl, diag::warn_drv_ycyu_different_arg_clang_cl, diag::warn_pp_hdrstop_filename_ignored, diag::warn_pp_macro_def_mismatch_with_pch, -1,
  /* DiagArray174 */ diag::warn_conv_to_base_not_used, diag::warn_conv_to_self_not_used, diag::warn_conv_to_void_not_used, -1,
  /* DiagArray175 */ diag::warn_pass_class_arg_to_vararg, -1,
  /* DiagArray176 */ diag::warn_cmse_nonsecure_union, -1,
  /* DiagArray177 */ diag::warn_comma_operator, -1,
  /* DiagArray178 */ diag::escaped_newline_block_comment_end, diag::ext_line_comment, diag::ext_multi_line_line_comment, diag::warn_nested_block_comment, -1,
  /* DiagArray180 */ diag::ext_typecheck_comparison_of_distinct_pointers, -1,
  /* DiagArray181 */ diag::remark_compile_job_cache_skipped, -1,
  /* DiagArray182 */ diag::remark_compile_job_cache_hit, -1,
  /* DiagArray183 */ diag::remark_compile_job_cache_backend_output_not_found, diag::remark_compile_job_cache_miss, diag::remark_compile_job_cache_miss_result_not_found, -1,
  /* DiagArray184 */ diag::remark_compile_job_cache_timing_backend_key_query, diag::remark_compile_job_cache_timing_backend_key_update, diag::remark_compile_job_cache_timing_backend_load, diag::remark_compile_job_cache_timing_backend_store, diag::remark_compile_job_cache_timing_depscan, -1,
  /* DiagArray185 */ diag::warn_completion_handler_called_twice, diag::warn_completion_handler_never_called, diag::warn_completion_handler_never_called_when, -1,
  /* DiagArray186 */ diag::ext_complex_component_init, -1,
  /* DiagArray188 */ diag::warn_compound_token_split_by_macro, -1,
  /* DiagArray189 */ diag::warn_compound_token_split_by_whitespace, -1,
  /* DiagArray190 */ diag::ext_typecheck_cond_pointer_integer_mismatch, -1,
  /* DiagArray191 */ diag::warn_maybe_uninit_var, -1,
  /* DiagArray192 */ diag::warn_module_config_macro_undef, -1,
  /* DiagArray193 */ diag::warn_impcast_integer_precision_constant, -1,
  /* DiagArray194 */ diag::warn_is_constant_evaluated_always_true_constexpr, -1,
  /* DiagArray195 */ diag::warn_logical_instead_of_bitwise, -1,
  /* DiagArray196 */ diag::warn_cxx14_compat_constexpr_not_const, -1,
  /* DiagArray197 */ diag::warn_attr_on_unconsumable_class, diag::warn_loop_state_mismatch, diag::warn_param_return_typestate_mismatch, diag::warn_param_typestate_mismatch, diag::warn_return_typestate_for_unconsumable_type, diag::warn_return_typestate_mismatch, diag::warn_use_in_invalid_state, diag::warn_use_of_temp_in_invalid_state, -1,
  /* DiagArray198 */ diag::warn_hlsl_impcast_vector_truncation, diag::warn_impcast_complex_scalar, diag::warn_impcast_vector_scalar, diag::warn_opencl_generic_address_space_arg, diag::warn_template_arg_negative, diag::warn_template_arg_too_large, -1,
  /* DiagArray200 */ diag::warn_non_aligned_allocation_function, -1,
  /* DiagArray201 */ diag::warn_coroutine_handle_address_invalid_return_type, -1,
  /* DiagArray202 */ diag::warn_coroutine_promise_unhandled_exception_required_with_exceptions, -1,
  /* DiagArray203 */ diag::warn_unreachable_default, -1,
  /* DiagArray205 */ diag::warn_objc_cdirective_format_string, -1,
  /* DiagArray206 */ diag::warn_ctad_maybe_unsupported, -1,
  /* DiagArray208 */ diag::warn_ctu_incompat_triple, -1,
  /* DiagArray209 */ diag::warn_attribute_argument_n_negative, diag::warn_cuda_attr_lambda_position, diag::warn_kern_is_inline, diag::warn_kern_is_method, diag::warn_pragma_unroll_cuda_value_in_parens, -1,
  /* DiagArray210 */ diag::warn_default_atomic_custom_getter_setter, -1,
  /* DiagArray211 */ diag::ext_cxx11_attr_placement, -1,
  /* DiagArray212 */ diag::warn_dangling_variable, diag::warn_unsupported_lifetime_extension, -1,
  /* DiagArray213 */ diag::warn_dangling_pointer_assignment, -1,
  /* DiagArray214 */ diag::warn_dangling_lifetime_pointer_assignment, -1,
  /* DiagArray215 */ diag::warn_dangling_else, -1,
  /* DiagArray216 */ diag::warn_bind_ref_member_to_parameter, diag::warn_dangling_member, diag::warn_init_ptr_member_to_parameter_addr, diag::warn_new_dangling_reference, -1,
  /* DiagArray217 */ diag::warn_dangling_lifetime_pointer, diag::warn_dangling_lifetime_pointer_member, -1,
  /* DiagArray218 */ diag::warn_new_dangling_initializer_list, -1,
  /* DiagArray219 */ diag::warn_drv_darwin_sdk_invalid_settings, -1,
  /* DiagArray220 */ diag::warn_pp_date_time, -1,
  /* DiagArray221 */ diag::warn_dealloc_in_category, -1,
  /* DiagArray222 */ diag::warn_debug_compression_unavailable, -1,
  /* DiagArray223 */ diag::ext_mixed_decls_code, diag::warn_mixed_decls_code, -1,
  /* DiagArray224 */ diag::warn_defaulted_comparison_deleted, diag::warn_defaulted_method_deleted, -1,
  /* DiagArray225 */ diag::warn_drv_delayed_template_parsing_after_cxx20, -1,
  /* DiagArray226 */ diag::warn_delegating_ctor_cycle, -1,
  /* DiagArray227 */ diag::warn_delete_abstract_non_virtual_dtor, -1,
  /* DiagArray228 */ diag::ext_delete_void_ptr_operand, diag::warn_delete_incomplete, -1,
  /* DiagArray229 */ diag::warn_delete_non_virtual_dtor, -1,
  /* DiagArray231 */ diag::ext_delimited_escape_sequence, -1,
  /* DiagArray232 */ diag::warn_deprecated_lax_vec_conv_all, -1,
  /* DiagArray233 */ diag::warn_O4_is_O3, diag::warn_access_decl_deprecated, diag::warn_drv_deprecated_arg, diag::warn_drv_deprecated_custom, diag::warn_drv_treating_input_as_cxx, diag::warn_omp_depend_in_ordered_deprecated, diag::warn_omp_minus_in_reduction_deprecated, diag::warn_option_invalid_ocl_version, diag::warn_vector_long_decl_spec_combination, -1,
  /* DiagArray234 */ diag::warn_deprecated_altivec_src_compat, -1,
  /* DiagArray235 */ diag::warn_arith_conv_mixed_anon_enum_types_cxx20, -1,
  /* DiagArray236 */ diag::warn_depr_array_comparison, -1,
  /* DiagArray237 */ diag::warn_deprecated_noreturn_spelling, diag::warn_type_attribute_deprecated_on_decl, diag::warn_vector_mode_deprecated, -1,
  /* DiagArray238 */ diag::warn_deprecated_builtin, -1,
  /* DiagArray239 */ diag::warn_deprecated_comma_subscript, -1,
  /* DiagArray240 */ diag::warn_deprecated_copy, -1,
  /* DiagArray242 */ diag::warn_deprecated_copy_with_dtor, -1,
  /* DiagArray243 */ diag::warn_deprecated_copy_with_user_provided_copy, -1,
  /* DiagArray244 */ diag::warn_deprecated_copy_with_user_provided_dtor, -1,
  /* DiagArray245 */ diag::warn_deprecated_for_co_await, -1,
  /* DiagArray246 */ diag::warn_atl_uuid_deprecated, diag::warn_cstyle_param, diag::warn_deprecated, diag::warn_deprecated_fwdclass_message, diag::warn_deprecated_message, diag::warn_property_method_deprecated, -1,
  /* DiagArray247 */ diag::warn_exception_spec_deprecated, -1,
  /* DiagArray248 */ diag::warn_comparison_mixed_enum_types_cxx20, -1,
  /* DiagArray249 */ diag::warn_conditional_mixed_enum_types_cxx20, -1,
  /* DiagArray250 */ diag::warn_arith_conv_mixed_enum_types_cxx20, -1,
  /* DiagArray251 */ diag::warn_arith_conv_enum_float_cxx20, -1,
  /* DiagArray252 */ diag::warn_deprecated_def, diag::warn_unavailable_def, -1,
  /* DiagArray253 */ diag::warn_increment_bool, -1,
  /* DiagArray254 */ diag::warn_deprecated_literal_operator_id, -1,
  /* DiagArray255 */ diag::warn_deprecated_module_dot_map, -1,
  /* DiagArray256 */ diag::warn_drv_deprecated_arg_no_relaxed_template_template_args, -1,
  /* DiagArray257 */ diag::warn_non_prototype_changes_behavior, diag::warn_strict_uses_without_prototype, -1,
  /* DiagArray258 */ diag::warn_objc_isa_assign, diag::warn_objc_isa_use, -1,
  /* DiagArray259 */ diag::warn_objc_pointer_masking, -1,
  /* DiagArray260 */ diag::warn_objc_pointer_masking_performSelector, -1,
  /* DiagArray261 */ diag::warn_drv_deprecated_arg_ofast, -1,
  /* DiagArray262 */ diag::warn_pragma_deprecated_macro_use, -1,
  /* DiagArray263 */ diag::warn_deprecated_redundant_constexpr_static_def, -1,
  /* DiagArray264 */ diag::warn_deprecated_register, -1,
  /* DiagArray265 */ diag::warn_deprecated_this_capture, -1,
  /* DiagArray266 */ diag::warn_ext_int_deprecated, -1,
  /* DiagArray267 */ diag::warn_deprecated_increment_decrement_volatile, diag::warn_deprecated_simple_assign_volatile, diag::warn_deprecated_volatile_param, diag::warn_deprecated_volatile_return, diag::warn_deprecated_volatile_structured_binding, -1,
  /* DiagArray269 */ diag::warn_direct_ivar_access, -1,
  /* DiagArray270 */ diag::pp_disabled_macro_expansion, -1,
  /* DiagArray273 */ diag::warn_conflicting_param_modifiers, diag::warn_conflicting_ret_type_modifiers, -1,
  /* DiagArray275 */ diag::warn_remainder_division_by_zero, -1,
  /* DiagArray276 */ diag::warn_attribute_dll_redeclaration, -1,
  /* DiagArray277 */ diag::warn_attribute_dllexport_explicit_instantiation_decl, -1,
  /* DiagArray278 */ diag::warn_attribute_dllimport_static_field_definition, -1,
  /* DiagArray279 */ diag::warn_doc_api_container_decl_mismatch, diag::warn_doc_block_command_duplicate, diag::warn_doc_block_command_empty_paragraph, diag::warn_doc_container_decl_mismatch, diag::warn_doc_function_method_decl_mismatch, diag::warn_doc_html_start_tag_expected_ident_or_greater, diag::warn_doc_html_start_tag_expected_quoted_string, diag::warn_doc_inline_command_not_enough_arguments, diag::warn_doc_param_duplicate, diag::warn_doc_param_invalid_direction, diag::warn_doc_param_not_attached_to_a_function_decl, diag::warn_doc_param_not_found, diag::warn_doc_returns_attached_to_a_void_function, diag::warn_doc_returns_not_attached_to_a_function_decl, diag::warn_doc_tparam_duplicate, diag::warn_doc_tparam_not_attached_to_a_template_decl, diag::warn_doc_tparam_not_found, diag::warn_not_a_doxygen_trailing_member_comment, diag::warn_splice_in_doxygen_comment, diag::warn_verbatim_block_end_without_start, -1,
  /* DiagArray280 */ diag::warn_doc_deprecated_not_sync, -1,
  /* DiagArray281 */ diag::warn_doc_html_end_forbidden, diag::warn_doc_html_end_unbalanced, diag::warn_doc_html_missing_end_tag, diag::warn_doc_html_start_end_mismatch, -1,
  /* DiagArray282 */ diag::warn_doc_param_spaces_in_direction, -1,
  /* DiagArray283 */ diag::warn_correct_comment_command_name, diag::warn_unknown_comment_command_name, -1,
  /* DiagArray284 */ diag::ext_dollar_in_identifier, -1,
  /* DiagArray285 */ diag::warn_impcast_double_promotion, -1,
  /* DiagArray286 */ diag::ext_dtor_name_ambiguous, diag::ext_dtor_named_in_wrong_scope, diag::ext_qualified_dtor_named_in_lexical_scope, -1,
  /* DiagArray287 */ diag::ext_destructor_typedef_name, -1,
  /* DiagArray288 */ diag::ext_duplicate_declspec, diag::ext_warn_duplicate_declspec, diag::warn_attribute_address_multiple_identical_qualifiers, diag::warn_duplicate_declspec, -1,
  /* DiagArray289 */ diag::warn_duplicate_enum_values, -1,
  /* DiagArray290 */ diag::warn_method_param_declaration, -1,
  /* DiagArray291 */ diag::warn_duplicate_method_decl, -1,
  /* DiagArray292 */ diag::warn_duplicate_protocol_def, -1,
  /* DiagArray293 */ diag::warn_drv_dxc_missing_dxv, -1,
  /* DiagArray294 */ diag::warn_dyn_class_memaccess, -1,
  /* DiagArray295 */ diag::ext_dynamic_exception_spec, -1,
  /* DiagArray296 */ diag::warn_eagerly_load_for_standard_cplusplus_modules, -1,
  /* DiagArray298 */ diag::ext_enum_base_in_type_specifier, -1,
  /* DiagArray299 */ diag::ext_elaborated_enum_class, -1,
  /* DiagArray300 */ diag::ext_embedded_directive, -1,
  /* DiagArray301 */ diag::warn_empty_for_body, diag::warn_empty_if_body, diag::warn_empty_range_based_for_body, diag::warn_empty_switch_body, diag::warn_empty_while_body, -1,
  /* DiagArray302 */ diag::ext_decomp_decl_empty, -1,
  /* DiagArray303 */ diag::warn_empty_init_statement, -1,
  /* DiagArray304 */ diag::ext_empty_translation_unit, -1,
  /* DiagArray305 */ diag::warn_incomplete_encoded_type, -1,
  /* DiagArray307 */ diag::warn_comparison_mixed_enum_types, -1,
  /* DiagArray308 */ diag::warn_conditional_mixed_enum_types, -1,
  /* DiagArray309 */ diag::warn_comparison_of_mixed_enum_types_switch, -1,
  /* DiagArray310 */ diag::warn_constexpr_unscoped_enum_out_of_range, -1,
  /* DiagArray311 */ diag::warn_impcast_different_enum_types, -1,
  /* DiagArray312 */ diag::warn_arith_conv_mixed_enum_types, -1,
  /* DiagArray313 */ diag::warn_arith_conv_enum_float, -1,
  /* DiagArray314 */ diag::ext_enum_too_large, diag::ext_enumerator_increment_too_large, -1,
  /* DiagArray315 */ diag::warn_cdtor_function_try_handler_mem_expr, diag::warn_exception_caught_by_earlier_handler, diag::warn_throw_in_noexcept_func, -1,
  /* DiagArray316 */ diag::ext_excess_initializers, diag::ext_excess_initializers_for_sizeless_type, diag::ext_excess_initializers_in_char_array_initializer, diag::ext_initializer_string_for_char_array_too_long, -1,
  /* DiagArray317 */ diag::warn_anyx86_excessive_regsave, -1,
  /* DiagArray318 */ diag::warn_exit_time_destructor, -1,
  /* DiagArray319 */ diag::warn_defined_in_function_type_macro, diag::warn_defined_in_object_type_macro, -1,
  /* DiagArray320 */ diag::warn_experimental_header_unit, -1,
  /* DiagArray321 */ diag::warn_direct_initialize_call, diag::warn_direct_super_initialize_call, -1,
  /* DiagArray322 */ diag::warn_arc_strong_pointer_objc_pointer, -1,
  /* DiagArray323 */ diag::ext_explicit_specialization_storage_class, -1,
  /* DiagArray325 */ diag::warn_zero_size_struct_union_in_extern_c, -1,
  /* DiagArray326 */ diag::warn_extern_init, -1,
  /* DiagArray328 */ diag::warn_namespace_member_extra_qualification, -1,
  /* DiagArray329 */ diag::ext_extra_semi, diag::warn_extra_semi_after_mem_fn_def, -1,
  /* DiagArray330 */ diag::warn_null_statement, -1,
  /* DiagArray331 */ diag::ext_pp_extra_tokens_at_eol, diag::warn_omp_extra_tokens_at_eol, -1,
  /* DiagArray332 */ diag::warn_missing_symbol_graph_dir, -1,
  /* DiagArray333 */ diag::warn_final_dtor_non_final_class, -1,
  /* DiagArray334 */ diag::warn_pragma_final_macro, -1,
  /* DiagArray335 */ diag::ext_clang_c_enum_fixed_underlying_type, -1,
  /* DiagArray336 */ diag::warn_fixedpoint_constant_overflow, -1,
  /* DiagArray337 */ diag::warn_flag_enum_constant_out_of_range, -1,
  /* DiagArray338 */ diag::ext_flexible_array_in_array, diag::ext_flexible_array_in_struct, -1,
  /* DiagArray339 */ diag::warn_impcast_float_integer, -1,
  /* DiagArray340 */ diag::warn_floatingpoint_eq, -1,
  /* DiagArray341 */ diag::warn_impcast_float_to_integer, diag::warn_impcast_float_to_integer_out_of_range, -1,
  /* DiagArray342 */ diag::warn_impcast_float_to_integer_zero, -1,
  /* DiagArray343 */ diag::warn_redundant_loop_iteration, diag::warn_variables_not_in_loop_body, -1,
  /* DiagArray344 */ diag::warn_format_P_no_precision, diag::warn_format_P_with_objc_pointer, diag::warn_format_argument_needs_cast, diag::warn_format_bool_as_character, diag::warn_format_conversion_argument_type_mismatch, diag::warn_format_invalid_annotation, diag::warn_format_invalid_positional_specifier, diag::warn_format_mix_positional_nonpositional_args, diag::warn_format_nonsensical_length, diag::warn_format_string_is_wide_literal, diag::warn_format_zero_positional_specifier, diag::warn_missing_format_string, diag::warn_printf_ObjCflags_without_ObjCConversion, diag::warn_printf_asterisk_missing_arg, diag::warn_printf_asterisk_wrong_type, diag::warn_printf_empty_objc_flag, diag::warn_printf_format_string_contains_null_char, diag::warn_printf_format_string_not_null_terminated, diag::warn_printf_ignored_flag, diag::warn_printf_incomplete_specifier, diag::warn_printf_invalid_objc_flag, diag::warn_printf_narg_not_supported, diag::warn_printf_nonsensical_flag, diag::warn_printf_nonsensical_optional_amount, diag::warn_printf_positional_arg_exceeds_data_args, diag::warn_scanf_nonzero_width, diag::warn_scanf_scanlist_incomplete, -1,
  /* DiagArray345 */ diag::warn_printf_data_arg_not_used, -1,
  /* DiagArray346 */ diag::warn_printf_insufficient_data_args, -1,
  /* DiagArray347 */ diag::warn_format_invalid_conversion, -1,
  /* DiagArray348 */ diag::warn_format_non_standard, diag::warn_format_non_standard_conversion_spec, diag::warn_format_non_standard_positional_arg, -1,
  /* DiagArray349 */ diag::warn_format_nonliteral, -1,
  /* DiagArray350 */ diag::warn_format_overflow, -1,
  /* DiagArray351 */ diag::warn_format_overflow_non_kprintf, -1,
  /* DiagArray352 */ diag::warn_format_argument_needs_cast_pedantic, diag::warn_format_conversion_argument_type_mismatch_pedantic, -1,
  /* DiagArray353 */ diag::warn_format_nonliteral_noargs, -1,
  /* DiagArray354 */ diag::warn_format_conversion_argument_type_mismatch_signedness, -1,
  /* DiagArray355 */ diag::warn_format_truncation, -1,
  /* DiagArray356 */ diag::warn_format_truncation_non_kprintf, -1,
  /* DiagArray357 */ diag::warn_format_conversion_argument_type_mismatch_confusion, -1,
  /* DiagArray359 */ diag::warn_empty_format_string, -1,
  /* DiagArray361 */ diag::warn_fortify_scanf_overflow, diag::warn_fortify_source_overflow, diag::warn_fortify_source_size_mismatch, diag::warn_fortify_strlen_overflow, -1,
  /* DiagArray362 */ diag::warn_four_char_character_literal, -1,
  /* DiagArray363 */ diag::warn_frame_address, -1,
  /* DiagArray364 */ diag::warn_fe_backend_frame_larger_than, diag::warn_fe_frame_larger_than, -1,
  /* DiagArray366 */ diag::warn_framework_include_private_from_public, -1,
  /* DiagArray367 */ diag::warn_free_nonheap_object, -1,
  /* DiagArray368 */ diag::ext_enum_friend, -1,
  /* DiagArray369 */ diag::warn_function_def_in_objc_container, -1,
  /* DiagArray370 */ diag::warn_conflicting_func_effects, diag::warn_func_effect_calls_expr_without_effect, diag::warn_func_effect_calls_func_without_effect, diag::warn_func_effect_violation, diag::warn_invalid_add_func_effects, diag::warn_mismatched_func_effect_override, diag::warn_mismatched_func_effect_redeclaration, -1,
  /* DiagArray371 */ diag::warn_dispatch_body_ignored, diag::warn_multiversion_duplicate_entries, diag::warn_target_clone_duplicate_options, diag::warn_target_clone_no_impact_options, -1,
  /* DiagArray372 */ diag::warn_drv_fuse_ld_path, -1,
  /* DiagArray375 */ diag::ext_clang_diagnose_if, diag::ext_clang_enable_if, diag::ext_warn_gnu_final, diag::warn_attribute_on_function_definition, diag::warn_break_binds_to_switch, diag::warn_cleanup_ext, diag::warn_gcc_attribute_location, diag::warn_gcc_ignores_type_attr, diag::warn_gcc_requires_variadic_function, diag::warn_gcc_variable_decl_in_for_loop, diag::warn_loop_ctrl_binds_to_inner, -1,
  /* DiagArray376 */ diag::warn_global_constructor, diag::warn_global_destructor, -1,
  /* DiagArray377 */ diag::warn_drv_global_isel_incomplete, diag::warn_drv_global_isel_incomplete_opt, -1,
  /* DiagArray379 */ diag::ext_alignof_expr, -1,
  /* DiagArray380 */ diag::ext_gnu_anonymous_struct, -1,
  /* DiagArray381 */ diag::ext_array_init_parens, -1,
  /* DiagArray382 */ diag::ext_auto_type, -1,
  /* DiagArray384 */ diag::ext_gnu_case_range, -1,
  /* DiagArray385 */ diag::ext_integer_complex, -1,
  /* DiagArray386 */ diag::ext_array_init_copy, -1,
  /* DiagArray387 */ diag::ext_gnu_conditional_expr, -1,
  /* DiagArray388 */ diag::ext_gnu_array_range, diag::ext_gnu_missing_equal_designator, diag::ext_gnu_old_style_field_designator, -1,
  /* DiagArray390 */ diag::ext_empty_struct_union, diag::ext_flexible_array_empty_aggregate_gnu, diag::ext_no_named_members_in_struct_union, -1,
  /* DiagArray391 */ diag::ext_flexible_array_init, -1,
  /* DiagArray392 */ diag::ext_flexible_array_union_gnu, -1,
  /* DiagArray393 */ diag::ext_expr_not_ice, diag::ext_in_class_initializer_non_constant, diag::ext_vla_folded_to_constant, -1,
  /* DiagArray394 */ diag::ext_imaginary_constant, -1,
  /* DiagArray395 */ diag::ext_pp_include_next_directive, -1,
  /* DiagArray396 */ diag::warn_gnu_inline_cplusplus_without_extern, -1,
  /* DiagArray397 */ diag::ext_gnu_address_of_label, diag::ext_gnu_indirect_goto, -1,
  /* DiagArray398 */ diag::ext_pp_gnu_line_directive, -1,
  /* DiagArray399 */ diag::warn_gnu_null_ptr_arith, -1,
  /* DiagArray401 */ diag::ext_gnu_ptr_func_arith, diag::ext_gnu_subscript_void_type, diag::ext_gnu_void_ptr, -1,
  /* DiagArray402 */ diag::ext_forward_ref_enum_def, -1,
  /* DiagArray403 */ diag::ext_gnu_statement_expr, -1,
  /* DiagArray404 */ diag::ext_gnu_statement_expr_macro, -1,
  /* DiagArray405 */ diag::ext_in_class_initializer_float_type, -1,
  /* DiagArray406 */ diag::ext_string_literal_operator_template, -1,
  /* DiagArray407 */ diag::ext_typecheck_cast_to_union, -1,
  /* DiagArray408 */ diag::ext_variable_sized_type_in_struct, -1,
  /* DiagArray409 */ diag::ext_pp_line_zero, -1,
  /* DiagArray410 */ diag::ext_paste_comma, -1,
  /* DiagArray411 */ diag::warn_maybe_capture_bad_target_this_ptr, -1,
  /* DiagArray412 */ diag::warn_header_guard, -1,
  /* DiagArray413 */ diag::warn_using_directive_in_header, -1,
  /* DiagArray414 */ diag::warn_next_larger_fp_type_same_size_than_fp, -1,
  /* DiagArray415 */ diag::warn_hip_omp_target_directives, -1,
  /* DiagArray416 */ diag::warn_ignored_hip_only_option, -1,
  /* DiagArray417 */ diag::warn_hlsl_availability, diag::warn_hlsl_availability_unavailable, -1,
  /* DiagArray418 */ diag::ext_hlsl_access_specifiers, -1,
  /* DiagArray419 */ diag::warn_condition_is_idiomatic_assignment, -1,
  /* DiagArray420 */ diag::ext_cannot_use_trivial_abi, diag::warn_alias_to_weak_alias, diag::warn_alias_with_section, diag::warn_aligned_attr_underaligned, diag::warn_attr_abi_tag_namespace, diag::warn_attribute_after_definition_ignored, diag::warn_attribute_cmse_entry_static, diag::warn_attribute_dllexport_explicit_instantiation_def, diag::warn_attribute_exclude_from_explicit_instantiation_local_class, diag::warn_attribute_has_no_effect_on_compile_time_if, diag::warn_attribute_has_no_effect_on_infinite_loop, diag::warn_attribute_hybrid_patchable_non_extern, diag::warn_attribute_iboutlet, diag::warn_attribute_ignored, diag::warn_attribute_ignored_for_field_of_type, diag::warn_attribute_ignored_no_calls_in_stmt, diag::warn_attribute_ignored_non_function_pointer, diag::warn_attribute_ignored_on_inline, diag::warn_attribute_ignored_on_non_definition, diag::warn_attribute_invalid_on_definition, diag::warn_attribute_no_decl, diag::warn_attribute_noescape_non_pointer, diag::warn_attribute_nonnull_no_pointers, diag::warn_attribute_nonnull_parm_no_args, diag::warn_attribute_not_on_decl, diag::warn_attribute_pointer_or_reference_only, diag::warn_attribute_pointers_only, diag::warn_attribute_precede_definition, diag::warn_attribute_return_pointers_only, diag::warn_attribute_return_pointers_refs_only, diag::warn_attribute_sentinel_named_arguments, diag::warn_attribute_sentinel_not_variadic, diag::warn_attribute_type_not_supported, diag::warn_attribute_type_not_supported_global, diag::warn_attribute_unknown_visibility, diag::warn_attribute_void_function_method, diag::warn_attribute_weak_on_field, diag::warn_attribute_weak_on_local, diag::warn_attribute_wrong_decl_type, diag::warn_attribute_wrong_decl_type_str, diag::warn_attributes_likelihood_ifstmt_conflict, diag::warn_block_literal_attributes_on_omitted_return_type, diag::warn_cconv_unsupported, diag::warn_const_attr_with_pure_attr, diag::warn_cuda_maxclusterrank_sm_90, diag::warn_cxx11_gnu_attribute_on_type, diag::warn_declspec_allocator_nonpointer, diag::warn_declspec_attribute_ignored, diag::warn_deprecated_anonymous_namespace, diag::warn_deprecated_ignored_on_using, diag::warn_dllimport_dropped_from_inline_function, diag::warn_duplicate_attribute, diag::warn_duplicate_attribute_exact, diag::warn_function_attribute_ignored_in_stmt, diag::warn_function_stmt_attribute_precedence, diag::warn_gc_attribute_weak_on_local, diag::warn_gnu_inline_attribute_requires_inline, diag::warn_ignored_ms_inheritance, diag::warn_ignored_objc_externally_retained, diag::warn_import_on_definition, diag::warn_internal_linkage_local_storage, diag::warn_interrupt_attribute_invalid, diag::warn_microsoft_qualifiers_ignored, diag::warn_mig_server_routine_does_not_return_kern_return_t, diag::warn_mismatched_import, diag::warn_mmap_unknown_attribute, diag::warn_nocf_check_attribute_ignored, diag::warn_noderef_on_non_pointer_or_array, diag::warn_nothrow_attribute_ignored, diag::warn_ns_attribute_wrong_parameter_type, diag::warn_ns_attribute_wrong_return_type, diag::warn_objc_direct_ignored, diag::warn_objc_direct_property_ignored, diag::warn_opencl_attr_deprecated_ignored, diag::warn_pure_function_returns_void, diag::warn_require_const_init_added_too_late, diag::warn_riscv_repeated_interrupt_attribute, diag::warn_sycl_kernel_invalid_template_param_type, diag::warn_sycl_kernel_num_of_function_params, diag::warn_sycl_kernel_num_of_template_params, diag::warn_sycl_kernel_return_type, diag::warn_transparent_union_attribute_field_size_align, diag::warn_transparent_union_attribute_floating, diag::warn_transparent_union_attribute_not_definition, diag::warn_transparent_union_attribute_zero_fields, diag::warn_type_attribute_wrong_type, diag::warn_unhandled_ms_attribute_ignored, diag::warn_unsupported_target_attribute, diag::warn_unused_result_typedef_unsupported_spelling, diag::warn_wrong_clang_attr_namespace, -1,
  /* DiagArray421 */ diag::warn_missing_sdksettings_for_availability_checking, -1,
  /* DiagArray422 */ diag::warn_drv_pch_ignoring_gch_dir, diag::warn_drv_pch_ignoring_gch_file, -1,
  /* DiagArray423 */ diag::warn_drv_unsupported_opt_for_target, diag::warn_ignored_gcc_optimization, -1,
  /* DiagArray424 */ diag::warn_pragma_intrinsic_builtin, -1,
  /* DiagArray426 */ diag::warn_clause_expected_string, diag::warn_pragma_align_expected_equal, diag::warn_pragma_align_invalid_option, diag::warn_pragma_comment_ignored, diag::warn_pragma_debug_dependent_argument, diag::warn_pragma_debug_missing_argument, diag::warn_pragma_debug_missing_command, diag::warn_pragma_debug_unexpected_argument, diag::warn_pragma_debug_unexpected_command, diag::warn_pragma_debug_unknown_module, diag::warn_pragma_expected_action_or_r_paren, diag::warn_pragma_expected_colon, diag::warn_pragma_expected_colon_r_paren, diag::warn_pragma_expected_comma, diag::warn_pragma_expected_identifier, diag::warn_pragma_expected_init_seg, diag::warn_pragma_expected_integer, diag::warn_pragma_expected_lparen, diag::warn_pragma_expected_non_wide_string, diag::warn_pragma_expected_predicate, diag::warn_pragma_expected_punc, diag::warn_pragma_expected_rparen, diag::warn_pragma_expected_section_label_or_name, diag::warn_pragma_expected_section_name, diag::warn_pragma_expected_section_push_pop_or_name, diag::warn_pragma_expected_string, diag::warn_pragma_extra_tokens_at_eol, diag::warn_pragma_force_cuda_host_device_bad_arg, diag::warn_pragma_fp_ignored, diag::warn_pragma_init_seg_unsupported_target, diag::warn_pragma_invalid_action, diag::warn_pragma_invalid_argument, diag::warn_pragma_invalid_specific_action, diag::warn_pragma_missing_argument, diag::warn_pragma_ms_fenv_access, diag::warn_pragma_ms_struct, diag::warn_pragma_options_align_reset_failed, diag::warn_pragma_options_expected_align, diag::warn_pragma_pack_invalid_alignment, diag::warn_pragma_pack_malformed, diag::warn_pragma_pop_failed, diag::warn_pragma_pop_macro_no_push, diag::warn_pragma_unknown_extension, diag::warn_pragma_unsupported_action, diag::warn_pragma_unsupported_extension, diag::warn_pragma_unused_expected_var, diag::warn_pragma_unused_expected_var_arg, diag::warn_pragma_unused_undeclared_var, diag::warn_stdc_unknown_rounding_mode, -1,
  /* DiagArray427 */ diag::warn_arc_lifetime_result_type, diag::warn_block_literal_qualifiers_on_omitted_return_type, diag::warn_qual_return_type, diag::warn_typecheck_function_qualifiers_ignored, -1,
  /* DiagArray428 */ diag::warn_typecheck_reference_qualifiers, -1,
  /* DiagArray430 */ diag::warn_auto_implicit_atomic_property, diag::warn_implicit_atomic_property, -1,
  /* DiagArray431 */ diag::warn_impcast_integer_float_precision_constant, -1,
  /* DiagArray432 */ diag::warn_impcast_floating_point_to_bool, -1,
  /* DiagArray433 */ diag::ext_implicit_exception_spec_mismatch, -1,
  /* DiagArray434 */ diag::warn_unannotated_fallthrough, -1,
  /* DiagArray435 */ diag::warn_unannotated_fallthrough_per_function, -1,
  /* DiagArray436 */ diag::warn_impcast_fixed_point_range, -1,
  /* DiagArray437 */ diag::warn_impcast_float_precision, diag::warn_impcast_float_result_precision, -1,
  /* DiagArray438 */ diag::ext_implicit_function_decl_c99, diag::ext_implicit_lib_function_decl, diag::ext_implicit_lib_function_decl_c99, diag::warn_builtin_unknown, diag::warn_implicit_function_decl, -1,
  /* DiagArray439 */ diag::ext_missing_type_specifier, diag::ext_param_not_declared, diag::warn_missing_type_specifier, -1,
  /* DiagArray440 */ diag::warn_impcast_high_order_zero_bits, diag::warn_impcast_integer_precision, -1,
  /* DiagArray441 */ diag::warn_impcast_integer_float_precision, -1,
  /* DiagArray442 */ diag::warn_implicitly_retains_self, -1,
  /* DiagArray443 */ diag::ext_integer_literal_too_large_for_signed, -1,
  /* DiagArray445 */ diag::ext_pp_import_directive, -1,
  /* DiagArray446 */ diag::warn_inaccessible_base_class, -1,
  /* DiagArray447 */ diag::warn_pp_include_angled_in_module_purview, -1,
  /* DiagArray448 */ diag::pp_include_next_absolute_path, -1,
  /* DiagArray449 */ diag::pp_include_next_in_primary, -1,
  /* DiagArray450 */ diag::warn_deep_exception_specs_differ, diag::warn_incompatible_exception_specs, -1,
  /* DiagArray451 */ diag::ext_typecheck_convert_incompatible_function_pointer, -1,
  /* DiagArray452 */ diag::warn_typecheck_convert_incompatible_function_pointer_strict, -1,
  /* DiagArray453 */ diag::warn_redecl_library_builtin, -1,
  /* DiagArray454 */ diag::warn_section_msvc_compat, -1,
  /* DiagArray455 */ diag::warn_cxx_ms_struct, diag::warn_npot_ms_struct, -1,
  /* DiagArray456 */ diag::ext_typecheck_convert_incompatible_pointer, -1,
  /* DiagArray457 */ diag::ext_nested_pointer_qualifier_mismatch, diag::ext_typecheck_convert_discards_qualifiers, diag::warn_bad_cxx_cast_nested_pointer_addr_space, -1,
  /* DiagArray458 */ diag::warn_property_types_are_incompatible, -1,
  /* DiagArray459 */ diag::warn_incompatible_sysroot, -1,
  /* DiagArray460 */ diag::warn_mmap_incomplete_framework_module_declaration, -1,
  /* DiagArray461 */ diag::warn_undef_method_impl, -1,
  /* DiagArray463 */ diag::warn_implicit_decl_no_jmp_buf, -1,
  /* DiagArray464 */ diag::warn_missing_submodule, diag::warn_mmap_umbrella_dir_not_found, diag::warn_uncovered_module_header, -1,
  /* DiagArray465 */ diag::warn_redeclaration_without_attribute_prev_attribute_ignored, diag::warn_redeclaration_without_import_attribute, -1,
  /* DiagArray466 */ diag::warn_inconsistent_destructor_marked_not_override_overriding, -1,
  /* DiagArray467 */ diag::warn_inconsistent_function_marked_not_override_overriding, -1,
  /* DiagArray468 */ diag::ext_increment_bool, -1,
  /* DiagArray469 */ diag::remark_index_producing_module_file_data, -1,
  /* DiagArray470 */ diag::warn_infinite_recursive_function, -1,
  /* DiagArray472 */ diag::ext_initializer_overrides, diag::ext_initializer_union_overrides, diag::warn_initializer_overrides, -1,
  /* DiagArray473 */ diag::ext_out_of_line_qualified_id_type_names_constructor, -1,
  /* DiagArray475 */ diag::warn_fe_inline_asm, -1,
  /* DiagArray476 */ diag::warn_inline_namespace_reopened_noninline, -1,
  /* DiagArray477 */ diag::ext_operator_new_delete_declared_inline, -1,
  /* DiagArray478 */ diag::warn_dylib_symbol_flags_mismatch, diag::warn_glob_did_not_match, diag::warn_header_availability_mismatch, diag::warn_header_hidden_symbol, diag::warn_header_symbol_flags_mismatch, diag::warn_header_symbol_missing, diag::warn_library_hidden_symbol, diag::warn_library_missing_symbol, diag::warn_no_such_excluded_header_file, diag::warn_platform_mismatch, diag::warn_rpaths_mismatch, diag::warn_rpaths_missing, diag::warn_target, -1,
  /* DiagArray479 */ diag::warn_explicit_instantiation_after_specialization, -1,
  /* DiagArray480 */ diag::ext_typecheck_convert_int_pointer, diag::ext_typecheck_convert_pointer_int, -1,
  /* DiagArray482 */ diag::warn_enum_constant_in_bool_context, diag::warn_left_shift_in_bool_context, -1,
  /* DiagArray483 */ diag::warn_int_to_pointer_cast, -1,
  /* DiagArray484 */ diag::warn_int_to_void_pointer_cast, -1,
  /* DiagArray485 */ diag::warn_integer_constant_overflow, -1,
  /* DiagArray486 */ diag::warn_drv_missing_plugin_arg, diag::warn_drv_missing_plugin_name, diag::warn_drv_msp430_hwmult_mismatch, diag::warn_drv_msp430_hwmult_no_device, diag::warn_drv_msp430_hwmult_unsupported, diag::warn_drv_object_size_disabled_O0, diag::warn_drv_optimization_value, diag::warn_fe_backend_invalid_feature_flag, diag::warn_fe_backend_readonly_feature_flag, diag::warn_target_unrecognized_env, diag::warn_target_unsupported_extension, -1,
  /* DiagArray487 */ diag::ext_constexpr_function_never_constant_expr, -1,
  /* DiagArray488 */ diag::warn_invalid_feature_combination, -1,
  /* DiagArray489 */ diag::warn_iboutlet_object_type, diag::warn_iboutletcollection_property_assign, -1,
  /* DiagArray490 */ diag::warn_invalid_initializer_from_system_header, -1,
  /* DiagArray491 */ diag::warn_invalid_ios_deployment_target, -1,
  /* DiagArray492 */ diag::warn_attribute_no_builtin_invalid_builtin_name, -1,
  /* DiagArray493 */ diag::warn_falloff_noreturn_function, diag::warn_noreturn_function_has_return_expr, -1,
  /* DiagArray494 */ diag::ext_offsetof_non_pod_type, diag::ext_offsetof_non_standardlayout_type, -1,
  /* DiagArray495 */ diag::warn_drv_unable_to_find_directory_expected, -1,
  /* DiagArray496 */ diag::ext_partial_spec_not_more_specialized_than_primary, -1,
  /* DiagArray498 */ diag::ext_empty_character, diag::ext_unterminated_char_or_string, -1,
  /* DiagArray499 */ diag::warn_bad_character_encoding, diag::warn_bad_string_encoding, -1,
  /* DiagArray500 */ diag::warn_static_assert_message_constexpr, -1,
  /* DiagArray501 */ diag::ext_pp_bad_paste_ms, -1,
  /* DiagArray502 */ diag::warn_unevaluated_string_prefix, -1,
  /* DiagArray503 */ diag::warn_invalid_utf8_in_comment, -1,
  /* DiagArray504 */ diag::warn_jump_out_of_seh_finally, -1,
  /* DiagArray505 */ diag::ext_keyword_as_ident, -1,
  /* DiagArray506 */ diag::warn_pp_macro_hides_keyword, -1,
  /* DiagArray507 */ diag::ext_param_promoted_not_compatible_with_prototype, -1,
  /* DiagArray508 */ diag::ext_token_used, -1,
  /* DiagArray509 */ diag::warn_parameter_size, diag::warn_return_value_size, -1,
  /* DiagArray511 */ diag::warn_fe_linking_module, -1,
  /* DiagArray512 */ diag::warn_impcast_literal_float_to_integer, diag::warn_impcast_literal_float_to_integer_out_of_range, -1,
  /* DiagArray513 */ diag::warn_float_compare_literal, diag::warn_float_overflow, diag::warn_float_underflow, -1,
  /* DiagArray514 */ diag::ext_template_arg_local_type, -1,
  /* DiagArray515 */ diag::warn_logical_not_on_lhs_of_check, -1,
  /* DiagArray516 */ diag::warn_logical_and_in_logical_or, -1,
  /* DiagArray517 */ diag::ext_c99_longlong, -1,
  /* DiagArray519 */ diag::ext_pp_macro_redef, -1,
  /* DiagArray520 */ diag::ext_main_used, diag::ext_noreturn_main, diag::ext_variadic_main, diag::warn_main_one_arg, diag::warn_main_redefined, diag::warn_main_returns_bool_literal, diag::warn_static_main, -1,
  /* DiagArray521 */ diag::ext_main_returns_nonint, -1,
  /* DiagArray522 */ diag::warn_has_warning_invalid_option, -1,
  /* DiagArray523 */ diag::ext_many_braces_around_init, -1,
  /* DiagArray524 */ diag::ext_mathematical_notation, -1,
  /* DiagArray525 */ diag::warn_max_tokens, diag::warn_max_tokens_total, -1,
  /* DiagArray526 */ diag::warn_max_unsigned_zero, -1,
  /* DiagArray527 */ diag::warn_suspicious_sizeof_memset, -1,
  /* DiagArray528 */ diag::warn_memsize_comparison, -1,
  /* DiagArray529 */ diag::warn_non_contravariant_param_types, diag::warn_non_covariant_ret_types, -1,
  /* DiagArray531 */ diag::ext_ms_abstract_keyword, -1,
  /* DiagArray532 */ diag::ext_anonymous_record_with_type, diag::ext_ms_anonymous_record, -1,
  /* DiagArray533 */ diag::ext_ms_cast_fn_obj, diag::ext_ms_impcast_fn_obj, -1,
  /* DiagArray534 */ diag::ext_charize_microsoft, -1,
  /* DiagArray535 */ diag::ext_comment_paste_microsoft, -1,
  /* DiagArray536 */ diag::ext_default_init_const, -1,
  /* DiagArray537 */ diag::ext_pp_operator_used_as_macro_name, -1,
  /* DiagArray538 */ diag::ext_param_default_argument_redefinition, -1,
  /* DiagArray539 */ diag::warn_attribute_section_drectve, -1,
  /* DiagArray540 */ diag::ext_ctrl_z_eof_microsoft, -1,
  /* DiagArray541 */ diag::ext_ms_forward_ref_enum, -1,
  /* DiagArray542 */ diag::ext_enumerator_too_large, -1,
  /* DiagArray543 */ diag::ext_ellipsis_exception_spec, diag::ext_incomplete_in_exception_spec, diag::ext_mismatched_exception_spec, diag::ext_mismatched_exception_spec_explicit_instantiation, diag::ext_override_exception_spec, -1,
  /* DiagArray544 */ diag::warn_microsoft_dependent_exists, -1,
  /* DiagArray545 */ diag::ext_ms_explicit_constructor_call, -1,
  /* DiagArray546 */ diag::warn_member_extra_qualification, -1,
  /* DiagArray547 */ diag::ext_ms_c_enum_fixed_underlying_type, -1,
  /* DiagArray548 */ diag::ext_flexible_array_empty_aggregate_ms, diag::ext_flexible_array_union_ms, -1,
  /* DiagArray549 */ diag::ext_goto_into_protected_scope, -1,
  /* DiagArray550 */ diag::ext_ms_ambiguous_direct_base, -1,
  /* DiagArray551 */ diag::ext_pp_include_search_ms, -1,
  /* DiagArray552 */ diag::ext_init_from_predefined, -1,
  /* DiagArray553 */ diag::ext_mutable_reference, -1,
  /* DiagArray554 */ diag::ext_pure_function_definition, -1,
  /* DiagArray555 */ diag::ext_static_non_static, -1,
  /* DiagArray556 */ diag::ext_ms_sealed_keyword, -1,
  /* DiagArray557 */ diag::ext_ms_static_assert, -1,
  /* DiagArray558 */ diag::ext_string_literal_from_predefined, -1,
  /* DiagArray559 */ diag::ext_explicit_instantiation_duplicate, diag::ext_found_in_dependent_base, diag::ext_found_later_in_class, diag::ext_ms_delayed_template_argument, diag::ext_ms_deref_template_argument, diag::ext_ms_template_spec_redecl_out_of_scope, diag::ext_ms_template_type_arg_missing_typename, diag::ext_static_out_of_line, diag::ext_undeclared_unqual_id_with_dependent_base, diag::ext_unqualified_base_class, -1,
  /* DiagArray560 */ diag::ext_template_param_shadow, -1,
  /* DiagArray561 */ diag::ext_union_member_of_reference_type, -1,
  /* DiagArray562 */ diag::ext_friend_tag_redecl_outside_namespace, -1,
  /* DiagArray563 */ diag::ext_ms_using_declaration_inaccessible, -1,
  /* DiagArray564 */ diag::ext_pseudo_dtor_on_void, -1,
  /* DiagArray565 */ diag::warn_profile_data_misexpect, -1,
  /* DiagArray566 */ diag::warn_misleading_indentation, -1,
  /* DiagArray567 */ diag::warn_mismatched_delete_new, -1,
  /* DiagArray568 */ diag::warn_conflicting_param_types, -1,
  /* DiagArray569 */ diag::warn_conflicting_ret_types, -1,
  /* DiagArray570 */ diag::warn_struct_class_previous_tag_mismatch, diag::warn_struct_class_tag_mismatch, -1,
  /* DiagArray571 */ diag::warn_missing_braces, -1,
  /* DiagArray572 */ diag::ext_constinit_missing, -1,
  /* DiagArray573 */ diag::ext_no_declarators, diag::ext_standalone_specifier, diag::ext_typedef_without_a_name, diag::warn_standalone_specifier, -1,
  /* DiagArray574 */ diag::warn_missing_designated_field_initializers, -1,
  /* DiagArray575 */ diag::ext_missing_exception_specification, -1,
  /* DiagArray576 */ diag::warn_missing_field_initializers, -1,
  /* DiagArray578 */ diag::warn_missing_include_dirs, -1,
  /* DiagArray579 */ diag::warn_missing_method_return_type, -1,
  /* DiagArray580 */ diag::warn_drv_missing_multilib, -1,
  /* DiagArray581 */ diag::warn_overriding_method_missing_noescape, -1,
  /* DiagArray582 */ diag::warn_suggest_noreturn_block, diag::warn_suggest_noreturn_function, -1,
  /* DiagArray583 */ diag::warn_cconv_knr, -1,
  /* DiagArray584 */ diag::warn_missing_prototype, -1,
  /* DiagArray585 */ diag::warn_missing_selector_name, -1,
  /* DiagArray586 */ diag::warn_missing_sysroot, -1,
  /* DiagArray587 */ diag::missing_template_arg_list_after_template_kw, -1,
  /* DiagArray588 */ diag::warn_missing_variable_declarations, -1,
  /* DiagArray589 */ diag::warn_omp_assume_attribute_string_unknown_suggested, -1,
  /* DiagArray590 */ diag::warn_hlsl_packoffset_mix, -1,
  /* DiagArray591 */ diag::remark_module_build, diag::remark_module_build_done, diag::remark_module_lock_failure, diag::remark_module_lock_timeout, -1,
  /* DiagArray592 */ diag::warn_module_conflict, diag::warn_module_system_bit_conflict, -1,
  /* DiagArray593 */ diag::warn_module_config_mismatch, -1,
  /* DiagArray594 */ diag::warn_duplicate_module_file_extension, -1,
  /* DiagArray595 */ diag::remark_module_import, -1,
  /* DiagArray596 */ diag::ext_module_import_in_extern_c, -1,
  /* DiagArray597 */ diag::remark_pp_include_directive_modular_translation, -1,
  /* DiagArray598 */ diag::remark_module_lock, -1,
  /* DiagArray599 */ diag::ext_equivalent_internal_linkage_decl_in_modules, -1,
  /* DiagArray600 */ diag::ext_module_import_not_at_top_level_noop, -1,
  /* DiagArray604 */ diag::warn_drv_msvc_not_found, -1,
  /* DiagArray605 */ diag::warn_drv_multi_gpu_arch, -1,
  /* DiagArray606 */ diag::warn_multichar_character_literal, -1,
  /* DiagArray607 */ diag::warn_vbase_moved_multiple_times, -1,
  /* DiagArray608 */ diag::warn_fp_nan_inf_when_disabled, -1,
  /* DiagArray610 */ diag::ext_anonymous_record_with_anonymous_type, -1,
  /* DiagArray612 */ diag::warn_operator_new_returns_null, -1,
  /* DiagArray613 */ diag::ext_no_newline_eof, diag::warn_no_newline_eof, -1,
  /* DiagArray614 */ diag::warn_dereference_of_noderef_type, diag::warn_dereference_of_noderef_type_no_decl, diag::warn_noderef_to_dereferenceable_pointer, -1,
  /* DiagArray616 */ diag::ext_non_c_like_anon_struct_in_typedef, -1,
  /* DiagArray618 */ diag::warn_non_literal_null_pointer, -1,
  /* DiagArray619 */ diag::warn_non_modular_include_in_framework_module, -1,
  /* DiagArray620 */ diag::warn_non_modular_include_in_module, -1,
  /* DiagArray621 */ diag::warn_cannot_pass_non_pod_arg_to_vararg, diag::warn_non_pod_vararg_with_format_string, diag::warn_second_parameter_to_va_arg_not_pod, diag::warn_second_parameter_to_va_arg_ownership_qualified, -1,
  /* DiagArray622 */ diag::warn_alignment_not_power_of_two, -1,
  /* DiagArray623 */ diag::warn_non_virtual_dtor, -1,
  /* DiagArray624 */ diag::warn_null_arg, diag::warn_null_ret, -1,
  /* DiagArray626 */ diag::pp_nonportable_path, -1,
  /* DiagArray627 */ diag::warn_apinotes_private_case, -1,
  /* DiagArray628 */ diag::warn_apinotes_private_case_system, -1,
  /* DiagArray629 */ diag::pp_nonportable_system_path, -1,
  /* DiagArray630 */ diag::warn_neon_vector_initializer_non_portable, -1,
  /* DiagArray631 */ diag::warn_cstruct_memaccess, -1,
  /* DiagArray632 */ diag::warn_nsconsumed_attribute_mismatch, -1,
  /* DiagArray633 */ diag::warn_nsreturns_retained_attribute_mismatch, -1,
  /* DiagArray634 */ diag::warn_null_in_arithmetic_operation, diag::warn_null_in_comparison_operation, -1,
  /* DiagArray635 */ diag::null_in_char_or_string, diag::null_in_file, -1,
  /* DiagArray636 */ diag::warn_impcast_null_pointer_to_integer, -1,
  /* DiagArray637 */ diag::warn_binding_null_to_reference, diag::warn_indirection_through_null, -1,
  /* DiagArray638 */ diag::warn_pointer_arith_null_ptr, -1,
  /* DiagArray639 */ diag::warn_pointer_sub_null_ptr, -1,
  /* DiagArray640 */ diag::warn_conflicting_nullability_attr_overriding_param_types, diag::warn_conflicting_nullability_attr_overriding_ret_types, diag::warn_mismatched_nullability_attr, diag::warn_null_resettable_setter, diag::warn_nullability_duplicate, -1,
  /* DiagArray641 */ diag::warn_nullability_missing, -1,
  /* DiagArray642 */ diag::warn_nullability_missing_array, -1,
  /* DiagArray643 */ diag::warn_nullability_declspec, -1,
  /* DiagArray644 */ diag::ext_nullability, -1,
  /* DiagArray645 */ diag::warn_nullability_inferred_on_nested_type, -1,
  /* DiagArray646 */ diag::warn_nullability_lost, -1,
  /* DiagArray647 */ diag::warn_offload_incompatible_redeclare, -1,
  /* DiagArray648 */ diag::warn_autosynthesis_property_ivar_match, -1,
  /* DiagArray649 */ diag::warn_impcast_constant_value_to_objc_bool, -1,
  /* DiagArray650 */ diag::warn_objc_boxing_invalid_utf8_string, -1,
  /* DiagArray651 */ diag::warn_objc_circular_container, -1,
  /* DiagArray653 */ diag::warn_objc_designated_init_missing_super_call, diag::warn_objc_designated_init_non_designated_init_call, diag::warn_objc_designated_init_non_super_designated_init_call, diag::warn_objc_implementation_missing_designated_init_override, diag::warn_objc_secondary_init_missing_init_call, diag::warn_objc_secondary_init_super_init_call, -1,
  /* DiagArray654 */ diag::warn_nsdictionary_duplicate_key, -1,
  /* DiagArray655 */ diag::warn_dup_category_def, -1,
  /* DiagArray656 */ diag::warn_superclass_variable_sized_type_not_at_end, diag::warn_variable_sized_ivar_visibility, -1,
  /* DiagArray657 */ diag::warn_forward_class_redefinition, -1,
  /* DiagArray658 */ diag::warn_ivars_in_interface, -1,
  /* DiagArray659 */ diag::warn_objc_literal_comparison, -1,
  /* DiagArray660 */ diag::warn_impcast_objective_c_literal_to_bool, diag::warn_objc_collection_literal_element, -1,
  /* DiagArray661 */ diag::warn_pp_objc_macro_redef_ignored, -1,
  /* DiagArray662 */ diag::warn_messaging_unqualified_id, -1,
  /* DiagArray663 */ diag::warn_class_method_not_found, diag::warn_class_method_not_found_with_typo, diag::warn_inst_method_not_found, diag::warn_instance_method_not_found_with_typo, diag::warn_instance_method_on_class_found, diag::warn_root_inst_method_not_found, -1,
  /* DiagArray664 */ diag::warn_missing_explicit_synthesis, -1,
  /* DiagArray665 */ diag::warn_objc_missing_super_call, -1,
  /* DiagArray666 */ diag::warn_multiple_method_decl, -1,
  /* DiagArray667 */ diag::warn_objc_property_retain_of_block, -1,
  /* DiagArray668 */ diag::warn_objc_pointer_cxx_catch_fragile, -1,
  /* DiagArray669 */ diag::warn_objc_property_assign_on_object, -1,
  /* DiagArray670 */ diag::warn_impl_required_for_class_property, diag::warn_impl_required_in_category_for_class_property, diag::warn_setter_getter_impl_required, diag::warn_setter_getter_impl_required_in_category, -1,
  /* DiagArray671 */ diag::warn_property_implicitly_mismatched, -1,
  /* DiagArray672 */ diag::warn_cocoa_naming_owned_rule, -1,
  /* DiagArray673 */ diag::warn_objc_property_default_assign_on_object, diag::warn_objc_property_no_assignment_attribute, -1,
  /* DiagArray674 */ diag::warn_autosynthesis_property_in_superclass, diag::warn_no_autosynthesis_property, diag::warn_no_autosynthesis_shared_ivar_property, -1,
  /* DiagArray675 */ diag::warn_category_method_impl_match, -1,
  /* DiagArray676 */ diag::warn_auto_synthesizing_protocol_property, -1,
  /* DiagArray677 */ diag::warn_objc_redundant_qualified_class_type, -1,
  /* DiagArray678 */ diag::warn_objc_readonly_property_has_setter, -1,
  /* DiagArray680 */ diag::warn_objc_redundant_literal_use, -1,
  /* DiagArray681 */ diag::warn_objc_root_class_missing, -1,
  /* DiagArray683 */ diag::warn_impcast_float_to_objc_signed_char_bool, -1,
  /* DiagArray684 */ diag::warn_impcast_int_to_objc_signed_char_bool, -1,
  /* DiagArray685 */ diag::warn_objc_string_literal_comparison, -1,
  /* DiagArray686 */ diag::warn_concatenated_nsarray_literal, -1,
  /* DiagArray687 */ diag::warn_objc_unsafe_perform_selector, -1,
  /* DiagArray688 */ diag::warn_odr_different_num_template_parameters, diag::warn_odr_different_template_parameter_kind, diag::warn_odr_field_type_inconsistent, diag::warn_odr_function_type_inconsistent, diag::warn_odr_ivar_type_inconsistent, diag::warn_odr_non_type_parameter_type_inconsistent, diag::warn_odr_objc_method_num_params_inconsistent, diag::warn_odr_objc_method_param_type_inconsistent, diag::warn_odr_objc_method_result_type_inconsistent, diag::warn_odr_objc_method_variadic_inconsistent, diag::warn_odr_objc_property_impl_kind_inconsistent, diag::warn_odr_objc_property_type_inconsistent, diag::warn_odr_objc_superclass_inconsistent, diag::warn_odr_objc_synthesize_ivar_inconsistent, diag::warn_odr_parameter_pack_non_pack, diag::warn_odr_tag_type_inconsistent, diag::warn_odr_variable_multiple_def, diag::warn_odr_variable_type_inconsistent, -1,
  /* DiagArray689 */ diag::warn_old_style_cast, -1,
  /* DiagArray692 */ diag::warn_acc_deprecated_alias_name, -1,
  /* DiagArray693 */ diag::warn_acc_if_self_conflict, -1,
  /* DiagArray694 */ diag::ext_opencl_ext_vector_type_rgba_selector, -1,
  /* DiagArray696 */ diag::ext_omp_attributes, -1,
  /* DiagArray697 */ diag::warn_omp_alignment_not_power_of_two, diag::warn_omp_allocate_thread_on_task_target_directive, diag::warn_omp_ctx_incompatible_property_for_selector, diag::warn_omp_ctx_incompatible_score_for_property, diag::warn_omp_ctx_incompatible_selector_for_set, diag::warn_omp_ctx_selector_without_properties, diag::warn_omp_declare_variant_ctx_mutiple_use, diag::warn_omp_declare_variant_ctx_not_a_property, diag::warn_omp_declare_variant_ctx_not_a_selector, diag::warn_omp_declare_variant_ctx_not_a_set, diag::warn_omp_declare_variant_expected, diag::warn_omp_declare_variant_string_literal_or_identifier, diag::warn_omp_linear_step_zero, diag::warn_omp_more_one_device_type_clause, diag::warn_omp_more_one_interop_type, diag::warn_omp_more_one_omp_all_memory, diag::warn_omp_unknown_assumption_clause_missing_id, diag::warn_omp_unknown_assumption_clause_without_args, diag::warn_omp_used_different_allocator, -1,
  /* DiagArray698 */ diag::warn_omp_invalid_attribute_for_ompx_attributes, -1,
  /* DiagArray699 */ diag::ext_omp_loop_not_canonical_init, diag::warn_omp_loop_64_bit_var, -1,
  /* DiagArray700 */ diag::warn_omp_non_trivial_type_mapped, -1,
  /* DiagArray701 */ diag::warn_drv_omp_offload_target_duplicate, diag::warn_omp_declare_target_after_first_use, diag::warn_omp_not_in_target_context, -1,
  /* DiagArray702 */ diag::warn_throw_not_valid_on_target, diag::warn_try_not_valid_on_target, -1,
  /* DiagArray703 */ diag::warn_drv_fine_grained_bitfield_accesses_ignored, diag::warn_drv_fjmc_for_elf_only, diag::warn_drv_jmc_requires_debuginfo, diag::warn_drv_loongarch_conflicting_implied_val, diag::warn_drv_moutline_atomics_unsupported_opt, diag::warn_drv_moutline_unsupported_opt, diag::warn_drv_needs_hvx, diag::warn_drv_ps_force_pic, diag::warn_drv_unsupported_diag_option_for_flang, diag::warn_drv_unsupported_longcalls, diag::warn_drv_unsupported_openmp_library, diag::warn_drv_unsupported_option_for_flang, diag::warn_drv_unsupported_option_for_offload_arch_req_feature, diag::warn_drv_unsupported_option_for_processor, diag::warn_drv_unsupported_option_for_target, diag::warn_drv_unsupported_pic_with_mabicalls, diag::warn_drv_unsupported_sdata, diag::warn_target_override_arm64ec, -1,
  /* DiagArray704 */ diag::ext_typecheck_ordered_comparison_of_function_pointers, diag::warn_typecheck_ordered_comparison_of_function_pointers, -1,
  /* DiagArray705 */ diag::ext_out_of_line_declaration, -1,
  /* DiagArray706 */ diag::ext_use_out_of_scope_declaration, -1,
  /* DiagArray707 */ diag::warn_overaligned_type, -1,
  /* DiagArray709 */ diag::ext_string_too_long, -1,
  /* DiagArray710 */ diag::warn_overloaded_shift_in_comparison, -1,
  /* DiagArray711 */ diag::warn_overloaded_virtual, -1,
  /* DiagArray713 */ diag::warn_fe_override_module, -1,
  /* DiagArray714 */ diag::warn_conflicting_overriding_param_modifiers, diag::warn_conflicting_overriding_param_types, diag::warn_conflicting_overriding_ret_type_modifiers, diag::warn_conflicting_overriding_ret_types, diag::warn_conflicting_overriding_variadic, diag::warn_non_contravariant_overriding_param_types, diag::warn_non_covariant_overriding_ret_types, -1,
  /* DiagArray715 */ diag::warn_drv_overriding_option, -1,
  /* DiagArray716 */ diag::warn_unnecessary_packed, -1,
  /* DiagArray717 */ diag::warn_unpacked_field, -1,
  /* DiagArray718 */ diag::warn_padded_struct_anon_field, diag::warn_padded_struct_field, diag::warn_padded_struct_size, -1,
  /* DiagArray719 */ diag::warn_padded_struct_anon_bitfield, diag::warn_padded_struct_bitfield, -1,
  /* DiagArray720 */ diag::warn_condition_is_assignment, diag::warn_consecutive_comparison, diag::warn_precedence_bitwise_rel, diag::warn_precedence_conditional, -1,
  /* DiagArray721 */ diag::warn_equality_with_extra_parens, -1,
  /* DiagArray723 */ diag::remark_fe_backend_optimization_remark, -1,
  /* DiagArray724 */ diag::remark_fe_backend_optimization_remark_analysis, diag::remark_fe_backend_optimization_remark_analysis_aliasing, diag::remark_fe_backend_optimization_remark_analysis_fpcommute, -1,
  /* DiagArray725 */ diag::warn_fe_backend_optimization_failure, -1,
  /* DiagArray726 */ diag::remark_fe_backend_optimization_remark_missed, -1,
  /* DiagArray727 */ diag::warn_module_uses_date_time, -1,
  /* DiagArray728 */ diag::warn_pch_vfsoverlay_mismatch, -1,
  /* DiagArray729 */ diag::ext_aggregate_init_not_constant, diag::ext_anonymous_record_with_type, diag::ext_anonymous_struct_union_qualified, diag::ext_array_size_conversion, diag::ext_auto_new_list_init, diag::ext_binary_literal, diag::ext_c99_array_usage, diag::ext_c99_compound_literal, diag::ext_c99_feature, diag::ext_c99_flexible_array_member, diag::ext_c99_variable_decl_in_for_loop, diag::ext_c_empty_initializer, diag::ext_c_missing_varargs_arg, diag::ext_c_nullptr, diag::ext_cast_fn_obj, diag::ext_clang_diagnose_if, diag::ext_clang_enable_if, diag::ext_cxx11_enum_fixed_underlying_type, diag::ext_cxx26_raw_string_literal_character_set, diag::ext_cxx_missing_varargs_arg, diag::ext_designated_init, diag::ext_dtor_name_ambiguous, diag::ext_dtor_named_in_wrong_scope, diag::ext_duplicate_declspec, diag::ext_ellipsis_exception_spec, diag::ext_empty_fnmacro_arg, diag::ext_enum_value_not_int, diag::ext_enumerator_list_comma_c, diag::ext_enumerator_list_comma_cxx, diag::ext_explicit_instantiation_without_qualified_id, diag::ext_expr_not_ice, diag::ext_extern_template, diag::ext_extra_semi, diag::ext_forward_ref_enum, diag::ext_freestanding_complex, diag::ext_gnu_array_range, diag::ext_hex_constant_invalid, diag::ext_hex_literal_invalid, diag::ext_ident_list_in_param, diag::ext_in_class_initializer_non_constant, diag::ext_integer_complement_complex, diag::ext_internal_in_extern_inline_quiet, diag::ext_line_comment, diag::ext_main_used, diag::ext_mixed_decls_code, diag::ext_multi_line_line_comment, diag::ext_named_variadic_macro, diag::ext_no_newline_eof, diag::ext_nonstandard_escape, diag::ext_ns_enum_attribute, diag::ext_opencl_double_without_pragma, diag::ext_pointer_to_const_ref_member_on_rvalue, diag::ext_pp_bad_vaargs_use, diag::ext_pp_comma_expr, diag::ext_pp_ident_directive, diag::ext_pp_line_too_big, diag::ext_pp_opencl_variadic_macros, diag::ext_pp_warning_directive, diag::ext_return_has_void_expr, diag::ext_rvalue_to_reference_access_ctor, diag::ext_rvalue_to_reference_temp_copy_no_viable, diag::ext_sizeof_alignof_function_type, diag::ext_sizeof_alignof_void_type, diag::ext_subscript_non_lvalue, diag::ext_thread_before, diag::ext_type_defined_in_offsetof, diag::ext_typecheck_addrof_void, diag::ext_typecheck_cast_nonscalar, diag::ext_typecheck_comparison_of_fptr_to_void, diag::ext_typecheck_cond_one_void, diag::ext_typecheck_convert_pointer_void_func, diag::ext_typecheck_ordered_comparison_of_pointer_and_zero, diag::ext_variadic_macro, diag::ext_vla, diag::ext_vla_cxx_in_gnu_mode, diag::ext_vla_cxx_in_gnu_mode_static_assert, diag::warn_defined_in_function_type_macro, diag::warn_ext_c23_attributes, diag::warn_ext_cxx11_attributes, diag::warn_format_conversion_argument_type_mismatch_pedantic, diag::warn_kern_is_method, diag::warn_strict_prototypes, -1,
  /* DiagArray730 */ diag::warn_opencl_unsupported_core_feature, diag::warn_pragma_extension_is_core, -1,
  /* DiagArray732 */ diag::warn_perf_constraint_implies_noexcept, -1,
  /* DiagArray733 */ diag::warn_pessimizing_move_on_initialization, diag::warn_pessimizing_move_on_return, -1,
  /* DiagArray734 */ diag::ext_sizeof_alignof_function_type, diag::ext_sizeof_alignof_void_type, diag::warn_sub_ptr_zero_size_types, -1,
  /* DiagArray735 */ diag::warn_cast_nonnull_to_bool, diag::warn_impcast_pointer_to_bool, -1,
  /* DiagArray736 */ diag::warn_pointer_compare, -1,
  /* DiagArray737 */ diag::ext_typecheck_comparison_of_pointer_integer, -1,
  /* DiagArray738 */ diag::ext_typecheck_convert_incompatible_pointer_sign, -1,
  /* DiagArray739 */ diag::warn_pointer_to_enum_cast, -1,
  /* DiagArray740 */ diag::warn_pointer_to_int_cast, -1,
  /* DiagArray741 */ diag::ext_typecheck_cond_incompatible_pointers, -1,
  /* DiagArray742 */ diag::warn_poison_system_directories, -1,
  /* DiagArray743 */ diag::warn_potentially_direct_selector_expression, -1,
  /* DiagArray744 */ diag::warn_side_effects_typeid, -1,
  /* DiagArray745 */ diag::warn_pragma_attribute_unused, -1,
  /* DiagArray746 */ diag::pp_pragma_once_in_main_file, -1,
  /* DiagArray747 */ diag::warn_pragma_pack_modified_after_include, diag::warn_pragma_pack_no_pop_eof, -1,
  /* DiagArray748 */ diag::warn_pragma_pack_non_default_at_include, -1,
  /* DiagArray749 */ diag::pp_pragma_sysheader_in_main_file, -1,
  /* DiagArray750 */ diag::warn_no_support_for_eval_method_source_on_m32, diag::warn_redefine_extname_not_applied, -1,
  /* DiagArray751 */ diag::warn_cxx11_compat_constexpr_body_invalid_stmt, diag::warn_cxx11_compat_constexpr_body_multiple_return, diag::warn_cxx11_compat_constexpr_body_no_return, diag::warn_cxx11_compat_constexpr_local_var, diag::warn_cxx11_compat_constexpr_type_definition, diag::warn_cxx11_compat_decltype_auto_type_specifier, diag::warn_cxx11_compat_deduced_return_type, diag::warn_cxx11_compat_digit_separator, diag::warn_cxx11_compat_generic_lambda, diag::warn_cxx11_compat_init_capture, diag::warn_cxx11_compat_variable_template, -1,
  /* DiagArray753 */ diag::warn_cxx14_compat_class_template_argument_deduction, diag::warn_cxx14_compat_constexpr_if, diag::warn_cxx14_compat_constexpr_on_lambda, diag::warn_cxx14_compat_decomp_decl, diag::warn_cxx14_compat_fold_expression, diag::warn_cxx14_compat_init_statement, diag::warn_cxx14_compat_inline_variable, diag::warn_cxx14_compat_nested_namespace_definition, diag::warn_cxx14_compat_star_this_lambda_capture, diag::warn_cxx14_compat_static_assert_no_message, diag::warn_cxx14_compat_template_nontype_parm_auto_type, diag::warn_cxx14_compat_template_template_param_typename, diag::warn_cxx14_compat_u8_character_literal, diag::warn_cxx14_compat_using_attribute_ns, diag::warn_cxx17_compat_multi_using_declaration, diag::warn_cxx17_compat_using_declaration_pack, diag::warn_for_range_begin_end_types_differ, -1,
  /* DiagArray754 */ diag::warn_cxx14_compat_ns_enum_attribute, diag::warn_cxx17_hex_literal, -1,
  /* DiagArray755 */ diag::warn_cxx17_compat_adl_only_template_id, diag::warn_cxx17_compat_bitfield_member_init, diag::warn_cxx17_compat_capture_binding, diag::warn_cxx17_compat_constexpr_body_invalid_stmt, diag::warn_cxx17_compat_constexpr_ctor_missing_init, diag::warn_cxx17_compat_constexpr_function_try_block, diag::warn_cxx17_compat_constexpr_local_var_no_init, diag::warn_cxx17_compat_constexpr_union_ctor_no_init, diag::warn_cxx17_compat_constexpr_virtual, diag::warn_cxx17_compat_ctad_for_alias_templates, diag::warn_cxx17_compat_decomp_decl_spec, diag::warn_cxx17_compat_defaulted_comparison, diag::warn_cxx17_compat_defaulted_method_type_mismatch, diag::warn_cxx17_compat_equals_this_lambda_capture, diag::warn_cxx17_compat_explicit_bool, diag::warn_cxx17_compat_for_range_init_stmt, diag::warn_cxx17_compat_init_capture_pack, diag::warn_cxx17_compat_inline_nested_namespace_definition, diag::warn_cxx17_compat_lambda_def_ctor_assign, diag::warn_cxx17_compat_lambda_template_parameter_list, diag::warn_cxx17_compat_missing_varargs_arg, diag::warn_cxx17_compat_spaceship, diag::warn_cxx17_compat_template_nontype_parm_type, diag::warn_cxx17_compat_unicode_type, diag::warn_cxx17_compat_using_decl_class_member_enumerator, diag::warn_cxx17_compat_using_decl_non_member_enumerator, diag::warn_cxx17_compat_using_decl_scoped_enumerator, diag::warn_cxx17_compat_using_enum_declaration, -1,
  /* DiagArray756 */ diag::warn_cxx17_compat_designated_init, diag::warn_cxx17_compat_pointer_to_const_ref_member_on_rvalue, -1,
  /* DiagArray757 */ diag::ext_subscript_overload, diag::warn_cxx20_alias_in_init_statement, diag::warn_cxx20_compat_auto_expr, diag::warn_cxx20_compat_consteval_if, diag::warn_cxx20_compat_constexpr_body_invalid_stmt, diag::warn_cxx20_compat_constexpr_var, diag::warn_cxx20_compat_decl_attrs_on_lambda, diag::warn_cxx20_compat_label_end_of_compound_statement, diag::warn_cxx20_compat_operator_overload_static, diag::warn_cxx20_compat_size_t_suffix, diag::warn_cxx20_compat_static_lambda, diag::warn_cxx23_compat_pp_directive, diag::warn_cxx23_compat_warning_directive, diag::warn_cxx23_delimited_escape_sequence, -1,
  /* DiagArray759 */ diag::warn_cxx23_compat_decl_attrs_on_binding, diag::warn_cxx23_delete_with_message, diag::warn_cxx23_pack_indexing, diag::warn_cxx23_placeholder_var_definition, diag::warn_cxx26_compat_raw_string_literal_character_set, -1,
  /* DiagArray763 */ diag::warn_c11_compat_keyword, -1,
  /* DiagArray765 */ diag::warn_c17_compat_ellipsis_only_parameter, diag::warn_c17_compat_missing_varargs_arg, diag::warn_c17_compat_static_assert_no_message, diag::warn_c23_compat_binary_literal, diag::warn_c23_compat_bitint_suffix, diag::warn_c23_compat_digit_separator, diag::warn_c23_compat_empty_initializer, diag::warn_c23_compat_keyword, diag::warn_c23_compat_label_end_of_compound_statement, diag::warn_c23_compat_label_followed_by_declaration, diag::warn_c23_compat_literal_ucn_control_character, diag::warn_c23_compat_literal_ucn_escape_basic_scs, diag::warn_c23_compat_pp_directive, diag::warn_c23_compat_warning_directive, diag::warn_compat_pp_embed_directive, diag::warn_pre_c23_compat_attributes, -1,
  /* DiagArray769 */ diag::warn_c2y_compat_alignof_incomplete_array, diag::warn_c2y_compat_generic_with_type_arg, diag::warn_c2y_compat_increment_complex, -1,
  /* DiagArray771 */ diag::warn_omp51_compat_attributes, -1,
  /* DiagArray772 */ diag::ext_predef_outside_function, -1,
  /* DiagArray773 */ diag::warn_private_extern, -1,
  /* DiagArray774 */ diag::warn_use_of_private_header_outside_module, -1,
  /* DiagArray775 */ diag::warn_mmap_mismatched_private_module_name, diag::warn_mmap_mismatched_private_submodule, diag::warn_mmap_redundant_export_as, diag::warn_no_priv_submodule_use_toplevel, -1,
  /* DiagArray776 */ diag::warn_profile_data_missing, -1,
  /* DiagArray777 */ diag::warn_profile_data_out_of_date, -1,
  /* DiagArray778 */ diag::warn_profile_data_unprofiled, -1,
  /* DiagArray779 */ diag::warn_property_access_suggest, -1,
  /* DiagArray780 */ diag::warn_property_attr_mismatch, diag::warn_property_attribute, diag::warn_property_redecl_getter_mismatch, diag::warn_readonly_property, -1,
  /* DiagArray781 */ diag::warn_class_does_not_conform_protocol, diag::warn_unimplemented_protocol_method, -1,
  /* DiagArray782 */ diag::warn_protocol_property_mismatch, -1,
  /* DiagArray783 */ diag::warn_avx_calling_convention, -1,
  /* DiagArray784 */ diag::warn_ptrauth_auth_null_pointer, diag::warn_ptrauth_sign_null_pointer, -1,
  /* DiagArray785 */ diag::err_func_returning_qualified_void, -1,
  /* DiagArray786 */ diag::warn_quoted_include_in_framework_header, -1,
  /* DiagArray788 */ diag::warn_for_range_ref_binds_ret_temp, -1,
  /* DiagArray789 */ diag::warn_for_range_const_ref_binds_temp_built_from_ref, diag::warn_for_range_copy, -1,
  /* DiagArray790 */ diag::warn_var_decl_not_read_only, -1,
  /* DiagArray791 */ diag::warn_auto_readonly_iboutlet_property, -1,
  /* DiagArray792 */ diag::warn_bad_receiver_type, -1,
  /* DiagArray793 */ diag::warn_receiver_forward_class, diag::warn_receiver_forward_instance, -1,
  /* DiagArray794 */ diag::ext_member_redeclared, -1,
  /* DiagArray795 */ diag::warn_consteval_if_always_true, -1,
  /* DiagArray797 */ diag::warn_redundant_move_on_return, -1,
  /* DiagArray798 */ diag::warn_redundant_parens_around_declarator, -1,
  /* DiagArray799 */ diag::ext_register_storage_class, -1,
  /* DiagArray800 */ diag::warn_reinterpret_different_from_static, -1,
  /* DiagArray801 */ diag::remark_fe_backend_plugin, -1,
  /* DiagArray803 */ diag::warn_initializer_out_of_order, diag::warn_some_initializers_out_of_order, -1,
  /* DiagArray804 */ diag::ext_designated_init_reordered, -1,
  /* DiagArray805 */ diag::warn_pp_encounter_nonreproducible, -1,
  /* DiagArray806 */ diag::warn_objc_requires_super_protocol, -1,
  /* DiagArray808 */ diag::warn_reserved_extern_symbol, -1,
  /* DiagArray809 */ diag::warn_pp_macro_is_reserved_id, -1,
  /* DiagArray810 */ diag::warn_reserved_module_name, -1,
  /* DiagArray811 */ diag::ext_ms_reserved_user_defined_literal, diag::ext_reserved_user_defined_literal, -1,
  /* DiagArray812 */ diag::warn_pragma_restrict_expansion_macro_use, -1,
  /* DiagArray813 */ diag::ext_retained_language_linkage, -1,
  /* DiagArray815 */ diag::ext_return_has_expr, diag::ext_return_missing_expr, diag::warn_return_missing_expr, -1,
  /* DiagArray816 */ diag::warn_ret_addr_label, diag::warn_ret_local_temp_addr_ref, diag::warn_ret_stack_addr_ref, -1,
  /* DiagArray818 */ diag::warn_falloff_nonvoid_coroutine, diag::warn_falloff_nonvoid_function, diag::warn_falloff_nonvoid_lambda, diag::warn_maybe_falloff_nonvoid_coroutine, diag::warn_maybe_falloff_nonvoid_function, diag::warn_maybe_falloff_nonvoid_lambda, -1,
  /* DiagArray819 */ diag::warn_return_value_udt, diag::warn_return_value_udt_incomplete, -1,
  /* DiagArray820 */ diag::ext_ovl_rewrite_equalequal_not_bool, -1,
  /* DiagArray821 */ diag::remark_cc1_round_trip_generated, -1,
  /* DiagArray822 */ diag::warn_no_dynamic_cast_with_rtti_disabled, diag::warn_no_typeid_with_rtti_disabled, -1,
  /* DiagArray823 */ diag::remark_sanitize_address_insert_extra_padding_accepted, diag::remark_sanitize_address_insert_extra_padding_rejected, -1,
  /* DiagArray824 */ diag::warn_drv_sarif_format_unstable, -1,
  /* DiagArray825 */ diag::remark_pp_search_path_usage, -1,
  /* DiagArray826 */ diag::warn_attribute_section_on_redeclaration, diag::warn_duplicate_codeseg_attribute, diag::warn_mismatched_section, -1,
  /* DiagArray827 */ diag::warn_unimplemented_selector, -1,
  /* DiagArray828 */ diag::warn_multiple_selectors, -1,
  /* DiagArray829 */ diag::warn_self_assignment_builtin, -1,
  /* DiagArray830 */ diag::warn_identity_field_assign, -1,
  /* DiagArray831 */ diag::warn_self_assignment_overloaded, -1,
  /* DiagArray832 */ diag::warn_self_move, -1,
  /* DiagArray833 */ diag::warn_semicolon_before_method_body, -1,
  /* DiagArray834 */ diag::warn_missing_sentinel, diag::warn_not_enough_argument, -1,
  /* DiagArray836 */ diag::warn_fe_serialized_diag_failure, diag::warn_fe_serialized_diag_failure_during_finalization, diag::warn_fe_serialized_diag_merge_failure, -1,
  /* DiagArray837 */ diag::warn_decl_shadow, -1,
  /* DiagArray839 */ diag::warn_shadow_field, -1,
  /* DiagArray840 */ diag::warn_ctor_parm_shadows_field, -1,
  /* DiagArray841 */ diag::warn_modifying_shadowing_decl, -1,
  /* DiagArray842 */ diag::warn_ivar_use_hidden, -1,
  /* DiagArray843 */ diag::warn_decl_shadow_uncaptured_local, -1,
  /* DiagArray844 */ diag::warn_shift_negative, -1,
  /* DiagArray845 */ diag::warn_shift_gt_typewidth, -1,
  /* DiagArray846 */ diag::warn_shift_lhs_negative, -1,
  /* DiagArray847 */ diag::warn_addition_in_bitshift, -1,
  /* DiagArray848 */ diag::warn_shift_result_gt_typewidth, -1,
  /* DiagArray849 */ diag::warn_shift_result_sets_sign_bit, -1,
  /* DiagArray850 */ diag::warn_impcast_integer_64_32, -1,
  /* DiagArray851 */ diag::warn_mixed_sign_comparison, -1,
  /* DiagArray852 */ diag::warn_impcast_integer_sign, diag::warn_impcast_integer_sign_conditional, diag::warn_impcast_nonnegative_result, -1,
  /* DiagArray854 */ diag::warn_no_underlying_type_specified_for_enum_bitfield, -1,
  /* DiagArray855 */ diag::ext_wchar_t_sign_spec, -1,
  /* DiagArray856 */ diag::warn_impcast_single_bit_bitield_precision_constant, -1,
  /* DiagArray857 */ diag::warn_sizeof_array_param, -1,
  /* DiagArray858 */ diag::warn_sizeof_array_decay, -1,
  /* DiagArray859 */ diag::warn_division_sizeof_array, -1,
  /* DiagArray860 */ diag::warn_division_sizeof_ptr, -1,
  /* DiagArray861 */ diag::warn_sizeof_pointer_expr_memaccess, diag::warn_sizeof_pointer_type_memaccess, -1,
  /* DiagArray862 */ diag::warn_slash_u_filename, -1,
  /* DiagArray863 */ diag::warn_slh_does_not_support_asm_goto, -1,
  /* DiagArray864 */ diag::remark_sloc_usage, -1,
  /* DiagArray865 */ diag::warn_sometimes_uninit_var, -1,
  /* DiagArray866 */ diag::warn_fe_source_mgr, -1,
  /* DiagArray867 */ diag::warn_acc_clause_unimplemented, diag::warn_acc_construct_unimplemented, diag::warn_pragma_acc_ignored, -1,
  /* DiagArray868 */ diag::warn_omp_declare_variant_after_emitted, diag::warn_omp_declare_variant_after_used, diag::warn_omp_declare_variant_marked_as_declare_variant, diag::warn_omp_declare_variant_score_not_constant, diag::warn_omp_nesting_simd, diag::warn_omp_unterminated_declare_target, diag::warn_pragma_omp_ignored, diag::warn_unknown_declare_variant_isa_trait, -1,
  /* DiagArray869 */ diag::warn_sampler_initializer_invalid_bits, -1,
  /* DiagArray871 */ diag::warn_stack_exhausted, -1,
  /* DiagArray872 */ diag::warn_stack_clash_protection_inline_asm, -1,
  /* DiagArray873 */ diag::ext_in_class_initializer_float_type_cxx11, -1,
  /* DiagArray874 */ diag::ext_internal_in_extern_inline, diag::ext_internal_in_extern_inline_quiet, -1,
  /* DiagArray875 */ diag::warn_static_inline_explicit_inst_ignored, -1,
  /* DiagArray876 */ diag::warn_static_local_in_extern_inline, -1,
  /* DiagArray877 */ diag::warn_static_self_reference_in_init, -1,
  /* DiagArray878 */ diag::warn_drv_libstdcxx_not_found, -1,
  /* DiagArray890 */ diag::warn_strict_potentially_direct_selector_expression, -1,
  /* DiagArray891 */ diag::ext_compat_template_param_shadow, -1,
  /* DiagArray892 */ diag::warn_strict_prototypes, -1,
  /* DiagArray893 */ diag::warn_strict_multiple_method_decl, -1,
  /* DiagArray894 */ diag::warn_stringcompare, -1,
  /* DiagArray895 */ diag::warn_concatenated_literal_array_init, -1,
  /* DiagArray896 */ diag::warn_impcast_string_literal_to_bool, -1,
  /* DiagArray897 */ diag::warn_string_plus_char, -1,
  /* DiagArray898 */ diag::warn_string_plus_int, -1,
  /* DiagArray899 */ diag::warn_strlcpycat_wrong_size, -1,
  /* DiagArray900 */ diag::warn_strncat_large_size, diag::warn_strncat_src_size, diag::warn_strncat_wrong_size, -1,
  /* DiagArray901 */ diag::warn_suggest_destructor_marked_not_override_overriding, -1,
  /* DiagArray902 */ diag::warn_suggest_function_marked_not_override_overriding, -1,
  /* DiagArray903 */ diag::ext_typecheck_base_super, -1,
  /* DiagArray904 */ diag::warn_suspicious_bzero_size, -1,
  /* DiagArray906 */ diag::warn_attr_swift_name_decl_kind, diag::warn_attr_swift_name_decl_missing_params, diag::warn_attr_swift_name_function, diag::warn_attr_swift_name_getter_parameters, diag::warn_attr_swift_name_invalid_identifier, diag::warn_attr_swift_name_missing_parameters, diag::warn_attr_swift_name_multiple_selfs, diag::warn_attr_swift_name_num_params, diag::warn_attr_swift_name_setter_parameters, diag::warn_attr_swift_name_subscript_getter_newValue, diag::warn_attr_swift_name_subscript_invalid_parameter, diag::warn_attr_swift_name_subscript_setter_multiple_newValues, diag::warn_attr_swift_name_subscript_setter_no_newValue, -1,
  /* DiagArray907 */ diag::warn_swift_newtype_attribute_non_typedef, -1,
  /* DiagArray908 */ diag::warn_case_value_overflow, diag::warn_missing_case, diag::warn_not_in_enum, -1,
  /* DiagArray909 */ diag::warn_bool_switch_condition, -1,
  /* DiagArray910 */ diag::warn_switch_default, -1,
  /* DiagArray911 */ diag::warn_def_missing_case, -1,
  /* DiagArray912 */ diag::warn_sync_op_misaligned, -1,
  /* DiagArray913 */ diag::warn_sync_fetch_and_nand_semantics_change, -1,
  /* DiagArray915 */ diag::warn_target_clone_mixed_values, -1,
  /* DiagArray916 */ diag::warn_comparison_bitwise_always, diag::warn_comparison_bitwise_or, -1,
  /* DiagArray917 */ diag::warn_alignment_builtin_useless, diag::warn_comparison_always, -1,
  /* DiagArray918 */ diag::warn_integer_constants_in_conditional_always_true, diag::warn_left_shift_always, diag::warn_tautological_bool_compare, -1,
  /* DiagArray920 */ diag::warn_out_of_range_compare, -1,
  /* DiagArray921 */ diag::warn_tautological_negation_and_compare, diag::warn_tautological_negation_or_compare, -1,
  /* DiagArray922 */ diag::warn_tautological_compare_objc_bool, -1,
  /* DiagArray923 */ diag::warn_tautological_overlap_comparison, -1,
  /* DiagArray924 */ diag::warn_nonnull_expr_compare, diag::warn_null_pointer_compare, -1,
  /* DiagArray925 */ diag::warn_tautological_constant_compare, -1,
  /* DiagArray926 */ diag::warn_address_of_reference_null_compare, diag::warn_this_null_compare, -1,
  /* DiagArray927 */ diag::warn_unsigned_char_always_true_comparison, -1,
  /* DiagArray928 */ diag::warn_unsigned_enum_always_true_comparison, -1,
  /* DiagArray929 */ diag::warn_unsigned_always_true_comparison, -1,
  /* DiagArray930 */ diag::warn_tautological_compare_value_range, -1,
  /* DiagArray931 */ diag::warn_tcb_enforcement_violation, -1,
  /* DiagArray932 */ diag::ext_template_after_declarative_nns, -1,
  /* DiagArray933 */ diag::warn_tentative_incomplete_array, -1,
  /* DiagArray934 */ diag::ext_typecheck_decl_incomplete_type, -1,
  /* DiagArray936 */ diag::warn_acquired_before, diag::warn_acquired_before_after_cycle, diag::warn_cannot_resolve_lock, diag::warn_double_lock, diag::warn_expecting_lock_held_on_loop, diag::warn_expecting_locked, diag::warn_fun_excludes_mutex, diag::warn_fun_requires_lock, diag::warn_fun_requires_negative_cap, diag::warn_lock_exclusive_and_shared, diag::warn_lock_some_predecessors, diag::warn_no_unlock, diag::warn_unlock_but_no_lock, diag::warn_unlock_kind_mismatch, diag::warn_var_deref_requires_any_lock, diag::warn_var_deref_requires_lock, diag::warn_variable_requires_any_lock, diag::warn_variable_requires_lock, -1,
  /* DiagArray937 */ diag::warn_thread_attribute_argument_not_lockable, diag::warn_thread_attribute_decl_not_lockable, diag::warn_thread_attribute_decl_not_pointer, diag::warn_thread_attribute_ignored, diag::warn_thread_attribute_not_on_capability_member, diag::warn_thread_attribute_not_on_non_static_member, -1,
  /* DiagArray938 */ diag::warn_thread_safety_beta, -1,
  /* DiagArray939 */ diag::warn_acquire_requires_negative_cap, -1,
  /* DiagArray940 */ diag::warn_fun_requires_lock_precise, diag::warn_var_deref_requires_lock_precise, diag::warn_variable_requires_lock_precise, -1,
  /* DiagArray941 */ diag::warn_guarded_pass_by_reference, diag::warn_pt_guarded_pass_by_reference, -1,
  /* DiagArray942 */ diag::warn_guarded_return_by_reference, diag::warn_pt_guarded_return_by_reference, -1,
  /* DiagArray943 */ diag::warn_thread_safety_verbose, -1,
  /* DiagArray944 */ diag::trigraph_converted, diag::trigraph_ends_block_comment, diag::trigraph_ignored, diag::trigraph_ignored_block_comment, -1,
  /* DiagArray946 */ diag::warn_type_safety_null_pointer_required, diag::warn_type_safety_type_mismatch, diag::warn_type_tag_for_datatype_wrong_kind, -1,
  /* DiagArray947 */ diag::ext_redefinition_of_typedef, -1,
  /* DiagArray948 */ diag::ext_typename_missing, -1,
  /* DiagArray949 */ diag::warn_fe_unable_to_open_stats_file, -1,
  /* DiagArray950 */ diag::warn_unaligned_access, -1,
  /* DiagArray951 */ diag::warn_imp_cast_drops_unaligned, -1,
  /* DiagArray952 */ diag::warn_unavailable_fwdclass_message, -1,
  /* DiagArray953 */ diag::warn_undeclared_selector, diag::warn_undeclared_selector_with_typo, -1,
  /* DiagArray954 */ diag::warn_pp_undef_identifier, -1,
  /* DiagArray955 */ diag::warn_pp_undef_prefix, -1,
  /* DiagArray956 */ diag::warn_attribute_arm_za_builtin_no_za_state, -1,
  /* DiagArray957 */ diag::warn_attribute_arm_zt0_builtin_no_zt0_state, -1,
  /* DiagArray958 */ diag::warn_address_of_reference_bool_conversion, diag::warn_this_bool_conversion, -1,
  /* DiagArray959 */ diag::warn_func_template_missing, -1,
  /* DiagArray960 */ diag::warn_undefined_inline, -1,
  /* DiagArray961 */ diag::warn_undefined_internal, -1,
  /* DiagArray962 */ diag::ext_undefined_internal_type, -1,
  /* DiagArray963 */ diag::warn_pointer_indirection_from_incompatible_type, diag::warn_undefined_reinterpret_cast, -1,
  /* DiagArray964 */ diag::warn_var_template_missing, -1,
  /* DiagArray965 */ diag::warn_throw_underaligned_obj, -1,
  /* DiagArray966 */ diag::warn_side_effects_unevaluated_context, -1,
  /* DiagArray967 */ diag::warn_unguarded_availability, diag::warn_unguarded_availability_unavailable, -1,
  /* DiagArray968 */ diag::warn_unguarded_availability_new, diag::warn_unguarded_availability_unavailable_new, -1,
  /* DiagArray969 */ diag::warn_delimited_ucn_empty, diag::warn_delimited_ucn_incomplete, diag::warn_ucn_escape_incomplete, diag::warn_ucn_escape_no_digits, diag::warn_ucn_escape_surrogate, diag::warn_ucn_not_valid_in_c89, diag::warn_ucn_not_valid_in_c89_literal, -1,
  /* DiagArray970 */ diag::warn_utf8_symbol_homoglyph, -1,
  /* DiagArray971 */ diag::ext_unicode_whitespace, -1,
  /* DiagArray972 */ diag::warn_utf8_symbol_zero_width, -1,
  /* DiagArray973 */ diag::warn_base_class_is_uninit, diag::warn_field_is_uninit, diag::warn_reference_field_is_uninit, diag::warn_uninit_byref_blockvar_captured_by_block, diag::warn_uninit_self_reference_in_init, diag::warn_uninit_self_reference_in_reference_init, diag::warn_uninit_var, -1,
  /* DiagArray974 */ diag::warn_uninit_const_reference, -1,
  /* DiagArray975 */ diag::warn_drv_potentially_misspelled_joined_argument, diag::warn_drv_unknown_argument_clang_cl, diag::warn_drv_unknown_argument_clang_cl_with_suggestion, -1,
  /* DiagArray976 */ diag::warn_omp_assume_attribute_string_unknown, -1,
  /* DiagArray977 */ diag::warn_unknown_attribute_ignored, -1,
  /* DiagArray978 */ diag::warn_drv_new_cuda_version, diag::warn_drv_partially_supported_cuda_version, -1,
  /* DiagArray979 */ diag::warn_pp_invalid_directive, -1,
  /* DiagArray980 */ diag::ext_unknown_escape, -1,
  /* DiagArray981 */ diag::ext_on_off_switch_syntax, diag::ext_pragma_syntax_eod, diag::ext_stdc_pragma_ignored, diag::warn_pragma_diagnostic_cannot_pop, diag::warn_pragma_diagnostic_invalid, diag::warn_pragma_diagnostic_invalid_option, diag::warn_pragma_diagnostic_invalid_token, diag::warn_pragma_exec_charset_expected, diag::warn_pragma_exec_charset_push_invalid, diag::warn_pragma_exec_charset_spec_invalid, diag::warn_pragma_ignored, diag::warn_pragma_include_alias_expected, diag::warn_pragma_include_alias_expected_filename, diag::warn_pragma_include_alias_mismatch_angle, diag::warn_pragma_include_alias_mismatch_quote, diag::warn_pragma_warning_expected, diag::warn_pragma_warning_expected_number, diag::warn_pragma_warning_push_level, diag::warn_pragma_warning_spec_invalid, diag::warn_stdc_fenv_round_not_supported, -1,
  /* DiagArray982 */ diag::warn_unknown_sanitizer_ignored, -1,
  /* DiagArray983 */ diag::warn_pragma_diagnostic_unknown_warning, diag::warn_unknown_diag_option, diag::warn_unknown_warning_specifier, -1,
  /* DiagArray984 */ diag::ext_template_arg_unnamed_type, -1,
  /* DiagArray985 */ diag::warn_unneeded_internal_decl, diag::warn_unneeded_static_internal_decl, -1,
  /* DiagArray986 */ diag::warn_unneeded_member_function, -1,
  /* DiagArray987 */ diag::warn_unqualified_call_to_std_cast_function, -1,
  /* DiagArray988 */ diag::warn_unreachable, -1,
  /* DiagArray990 */ diag::warn_unreachable_break, -1,
  /* DiagArray991 */ diag::warn_unreachable_fallthrough_attr, -1,
  /* DiagArray992 */ diag::warn_unreachable_association, -1,
  /* DiagArray993 */ diag::warn_unreachable_loop_increment, -1,
  /* DiagArray994 */ diag::warn_unreachable_return, -1,
  /* DiagArray995 */ diag::warn_unsafe_buffer_operation, diag::warn_unsafe_buffer_variable, -1,
  /* DiagArray996 */ diag::warn_unsafe_buffer_usage_in_container, -1,
  /* DiagArray997 */ diag::warn_unsafe_buffer_libc_call, -1,
  /* DiagArray998 */ diag::warn_unsequenced_mod_mod, diag::warn_unsequenced_mod_use, -1,
  /* DiagArray999 */ diag::warn_drv_no_floating_point_registers, diag::warn_drv_unsupported_float_abi_by_lib, -1,
  /* DiagArray1000 */ diag::warn_target_unsupported_abs2008, diag::warn_target_unsupported_abslegacy, -1,
  /* DiagArray1001 */ diag::warn_at_available_unchecked_use, -1,
  /* DiagArray1002 */ diag::warn_target_unsupported_compact_branches, -1,
  /* DiagArray1003 */ diag::warn_attribute_dll_instantiated_base_class, -1,
  /* DiagArray1004 */ diag::warn_fe_backend_unsupported_fp_exceptions, diag::warn_fe_backend_unsupported_fp_rounding, -1,
  /* DiagArray1005 */ diag::warn_template_qualified_friend_ignored, diag::warn_template_qualified_friend_unsupported, -1,
  /* DiagArray1006 */ diag::warn_drv_unsupported_gpopt, -1,
  /* DiagArray1007 */ diag::warn_target_unsupported_nan2008, diag::warn_target_unsupported_nanlegacy, -1,
  /* DiagArray1008 */ diag::warn_drv_dwarf_version_limited_by_target, diag::warn_drv_unsupported_debug_info_opt_for_target, -1,
  /* DiagArray1009 */ diag::warn_attribute_protected_visibility, -1,
  /* DiagArray1010 */ diag::ext_partial_specs_not_deducible, -1,
  /* DiagArray1013 */ diag::warn_unused_but_set_parameter, -1,
  /* DiagArray1014 */ diag::warn_unused_but_set_variable, -1,
  /* DiagArray1015 */ diag::warn_drv_diagnostics_hotness_requires_pgo, diag::warn_drv_diagnostics_misexpect_requires_pgo, diag::warn_drv_empty_joined_argument, diag::warn_drv_fraw_string_literals_in_cxx11, diag::warn_drv_input_file_unused, diag::warn_drv_input_file_unused_by_cpp, diag::warn_drv_invalid_arch_name_with_suggestion, diag::warn_drv_large_data_threshold_invalid_code_model, diag::warn_drv_preprocessed_input_file_unused, diag::warn_drv_unused_argument, diag::warn_drv_unused_x, diag::warn_ignored_clang_option, diag::warn_ignoring_fdiscard_for_bitcode, diag::warn_ignoring_verify_debuginfo_preserve_export, -1,
  /* DiagArray1016 */ diag::warn_unused_comparison, -1,
  /* DiagArray1017 */ diag::warn_unused_const_variable, -1,
  /* DiagArray1018 */ diag::warn_unused_exception_param, -1,
  /* DiagArray1019 */ diag::warn_unused_function, -1,
  /* DiagArray1020 */ diag::warn_unused_property_expr, -1,
  /* DiagArray1021 */ diag::warn_unused_label, -1,
  /* DiagArray1022 */ diag::warn_unused_lambda_capture, -1,
  /* DiagArray1023 */ diag::warn_unused_local_typedef, -1,
  /* DiagArray1025 */ diag::pp_macro_not_used, -1,
  /* DiagArray1026 */ diag::warn_unused_member_function, -1,
  /* DiagArray1027 */ diag::warn_unused_parameter, -1,
  /* DiagArray1028 */ diag::warn_unused_private_field, -1,
  /* DiagArray1029 */ diag::warn_unused_property_backing_ivar, -1,
  /* DiagArray1030 */ diag::warn_unused_result, diag::warn_unused_result_msg, -1,
  /* DiagArray1031 */ diag::warn_unused_template, -1,
  /* DiagArray1032 */ diag::warn_unused_call, diag::warn_unused_comma_left_operand, diag::warn_unused_constructor, diag::warn_unused_constructor_msg, diag::warn_unused_container_subscript_expr, diag::warn_unused_expr, diag::warn_unused_voidptr, -1,
  /* DiagArray1033 */ diag::warn_unused_variable, -1,
  /* DiagArray1034 */ diag::warn_unused_volatile, -1,
  /* DiagArray1035 */ diag::warn_used_but_marked_unused, -1,
  /* DiagArray1036 */ diag::warn_user_literal_reserved, -1,
  /* DiagArray1037 */ diag::warn_diagnose_if_succeeded, -1,
  /* DiagArray1038 */ diag::warn_second_arg_of_va_start_not_last_named_param, diag::warn_second_parameter_to_va_arg_never_compatible, diag::warn_va_start_type_is_undefined, -1,
  /* DiagArray1039 */ diag::ext_named_variadic_macro, diag::ext_pp_bad_vaopt_use, diag::ext_variadic_macro, -1,
  /* DiagArray1040 */ diag::warn_typecheck_vector_element_sizes_not_equal, -1,
  /* DiagArray1041 */ diag::warn_incompatible_vectors, -1,
  /* DiagArray1043 */ diag::warn_empty_parens_are_function_decl, diag::warn_parens_disambiguated_as_function_declaration, diag::warn_parens_disambiguated_as_variable_declaration, -1,
  /* DiagArray1044 */ diag::warn_decl_in_param_list, diag::warn_redefinition_in_param_list, -1,
  /* DiagArray1045 */ diag::warn_vla_used, -1,
  /* DiagArray1046 */ diag::ext_vla_cxx, diag::ext_vla_cxx_in_gnu_mode, -1,
  /* DiagArray1047 */ diag::ext_vla, -1,
  /* DiagArray1048 */ diag::ext_vla_cxx_in_gnu_mode_static_assert, diag::ext_vla_cxx_static_assert, -1,
  /* DiagArray1049 */ diag::warn_void_pointer_to_enum_cast, -1,
  /* DiagArray1050 */ diag::warn_void_pointer_to_int_cast, -1,
  /* DiagArray1051 */ diag::ext_typecheck_indirection_through_void_pointer, -1,
  /* DiagArray1053 */ diag::warn_wasm_dynamic_exception_spec_ignored, -1,
  /* DiagArray1054 */ diag::warn_weak_template_vtable, -1,
  /* DiagArray1055 */ diag::warn_weak_vtable, -1,
  /* DiagArray1056 */ diag::ext_deprecated_string_literal_conversion, -1,
  /* DiagArray1058 */ diag::warn_xor_used_as_pow, diag::warn_xor_used_as_pow_base, diag::warn_xor_used_as_pow_base_extra, -1,
  /* DiagArray1059 */ diag::warn_zero_as_null_pointer_constant, -1,
  /* DiagArray1060 */ diag::ext_typecheck_zero_array_size, -1,
};

static const int16_t DiagSubGroups[] = {
  /* Empty */ -1,
  /* DiagSubGroup0 */ 327, -1,
  /* DiagSubGroup4 */ 19, 327, -1,
  /* DiagSubGroup12 */ 735, 894, 924, -1,
  /* DiagSubGroup19 */ 601, 720, 908, 909, 566, 717, 1046, 732, -1,
  /* DiagSubGroup30 */ 235, -1,
  /* DiagSubGroup33 */ 40, 39, 36, -1,
  /* DiagSubGroup38 */ 35, -1,
  /* DiagSubGroup47 */ 48, -1,
  /* DiagSubGroup57 */ 430, 210, -1,
  /* DiagSubGroup61 */ 977, 420, -1,
  /* DiagSubGroup72 */ 109, 143, -1,
  /* DiagSubGroup73 */ 146, -1,
  /* DiagSubGroup76 */ 856, -1,
  /* DiagSubGroup83 */ 735, 958, -1,
  /* DiagSubGroup84 */ 83, -1,
  /* DiagSubGroup85 */ 80, -1,
  /* DiagSubGroup95 */ 98, -1,
  /* DiagSubGroup96 */ 102, -1,
  /* DiagSubGroup97 */ 106, -1,
  /* DiagSubGroup98 */ 106, 101, 99, 751, 753, 755, 757, 759, -1,
  /* DiagSubGroup100 */ 98, 752, 754, 756, 758, 760, -1,
  /* DiagSubGroup102 */ 103, 104, 105, -1,
  /* DiagSubGroup106 */ 107, -1,
  /* DiagSubGroup110 */ 753, 755, 757, 759, -1,
  /* DiagSubGroup111 */ 110, 754, 756, 758, 760, -1,
  /* DiagSubGroup112 */ 109, 108, -1,
  /* DiagSubGroup114 */ 264, 253, 115, 755, 757, 759, -1,
  /* DiagSubGroup116 */ 114, 756, 758, 760, -1,
  /* DiagSubGroup117 */ 113, -1,
  /* DiagSubGroup118 */ 112, -1,
  /* DiagSubGroup119 */ 114, -1,
  /* DiagSubGroup120 */ 115, -1,
  /* DiagSubGroup121 */ 117, -1,
  /* DiagSubGroup123 */ 757, 759, -1,
  /* DiagSubGroup124 */ 123, 758, 760, -1,
  /* DiagSubGroup126 */ 125, 122, -1,
  /* DiagSubGroup128 */ 759, -1,
  /* DiagSubGroup129 */ 130, -1,
  /* DiagSubGroup132 */ 123, -1,
  /* DiagSubGroup133 */ 124, -1,
  /* DiagSubGroup134 */ 126, -1,
  /* DiagSubGroup135 */ 129, -1,
  /* DiagSubGroup136 */ 228, -1,
  /* DiagSubGroup137 */ 131, -1,
  /* DiagSubGroup138 */ 755, -1,
  /* DiagSubGroup139 */ 756, -1,
  /* DiagSubGroup140 */ 753, -1,
  /* DiagSubGroup141 */ 754, -1,
  /* DiagSubGroup142 */ 751, -1,
  /* DiagSubGroup144 */ 752, -1,
  /* DiagSubGroup145 */ 148, 150, 751, 753, 755, 757, 759, -1,
  /* DiagSubGroup149 */ 145, 146, 147, 752, 754, 756, 758, 760, -1,
  /* DiagSubGroup154 */ 152, -1,
  /* DiagSubGroup155 */ 153, -1,
  /* DiagSubGroup158 */ 125, -1,
  /* DiagSubGroup159 */ 158, -1,
  /* DiagSubGroup161 */ 185, -1,
  /* DiagSubGroup164 */ 166, 165, -1,
  /* DiagSubGroup175 */ 621, -1,
  /* DiagSubGroup179 */ 178, -1,
  /* DiagSubGroup181 */ 183, 182, -1,
  /* DiagSubGroup187 */ 188, 189, -1,
  /* DiagSubGroup193 */ 76, 649, -1,
  /* DiagSubGroup198 */ 83, 193, 311, 77, 339, 480, 440, 437, 512, 618, 636, 660, 852, 896, -1,
  /* DiagSubGroup199 */ 636, -1,
  /* DiagSubGroup201 */ 202, 245, 22, 200, -1,
  /* DiagSubGroup204 */ 2, -1,
  /* DiagSubGroup212 */ 213, 214, 216, 218, 217, 816, -1,
  /* DiagSubGroup230 */ 229, 227, -1,
  /* DiagSubGroup233 */ 235, 236, 237, 239, 240, 242, 246, 247, 248, 249, 250, 251, 238, 253, 254, 262, 264, 256, 261, 265, 266, 267, 268, 263, -1,
  /* DiagSubGroup240 */ 243, -1,
  /* DiagSubGroup241 */ 242, -1,
  /* DiagSubGroup242 */ 244, -1,
  /* DiagSubGroup259 */ 260, -1,
  /* DiagSubGroup268 */ 99, -1,
  /* DiagSubGroup274 */ 275, -1,
  /* DiagSubGroup279 */ 281, 280, -1,
  /* DiagSubGroup282 */ 283, -1,
  /* DiagSubGroup295 */ 247, -1,
  /* DiagSubGroup297 */ 623, -1,
  /* DiagSubGroup306 */ 331, -1,
  /* DiagSubGroup307 */ 309, 248, -1,
  /* DiagSubGroup308 */ 249, -1,
  /* DiagSubGroup311 */ 312, 313, 308, -1,
  /* DiagSubGroup312 */ 250, -1,
  /* DiagSubGroup313 */ 251, -1,
  /* DiagSubGroup327 */ 240, 576, 427, 472, 833, 579, 851, 1027, 1013, 638, 639, 303, 895, 372, 165, -1,
  /* DiagSubGroup329 */ 147, 103, -1,
  /* DiagSubGroup330 */ 303, -1,
  /* DiagSubGroup339 */ 341, 342, -1,
  /* DiagSubGroup344 */ 345, 359, 624, 353, 358, 347, 346, 350, 355, -1,
  /* DiagSubGroup350 */ 351, -1,
  /* DiagSubGroup355 */ 356, -1,
  /* DiagSubGroup360 */ 349, 353, 358, -1,
  /* DiagSubGroup361 */ 350, 355, -1,
  /* DiagSubGroup365 */ 364, -1,
  /* DiagSubGroup371 */ 915, -1,
  /* DiagSubGroup373 */ 108, 113, 122, 127, -1,
  /* DiagSubGroup378 */ 379, 380, 382, 383, 384, 385, 386, 387, 388, 390, 1047, 391, 392, 393, 394, 395, 397, 398, 399, 400, 401, 794, 402, 403, 405, 406, 407, 408, 1060, 409, 410, -1,
  /* DiagSubGroup403 */ 404, -1,
  /* DiagSubGroup426 */ 424, 425, -1,
  /* DiagSubGroup427 */ 428, -1,
  /* DiagSubGroup429 */ 438, 439, -1,
  /* DiagSubGroup434 */ 435, -1,
  /* DiagSubGroup437 */ 441, 683, -1,
  /* DiagSubGroup440 */ 850, 684, -1,
  /* DiagSubGroup441 */ 431, -1,
  /* DiagSubGroup456 */ 457, 451, -1,
  /* DiagSubGroup462 */ 464, 620, -1,
  /* DiagSubGroup468 */ 253, -1,
  /* DiagSubGroup481 */ 480, -1,
  /* DiagSubGroup483 */ 484, -1,
  /* DiagSubGroup486 */ 423, -1,
  /* DiagSubGroup514 */ 148, -1,
  /* DiagSubGroup517 */ 105, -1,
  /* DiagSubGroup518 */ 343, 787, -1,
  /* DiagSubGroup530 */ 534, 539, 551, 537, 547, 556, 531, 562, 543, 563, 553, 554, 561, 545, 542, 538, 559, 555, 541, 549, 548, 546, 533, 536, 564, 532, 535, 540, 557, 552, 558, 465, -1,
  /* DiagSubGroup559 */ 560, -1,
  /* DiagSubGroup576 */ 574, -1,
  /* DiagSubGroup601 */ 46, 85, 171, 178, 230, 344, 343, 363, 429, 470, 482, 570, 571, 602, 606, 789, 802, 818, 829, 832, 857, 858, 898, 917, 944, 973, 981, 1011, 1052, 665, 653, 656, 711, 773, 167, 325, 1037, -1,
  /* DiagSubGroup602 */ 733, 797, 817, 832, -1,
  /* DiagSubGroup603 */ 551, -1,
  /* DiagSubGroup609 */ 106, -1,
  /* DiagSubGroup615 */ 115, -1,
  /* DiagSubGroup617 */ 851, 198, 513, -1,
  /* DiagSubGroup620 */ 619, -1,
  /* DiagSubGroup638 */ 399, -1,
  /* DiagSubGroup641 */ 642, -1,
  /* DiagSubGroup652 */ 679, -1,
  /* DiagSubGroup659 */ 685, -1,
  /* DiagSubGroup679 */ 680, -1,
  /* DiagSubGroup682 */ 684, 683, 649, 922, -1,
  /* DiagSubGroup691 */ 867, -1,
  /* DiagSubGroup695 */ 868, 697, 699, 701, 700, 696, 698, 702, -1,
  /* DiagSubGroup701 */ 700, -1,
  /* DiagSubGroup712 */ 472, -1,
  /* DiagSubGroup716 */ 717, -1,
  /* DiagSubGroup718 */ 719, -1,
  /* DiagSubGroup720 */ 516, 515, 79, 81, 847, 710, 721, 215, -1,
  /* DiagSubGroup722 */ 967, -1,
  /* DiagSubGroup729 */ 75, 156, 151, 103, 105, 108, 109, 113, 122, 125, 338, 373, 380, 382, 384, 385, 386, 387, 390, 391, 392, 394, 395, 397, 398, 399, 401, 402, 403, 407, 409, 410, 506, 517, 534, 535, 537, 540, 542, 547, 548, 555, 709, 1060, 284, 508, 503, 231, 445, 300, 304, 644, 335, 62, 962, 813, 186, 610, -1,
  /* DiagSubGroup731 */ 262, 519, 91, 812, 334, -1,
  /* DiagSubGroup734 */ 401, -1,
  /* DiagSubGroup739 */ 1049, -1,
  /* DiagSubGroup740 */ 739, 1050, -1,
  /* DiagSubGroup747 */ 748, -1,
  /* DiagSubGroup750 */ 981, 426, 745, 747, -1,
  /* DiagSubGroup752 */ 751, 143, -1,
  /* DiagSubGroup754 */ 753, -1,
  /* DiagSubGroup756 */ 755, -1,
  /* DiagSubGroup758 */ 757, -1,
  /* DiagSubGroup760 */ 759, -1,
  /* DiagSubGroup761 */ 759, -1,
  /* DiagSubGroup762 */ 760, -1,
  /* DiagSubGroup764 */ 763, -1,
  /* DiagSubGroup766 */ 765, -1,
  /* DiagSubGroup767 */ 765, -1,
  /* DiagSubGroup768 */ 766, -1,
  /* DiagSubGroup770 */ 769, -1,
  /* DiagSubGroup787 */ 789, 788, -1,
  /* DiagSubGroup799 */ 264, -1,
  /* DiagSubGroup802 */ 803, 804, -1,
  /* DiagSubGroup807 */ 809, -1,
  /* DiagSubGroup808 */ 809, 810, 1036, -1,
  /* DiagSubGroup811 */ 101, -1,
  /* DiagSubGroup814 */ 816, -1,
  /* DiagSubGroup818 */ 819, 815, -1,
  /* DiagSubGroup827 */ 828, -1,
  /* DiagSubGroup829 */ 831, 830, -1,
  /* DiagSubGroup835 */ 998, -1,
  /* DiagSubGroup837 */ 841, 842, -1,
  /* DiagSubGroup838 */ 837, 840, 843, 839, -1,
  /* DiagSubGroup840 */ 841, -1,
  /* DiagSubGroup870 */ 869, -1,
  /* DiagSubGroup873 */ 405, -1,
  /* DiagSubGroup890 */ 743, -1,
  /* DiagSubGroup892 */ 257, -1,
  /* DiagSubGroup905 */ 861, 294, 631, 527, 904, -1,
  /* DiagSubGroup917 */ 918, 924, 923, 916, 926, 922, 921, -1,
  /* DiagSubGroup918 */ 920, -1,
  /* DiagSubGroup919 */ 945, 930, -1,
  /* DiagSubGroup935 */ 937, 936, 940, 941, -1,
  /* DiagSubGroup941 */ 942, -1,
  /* DiagSubGroup945 */ 925, 929, 927, 928, -1,
  /* DiagSubGroup966 */ 744, -1,
  /* DiagSubGroup967 */ 968, -1,
  /* DiagSubGroup973 */ 865, 877, 974, -1,
  /* DiagSubGroup984 */ 150, -1,
  /* DiagSubGroup988 */ 993, 991, 992, -1,
  /* DiagSubGroup989 */ 988, 990, 994, -1,
  /* DiagSubGroup995 */ 996, 997, -1,
  /* DiagSubGroup1011 */ 1012, 1019, 1021, 1028, 1022, 1023, 1032, 1033, 1014, 1029, -1,
  /* DiagSubGroup1019 */ 985, -1,
  /* DiagSubGroup1024 */ 1023, -1,
  /* DiagSubGroup1026 */ 986, -1,
  /* DiagSubGroup1031 */ 985, -1,
  /* DiagSubGroup1032 */ 1016, 1030, 966, -1,
  /* DiagSubGroup1033 */ 1017, -1,
  /* DiagSubGroup1042 */ 1041, -1,
  /* DiagSubGroup1045 */ 1047, -1,
  /* DiagSubGroup1046 */ 1048, -1,
  /* DiagSubGroup1047 */ 1046, -1,
  /* DiagSubGroup1050 */ 1049, -1,
  /* DiagSubGroup1056 */ 268, -1,
  /* DiagSubGroup1057 */ 1056, -1,
};

static const char DiagGroupNames[] = {
    "\000\020#pragma-messages\t#warnings\020CFString-literal\003CL4\032Indep"
    "endentClass-attribute\022NSObject-attribute\026aarch64-sme-attributes\003"
    "abi\016absolute-value\024abstract-final-class\023abstract-vbase-init\007"
    "address\030address-of-packed-member\024address-of-temporary\020aggregat"
    "e-return\naix-compat\"alias-template-in-declaration-name\016align-misma"
    "tch\003all\006alloca\031alloca-with-align-alignof\027always-inline-coro"
    "utine\020ambiguous-delete\022ambiguous-ellipsis\017ambiguous-macro\031a"
    "mbiguous-member-template\033ambiguous-reversed-operator\034analyzer-inc"
    "ompatible-plugin\034android-unversioned-fallback\031anon-enum-enum-conv"
    "ersion\025anonymous-pack-parens\010apinotes\003arc%arc-bridge-casts-dis"
    "allowed-in-nonarc\036arc-maybe-repeated-use-of-weak\025arc-non-pod-mema"
    "ccess\031arc-performSelector-leaks\030arc-repeated-use-of-weak\021arc-r"
    "etain-cycles\032arc-unsafe-retained-assign\026argument-outside-range\034"
    "argument-undefined-behaviour\031arm-interrupt-vfp-clobber\014array-boun"
    "ds\037array-bounds-pointer-arithmetic\017array-parameter\003asm\022asm-"
    "operand-widths\013assign-enum\006assume\013at-protocol\034atimport-in-f"
    "ramework-header\015atomic-access\020atomic-alignment\027atomic-implicit"
    "-seq-cst\026atomic-memory-ordering\021atomic-properties*atomic-property"
    "-with-user-defined-accessor\035attribute-packed-for-bitfield\021attribu"
    "te-warning\nattributes\024auto-decl-extensions\033auto-disable-vptr-san"
    "itizer\013auto-import\022auto-storage-class\013auto-var-id\014availabil"
    "ity\030avr-rtlib-linking-quirks\016backend-plugin\030backslash-newline-"
    "escape\021bad-function-cast\016binary-literal\026bind-to-temporary-copy"
    "\024binding-in-condition\021bit-int-extension\034bitfield-constant-conv"
    "ersion\030bitfield-enum-conversion\016bitfield-width\037bitwise-conditi"
    "onal-parentheses\032bitwise-instead-of-logical\026bitwise-op-parenthese"
    "s\033block-capture-autoreleasing\017bool-conversion\020bool-conversions"
    "\016bool-operation.bounds-safety-counted-by-elt-type-unknown-size\022br"
    "aced-scalar-init\021branch-protection\013bridge-cast builtin-assume-ali"
    "gned-alignment\027builtin-macro-redefined\027builtin-memcpy-chk-size\027"
    "builtin-requires-header\nc++-compat\014c++0x-compat\020c++0x-extensions"
    "\017c++0x-narrowing\014c++11-compat(c++11-compat-deprecated-writable-st"
    "rings\025c++11-compat-pedantic*c++11-compat-reserved-user-defined-liter"
    "al\020c++11-extensions\020c++11-extra-semi\026c++11-inline-namespace\017"
    "c++11-long-long\017c++11-narrowing\037c++11-narrowing-const-reference\032"
    "c++14-attribute-extensions\024c++14-binary-literal\014c++14-compat\025c"
    "++14-compat-pedantic\020c++14-extensions\032c++17-attribute-extensions\014"
    "c++17-compat\025c++17-compat-mangling\025c++17-compat-pedantic\020c++17"
    "-extensions\020c++1y-extensions\014c++1z-compat\025c++1z-compat-manglin"
    "g\020c++1z-extensions\032c++20-attribute-extensions\014c++20-compat\025"
    "c++20-compat-pedantic\020c++20-designator\020c++20-extensions\032c++23-"
    "attribute-extensions\014c++23-compat\020c++23-extensions\027c++23-lambd"
    "a-attributes\020c++26-extensions\014c++2a-compat\025c++2a-compat-pedant"
    "ic\020c++2a-extensions\020c++2b-extensions\014c++2c-compat\020c++2c-ext"
    "ensions\036c++98-c++11-c++14-c++17-compat'c++98-c++11-c++14-c++17-compa"
    "t-pedantic\030c++98-c++11-c++14-compat!c++98-c++11-c++14-compat-pedanti"
    "c\022c++98-c++11-compat!c++98-c++11-compat-binary-literal\033c++98-c++1"
    "1-compat-pedantic\014c++98-compat#c++98-compat-bind-to-temporary-copy\027"
    "c++98-compat-extra-semi%c++98-compat-local-type-template-args\025c++98-"
    "compat-pedantic'c++98-compat-unnamed-type-template-args\016c11-extensio"
    "ns\nc23-compat\016c23-extensions\nc2x-compat\016c2x-extensions\016c2y-e"
    "xtensions\nc99-compat\016c99-designator\016c99-extensions#call-to-pure-"
    "virtual-from-ctor-dtor\025called-once-parameter\ncast-align\027cast-cal"
    "ling-convention\022cast-function-type\033cast-function-type-mismatch\031"
    "cast-function-type-strict\020cast-of-sel-type\tcast-qual\023cast-qual-u"
    "nrelated\nchar-align\017char-subscripts\013clang-cache\014clang-cl-pch\020"
    "class-conversion\015class-varargs\017cmse-union-leak\005comma\007commen"
    "t\010comments\036compare-distinct-pointer-types\021compile-job-cache\025"
    "compile-job-cache-hit\026compile-job-cache-miss\030compile-job-cache-ti"
    "ming\022completion-handler\026complex-component-init\024compound-token-"
    "split\035compound-token-split-by-macro\035compound-token-split-by-space"
    "\031conditional-type-mismatch\031conditional-uninitialized\015config-ma"
    "cros\023constant-conversion\022constant-evaluated\030constant-logical-o"
    "perand\023constexpr-not-const\010consumed\nconversion\017conversion-nul"
    "l$coro-non-aligned-allocation-function\tcoroutine%coroutine-missing-unh"
    "andled-exception\026covered-switch-default\003cpp\030cstring-format-dir"
    "ective\026ctad-maybe-unsupported\021ctor-dtor-privacy\003ctu\013cuda-co"
    "mpat\030custom-atomic-properties\027cxx-attribute-extension\010dangling"
    "\023dangling-assignment\027dangling-assignment-gsl\015dangling-else\016"
    "dangling-field\014dangling-gsl\031dangling-initializer-list\023darwin-s"
    "dk-settings\tdate-time\023dealloc-in-category\035debug-compression-unav"
    "ailable\033declaration-after-statement\032defaulted-function-deleted!de"
    "layed-template-parsing-in-cxx20\026delegating-ctor-cycles delete-abstra"
    "ct-non-virtual-dtor\021delete-incomplete$delete-non-abstract-non-virtua"
    "l-dtor\027delete-non-virtual-dtor#delimited-escape-sequence-extension\032"
    "deprecate-lax-vec-conv-all\ndeprecated\035deprecated-altivec-src-compat"
    "$deprecated-anon-enum-enum-conversion\030deprecated-array-compare\025de"
    "precated-attributes\023deprecated-builtins\032deprecated-comma-subscrip"
    "t\017deprecated-copy\024deprecated-copy-dtor\031deprecated-copy-with-dt"
    "or'deprecated-copy-with-user-provided-copy'deprecated-copy-with-user-pr"
    "ovided-dtor\024deprecated-coroutine\027deprecated-declarations!deprecat"
    "ed-dynamic-exception-spec\027deprecated-enum-compare#deprecated-enum-co"
    "mpare-conditional\037deprecated-enum-enum-conversion deprecated-enum-fl"
    "oat-conversion\032deprecated-implementations\031deprecated-increment-bo"
    "ol\033deprecated-literal-operator\031deprecated-module-dot-map,deprecat"
    "ed-no-relaxed-template-template-args\030deprecated-non-prototype\031dep"
    "recated-objc-isa-usage%deprecated-objc-pointer-introspection5deprecated"
    "-objc-pointer-introspection-performSelector\020deprecated-ofast\021depr"
    "ecated-pragma)deprecated-redundant-constexpr-static-def\023deprecated-r"
    "egister\027deprecated-this-capture\017deprecated-type\023deprecated-vol"
    "atile\033deprecated-writable-strings\022direct-ivar-access\030disabled-"
    "macro-expansion\025disabled-optimization\014discard-qual\034distributed"
    "-object-modifiers\013div-by-zero\020division-by-zero\036dll-attribute-o"
    "n-redeclaration%dllexport-explicit-instantiation-decl\032dllimport-stat"
    "ic-field-def\015documentation\035documentation-deprecated-sync\022docum"
    "entation-html\026documentation-pedantic\035documentation-unknown-comman"
    "d\036dollar-in-identifier-extension\020double-promotion\tdtor-name\014d"
    "tor-typedef\030duplicate-decl-specifier\016duplicate-enum\024duplicate-"
    "method-arg\026duplicate-method-match\022duplicate-protocol\017dxil-vali"
    "dation\027dynamic-class-memaccess\026dynamic-exception-spec\034eager-lo"
    "ad-cxx-named-modules\006effc++\024elaborated-enum-base\025elaborated-en"
    "um-class\022embedded-directive\nempty-body\023empty-decomposition\017em"
    "pty-init-stmt\026empty-translation-unit\013encode-type\014endif-labels\014"
    "enum-compare\030enum-compare-conditional\023enum-compare-switch\031enum"
    "-constexpr-conversion\017enum-conversion\024enum-enum-conversion\025enu"
    "m-float-conversion\016enum-too-large\nexceptions\023excess-initializers"
    "\021excessive-regsave\025exit-time-destructors\024expansion-to-defined\031"
    "experimental-header-units\030explicit-initialize-call\027explicit-owner"
    "ship-type%explicit-specialization-storage-class\016export-unnamed\017ex"
    "tern-c-compat\022extern-initializer\005extra\023extra-qualification\nex"
    "tra-semi\017extra-semi-stmt\014extra-tokens\021extractapi-misuse\032fin"
    "al-dtor-non-final-class\013final-macro\024fixed-enum-extension\024fixed"
    "-point-overflow\tflag-enum\031flexible-array-extensions\020float-conver"
    "sion\013float-equal\031float-overflow-conversion\025float-zero-conversi"
    "on\021for-loop-analysis\006format\021format-extra-args\030format-insuff"
    "icient-args\030format-invalid-specifier\016format-non-iso\021format-non"
    "literal\017format-overflow\033format-overflow-non-kprintf\017format-ped"
    "antic\017format-security\021format-signedness\021format-truncation\035f"
    "ormat-truncation-non-kprintf\025format-type-confusion\nformat-y2k\022fo"
    "rmat-zero-length\010format=2\016fortify-source\023four-char-constants\015"
    "frame-address\021frame-larger-than\022frame-larger-than=%framework-incl"
    "ude-private-from-public\023free-nonheap-object\013friend-enum\036functi"
    "on-def-in-objc-container\020function-effects\025function-multiversion\014"
    "fuse-ld-path\033future-attribute-extensions\015future-compat\ngcc-compa"
    "t\023global-constructors\013global-isel\003gnu\026gnu-alignof-expressio"
    "n\024gnu-anonymous-struct\033gnu-array-member-paren-init\015gnu-auto-ty"
    "pe\022gnu-binary-literal\016gnu-case-range\023gnu-complex-integer gnu-c"
    "ompound-literal-initializer\037gnu-conditional-omitted-operand\016gnu-d"
    "esignator\025gnu-empty-initializer\020gnu-empty-struct\036gnu-flexible-"
    "array-initializer\037gnu-flexible-array-union-member\024gnu-folding-con"
    "stant\026gnu-imaginary-constant\020gnu-include-next\035gnu-inline-cpp-w"
    "ithout-extern\022gnu-label-as-value\017gnu-line-marker\033gnu-null-poin"
    "ter-arithmetic\027gnu-offsetof-extensions\021gnu-pointer-arith\023gnu-r"
    "edeclared-enum\030gnu-statement-expression-gnu-statement-expression-fro"
    "m-macro-expansion\025gnu-static-float-init$gnu-string-literal-operator-"
    "template\016gnu-union-cast\"gnu-variable-sized-type-not-at-end\027gnu-z"
    "ero-line-directive!gnu-zero-variadic-macro-arguments\024gpu-maybe-wrong"
    "-side\014header-guard\016header-hygiene\023higher-precision-fp\031hip-o"
    "mp-target-directives\010hip-only\021hlsl-availability\017hlsl-extension"
    "s\025idiomatic-parentheses\022ignored-attributes)ignored-availability-w"
    "ithout-sdk-settings\013ignored-gch\035ignored-optimization-argument\030"
    "ignored-pragma-intrinsic\027ignored-pragma-optimize\017ignored-pragmas\022"
    "ignored-qualifiers\034ignored-reference-qualifiers\010implicit\032impli"
    "cit-atomic-properties#implicit-const-int-float-conversion*implicit-conv"
    "ersion-floating-point-to-bool implicit-exception-spec-mismatch\024impli"
    "cit-fallthrough!implicit-fallthrough-per-function\037implicit-fixed-poi"
    "nt-conversion\031implicit-float-conversion\035implicit-function-declara"
    "tion\014implicit-int\027implicit-int-conversion\035implicit-int-float-c"
    "onversion\024implicit-retain-self\033implicitly-unsigned-literal\006imp"
    "ort&import-preprocessor-directive-pedantic\021inaccessible-base include"
    "-angled-in-module-purview\032include-next-absolute-path\033include-next"
    "-outside-header\033incompatible-exception-spec#incompatible-function-po"
    "inter-types*incompatible-function-pointer-types-strict\"incompatible-li"
    "brary-redeclaration\036incompatible-ms-pragma-section\026incompatible-m"
    "s-struct\032incompatible-pointer-types.incompatible-pointer-types-disca"
    "rds-qualifiers\032incompatible-property-type\024incompatible-sysroot'in"
    "complete-framework-module-declaration\031incomplete-implementation\021i"
    "ncomplete-module\035incomplete-setjmp-declaration\023incomplete-umbrell"
    "a\026inconsistent-dllimport(inconsistent-missing-destructor-override\035"
    "inconsistent-missing-override\016increment-bool\013index-store\022infin"
    "ite-recursion\tinit-self\025initializer-overrides\023injected-class-nam"
    "e\006inline\ninline-asm#inline-namespace-reopened-noninline\021inline-n"
    "ew-delete\024installapi-violation\"instantiation-after-specialization\016"
    "int-conversion\017int-conversions\023int-in-bool-context\023int-to-poin"
    "ter-cast\030int-to-void-pointer-cast\020integer-overflow\035invalid-com"
    "mand-line-argument\021invalid-constexpr\033invalid-feature-combination\020"
    "invalid-iboutlet&invalid-initializer-from-system-header\035invalid-ios-"
    "deployment-target\030invalid-no-builtin-names\020invalid-noreturn\020in"
    "valid-offsetof invalid-or-nonexistent-directory\036invalid-partial-spec"
    "ialization\013invalid-pch\020invalid-pp-token\027invalid-source-encodin"
    "g\035invalid-static-assert-message\023invalid-token-paste\032invalid-un"
    "evaluated-string\014invalid-utf8\020jump-seh-finally\016keyword-compat\015"
    "keyword-macro\026knr-promoted-parameter\030language-extension-token\023"
    "large-by-value-copy\006liblto\017linker-warnings\022literal-conversion\015"
    "literal-range\030local-type-template-args\027logical-not-parentheses\026"
    "logical-op-parentheses\tlong-long\015loop-analysis\017macro-redefined\004"
    "main\020main-return-type\027malformed-warning-check\036many-braces-arou"
    "nd-scalar-init*mathematical-notation-identifier-extension\nmax-tokens\021"
    "max-unsigned-zero\026memset-transposed-args\022memsize-comparison\021me"
    "thod-signatures\tmicrosoft\022microsoft-abstract\022microsoft-anon-tag\016"
    "microsoft-cast\021microsoft-charize\027microsoft-comment-paste\024micro"
    "soft-const-init\023microsoft-cpp-macro\"microsoft-default-arg-redefinit"
    "ion\031microsoft-drectve-section\025microsoft-end-of-file microsoft-enu"
    "m-forward-reference\024microsoft-enum-value\030microsoft-exception-spec"
    "\020microsoft-exists#microsoft-explicit-constructor-call\035microsoft-e"
    "xtra-qualification\024microsoft-fixed-enum\030microsoft-flexible-array\016"
    "microsoft-goto\033microsoft-inaccessible-base\021microsoft-include\036m"
    "icrosoft-init-from-predefined\033microsoft-mutable-reference\031microso"
    "ft-pure-definition\032microsoft-redeclare-static\020microsoft-sealed\027"
    "microsoft-static-assert(microsoft-string-literal-from-predefined\022mic"
    "rosoft-template\031microsoft-template-shadow microsoft-union-member-ref"
    "erence\034microsoft-unqualified-friend\024microsoft-using-decl\032micro"
    "soft-void-pseudo-dtor\tmisexpect\026misleading-indentation\025mismatche"
    "d-new-delete\032mismatched-parameter-types\027mismatched-return-types\017"
    "mismatched-tags\016missing-braces\021missing-constinit\024missing-decla"
    "rations%missing-designated-field-initializers\026missing-exception-spec"
    "\032missing-field-initializers\030missing-format-attribute\024missing-i"
    "nclude-dirs\032missing-method-return-type\020missing-multilib\020missin"
    "g-noescape\020missing-noreturn\030missing-prototype-for-cc\022missing-p"
    "rototypes\025missing-selector-name\017missing-sysroot+missing-template-"
    "arg-list-after-template-kw\035missing-variable-declarations\025misspell"
    "ed-assumption\016mix-packoffset\014module-build\017module-conflict\033m"
    "odule-file-config-mismatch\025module-file-extension\015module-import\031"
    "module-import-in-extern-c\032module-include-translation\013module-lock\""
    "modules-ambiguous-internal-linkage\037modules-import-nested-redundant\004"
    "most\004move\014msvc-include\016msvc-not-found\tmulti-gpu\tmultichar\023"
    "multiple-move-vbase\025nan-infinity-disabled\tnarrowing\021nested-anon-"
    "types\016nested-externs\020new-returns-null\013newline-eof\007noderef\015"
    "noexcept-type\031non-c-typedef-for-linkage\007non-gcc\033non-literal-nu"
    "ll-conversion'non-modular-include-in-framework-module\035non-modular-in"
    "clude-in-module\017non-pod-varargs\032non-power-of-two-alignment\020non"
    "-virtual-dtor\007nonnull\025nonportable-cfstrings\030nonportable-includ"
    "e-path!nonportable-private-apinotes-path(nonportable-private-system-api"
    "notes-path\037nonportable-system-include-path!nonportable-vector-initia"
    "lization\024nontrivial-memaccess\023nsconsumed-mismatch\022nsreturns-mi"
    "smatch\017null-arithmetic\016null-character\017null-conversion\020null-"
    "dereference\027null-pointer-arithmetic\030null-pointer-subtraction\013n"
    "ullability\030nullability-completeness\"nullability-completeness-on-arr"
    "ays\024nullability-declspec\025nullability-extension#nullability-inferr"
    "ed-on-nested-type\036nullable-to-nonnull-conversion\013nvcc-compat+objc"
    "-autosynthesis-property-ivar-name-match\035objc-bool-constant-conversio"
    "n\013objc-boxing\027objc-circular-container\016objc-cocoa-api\034objc-d"
    "esignated-initializers\036objc-dictionary-duplicate-keys\"objc-duplicat"
    "e-category-definition\023objc-flexible-array\037objc-forward-class-rede"
    "finition\024objc-interface-ivars\024objc-literal-compare\027objc-litera"
    "l-conversion\027objc-macro-redefinition\021objc-messaging-id\022objc-me"
    "thod-access\037objc-missing-property-synthesis\030objc-missing-super-ca"
    "lls\032objc-multiple-method-names\"objc-noncopy-retain-block-property\032"
    "objc-nonunified-exceptions#objc-property-assign-on-object-type\034objc-"
    "property-implementation\037objc-property-implicit-mismatch*objc-propert"
    "y-matches-cocoa-ownership-rule\032objc-property-no-attribute\027objc-pr"
    "operty-synthesis#objc-protocol-method-implementation objc-protocol-prop"
    "erty-synthesis\030objc-protocol-qualifiers\"objc-readonly-with-setter-p"
    "roperty\026objc-redundant-api-use\032objc-redundant-literal-use\017objc"
    "-root-class\025objc-signed-char-bool/objc-signed-char-bool-implicit-flo"
    "at-conversion-objc-signed-char-bool-implicit-int-conversion\023objc-str"
    "ing-compare\031objc-string-concatenation\034objc-unsafe-perform-selecto"
    "r\003odr\016old-style-cast\024old-style-definition\007openacc\037openac"
    "c-deprecated-clause-alias\"openacc-self-if-potential-conflict\027opencl"
    "-unsupported-rgba\006openmp\024openmp-51-extensions\016openmp-clauses\021"
    "openmp-extensions\020openmp-loop-form\016openmp-mapping\015openmp-targe"
    "t\027openmp-target-exception\016option-ignored!ordered-compare-function"
    "-pointers\027out-of-line-declaration\025out-of-scope-function\014over-a"
    "ligned\010overflow\022overlength-strings\037overloaded-shift-op-parenth"
    "eses\022overloaded-virtual\015override-init\017override-module\032overr"
    "iding-method-mismatch\021overriding-option\006packed\016packed-non-pod\006"
    "padded\017padded-bitfield\013parentheses\024parentheses-equality\024par"
    "tial-availability\004pass\015pass-analysis\013pass-failed\013pass-misse"
    "d\015pch-date-time\014pch-vfs-diff\010pedantic\026pedantic-core-feature"
    "s\017pedantic-macros perf-constraint-implies-noexcept\020pessimizing-mo"
    "ve\015pointer-arith\027pointer-bool-conversion\017pointer-compare\027po"
    "inter-integer-compare\014pointer-sign\024pointer-to-enum-cast\023pointe"
    "r-to-int-cast\025pointer-type-mismatch\031poison-system-directories\033"
    "potentially-direct-selector potentially-evaluated-expression\026pragma-"
    "clang-attribute\032pragma-once-outside-header\013pragma-pack\036pragma-"
    "pack-suspicious-include#pragma-system-header-outside-header\007pragmas\020"
    "pre-c++14-compat\031pre-c++14-compat-pedantic\020pre-c++17-compat\031pr"
    "e-c++17-compat-pedantic\020pre-c++20-compat\031pre-c++20-compat-pedanti"
    "c\020pre-c++23-compat\031pre-c++23-compat-pedantic\020pre-c++26-compat\031"
    "pre-c++26-compat-pedantic\020pre-c++2c-compat\031pre-c++2c-compat-pedan"
    "tic\016pre-c11-compat\027pre-c11-compat-pedantic\016pre-c23-compat\027p"
    "re-c23-compat-pedantic\016pre-c2x-compat\027pre-c2x-compat-pedantic\016"
    "pre-c2y-compat\027pre-c2y-compat-pedantic\024pre-openmp-51-compat&prede"
    "fined-identifier-outside-function\016private-extern\016private-header\016"
    "private-module\025profile-instr-missing\031profile-instr-out-of-date\030"
    "profile-instr-unprofiled\032property-access-dot-syntax\033property-attr"
    "ibute-mismatch\010protocol%protocol-property-synthesis-ambiguity\005psa"
    "bi\025ptrauth-null-pointers\032qualified-void-return-type\"quoted-inclu"
    "de-in-framework-header\023range-loop-analysis\031range-loop-bind-refere"
    "nce\024range-loop-construct\017read-only-types\032readonly-iboutlet-pro"
    "perty\015receiver-expr\026receiver-forward-class\027redeclared-class-me"
    "mber\026redundant-consteval-if\017redundant-decls\016redundant-move\020"
    "redundant-parens\010register\026reinterpret-base-class\025remark-backen"
    "d-plugin\007reorder\014reorder-ctor\021reorder-init-list\024reproducibl"
    "e-caching\030requires-super-attribute\021reserved-id-macro\023reserved-"
    "identifier\031reserved-macro-identifier\032reserved-module-identifier\035"
    "reserved-user-defined-literal\022restrict-expansion\031retained-languag"
    "e-linkage\021return-local-addr\017return-mismatch\024return-stack-addre"
    "ss\017return-std-move\013return-type\025return-type-c-linkage\020rewrit"
    "e-not-bool\023round-trip-cc1-args\004rtti\020sanitize-address\025sarif-"
    "format-unstable\021search-path-usage\007section\010selector\026selector"
    "-type-mismatch\013self-assign\021self-assign-field\026self-assign-overl"
    "oaded\tself-move\034semicolon-before-method-body\010sentinel\016sequenc"
    "e-point\026serialized-diagnostics\006shadow\nshadow-all\014shadow-field"
    "\033shadow-field-in-constructor$shadow-field-in-constructor-modified\013"
    "shadow-ivar\027shadow-uncaptured-local\024shift-count-negative\024shift"
    "-count-overflow\024shift-negative-value\024shift-op-parentheses\016shif"
    "t-overflow\023shift-sign-overflow\020shorten-64-to-32\014sign-compare\017"
    "sign-conversion\nsign-promo\024signed-enum-bitfield\025signed-unsigned-"
    "wchar'single-bit-bitfield-constant-conversion\025sizeof-array-argument\022"
    "sizeof-array-decay\020sizeof-array-div\022sizeof-pointer-div\030sizeof-"
    "pointer-memaccess\020slash-u-filename\014slh-asm-goto\nsloc-usage\027so"
    "metimes-uninitialized\nsource-mgr\023source-uses-openacc\022source-uses"
    "-openmp\013spir-compat\014spirv-compat\017stack-exhausted\017stack-prot"
    "ector\021static-float-init\020static-in-inline$static-inline-explicit-i"
    "nstantiation\026static-local-in-inline\020static-self-init\023stdlibcxx"
    "-not-found\017strict-aliasing\021strict-aliasing=0\021strict-aliasing=1"
    "\021strict-aliasing=2\017strict-overflow\021strict-overflow=0\021strict"
    "-overflow=1\021strict-overflow=2\021strict-overflow=3\021strict-overflo"
    "w=4\021strict-overflow=5\"strict-potentially-direct-selector\036strict-"
    "primary-template-shadow\021strict-prototypes\025strict-selector-match\016"
    "string-compare\024string-concatenation\021string-conversion\020string-p"
    "lus-char\017string-plus-int\024strlcpy-strlcat-size\014strncat-size\033"
    "suggest-destructor-override\020suggest-override\033super-class-method-m"
    "ismatch\020suspicious-bzero\024suspicious-memaccess\024swift-name-attri"
    "bute\027swift-newtype-attribute\006switch\013switch-bool\016switch-defa"
    "ult\013switch-enum\016sync-alignment%sync-fetch-and-nand-semantics-chan"
    "ged\005synth\036target-clones-mixed-specifiers\034tautological-bitwise-"
    "compare\024tautological-compare\035tautological-constant-compare&tautol"
    "ogical-constant-in-range-compare*tautological-constant-out-of-range-com"
    "pare\035tautological-negation-compare\036tautological-objc-bool-compare"
    "\034tautological-overlap-compare\034tautological-pointer-compare\037tau"
    "tological-type-limit-compare\036tautological-undefined-compare'tautolog"
    "ical-unsigned-char-zero-compare'tautological-unsigned-enum-zero-compare"
    "\"tautological-unsigned-zero-compare tautological-value-range-compare\017"
    "tcb-enforcement\034template-in-declaration-name\032tentative-definition"
    "-array$tentative-definition-incomplete-type\015thread-safety\026thread-"
    "safety-analysis\030thread-safety-attributes\022thread-safety-beta\026th"
    "read-safety-negative\025thread-safety-precise\027thread-safety-referenc"
    "e\036thread-safety-reference-return\025thread-safety-verbose\ttrigraphs"
    "\013type-limits\013type-safety\024typedef-redefinition\020typename-miss"
    "ing\031unable-to-open-stats-file\020unaligned-access!unaligned-qualifie"
    "r-implicit-cast\030unavailable-declarations\023undeclared-selector\005u"
    "ndef\014undef-prefix\020undefined-arm-za\021undefined-arm-zt0\031undefi"
    "ned-bool-conversion\027undefined-func-template\020undefined-inline\022u"
    "ndefined-internal\027undefined-internal-type\032undefined-reinterpret-c"
    "ast\026undefined-var-template\035underaligned-exception-object\026uneva"
    "luated-expression\026unguarded-availability\032unguarded-availability-n"
    "ew\007unicode\021unicode-homoglyph\022unicode-whitespace\022unicode-zer"
    "o-width\015uninitialized\035uninitialized-const-reference\020unknown-ar"
    "gument\022unknown-assumption\022unknown-attributes\024unknown-cuda-vers"
    "ion\022unknown-directives\027unknown-escape-sequence\017unknown-pragmas"
    "\022unknown-sanitizers\026unknown-warning-option\032unnamed-type-templa"
    "te-args\035unneeded-internal-declaration\030unneeded-member-function\031"
    "unqualified-std-cast-call\020unreachable-code\033unreachable-code-aggre"
    "ssive\026unreachable-code-break\034unreachable-code-fallthrough\036unre"
    "achable-code-generic-assoc\037unreachable-code-loop-increment\027unreac"
    "hable-code-return\023unsafe-buffer-usage unsafe-buffer-usage-in-contain"
    "er unsafe-buffer-usage-in-libc-call\013unsequenced\017unsupported-abi\017"
    "unsupported-abs\036unsupported-availability-guard\016unsupported-cb#uns"
    "upported-dll-base-class-template\036unsupported-floating-point-opt\022u"
    "nsupported-friend\021unsupported-gpopt\017unsupported-nan\026unsupporte"
    "d-target-opt\026unsupported-visibility\037unusable-partial-specializati"
    "on\006unused\017unused-argument\030unused-but-set-parameter\027unused-b"
    "ut-set-variable\034unused-command-line-argument\021unused-comparison\025"
    "unused-const-variable\032unused-exception-parameter\017unused-function\032"
    "unused-getter-return-value\014unused-label\025unused-lambda-capture\024"
    "unused-local-typedef\025unused-local-typedefs\015unused-macros\026unuse"
    "d-member-function\020unused-parameter\024unused-private-field\024unused"
    "-property-ivar\015unused-result\017unused-template\014unused-value\017u"
    "nused-variable\026unused-volatile-lvalue\026used-but-marked-unused\025u"
    "ser-defined-literals\025user-defined-warnings\007varargs\017variadic-ma"
    "cros\015vec-elem-size\021vector-conversion\022vector-conversions\014vex"
    "ing-parse\nvisibility\003vla\021vla-cxx-extension\015vla-extension\033v"
    "la-extension-static-assert\031void-pointer-to-enum-cast\030void-pointer"
    "-to-int-cast\024void-ptr-dereference\025volatile-register-var\023wasm-e"
    "xception-spec\025weak-template-vtables\014weak-vtables\020writable-stri"
    "ngs\015write-strings\017xor-used-as-pow\035zero-as-null-pointer-constan"
    "t\021zero-length-array"};

#endif // GET_DIAG_ARRAYS


#ifdef DIAG_ENTRY
DIAG_ENTRY(anonymous_58 /*  */, 0, 0, /* DiagSubGroup0 */ 1, R"()")
DIAG_ENTRY(PoundPragmaMessage /* #pragma-messages */, 1, /* DiagArray1 */ 1, 0, R"()")
DIAG_ENTRY(PoundWarning /* #warnings */, 18, /* DiagArray2 */ 3, 0, R"()")
DIAG_ENTRY(anonymous_291 /* CFString-literal */, 28, /* DiagArray3 */ 5, 0, R"()")
DIAG_ENTRY(anonymous_57 /* CL4 */, 45, 0, /* DiagSubGroup4 */ 3, R"()")
DIAG_ENTRY(IndependentClassAttribute /* IndependentClass-attribute */, 49, /* DiagArray5 */ 7, 0, R"()")
DIAG_ENTRY(NSobjectAttribute /* NSObject-attribute */, 76, /* DiagArray6 */ 10, 0, R"()")
DIAG_ENTRY(AArch64SMEAttributes /* aarch64-sme-attributes */, 95, /* DiagArray7 */ 12, 0, R"()")
DIAG_ENTRY(anonymous_0 /* abi */, 118, 0, 0, R"()")
DIAG_ENTRY(AbsoluteValue /* absolute-value */, 122, /* DiagArray9 */ 16, 0, R"()")
DIAG_ENTRY(AbstractFinalClass /* abstract-final-class */, 137, /* DiagArray10 */ 21, 0, R"()")
DIAG_ENTRY(anonymous_285 /* abstract-vbase-init */, 158, /* DiagArray11 */ 23, 0, R"()")
DIAG_ENTRY(anonymous_56 /* address */, 178, 0, /* DiagSubGroup12 */ 6, R"()")
DIAG_ENTRY(anonymous_260 /* address-of-packed-member */, 186, /* DiagArray13 */ 25, 0, R"()")
DIAG_ENTRY(AddressOfTemporary /* address-of-temporary */, 211, /* DiagArray14 */ 27, 0, R"()")
DIAG_ENTRY(anonymous_2 /* aggregate-return */, 232, 0, 0, R"()")
DIAG_ENTRY(AIXCompat /* aix-compat */, 249, /* DiagArray16 */ 29, 0, R"()")
DIAG_ENTRY(anonymous_272 /* alias-template-in-declaration-name */, 260, /* DiagArray17 */ 32, 0, R"()")
DIAG_ENTRY(anonymous_261 /* align-mismatch */, 295, /* DiagArray18 */ 34, 0, R"()")
DIAG_ENTRY(All /* all */, 310, 0, /* DiagSubGroup19 */ 10, R"()")
DIAG_ENTRY(anonymous_203 /* alloca */, 314, /* DiagArray20 */ 36, 0, R"()")
DIAG_ENTRY(anonymous_204 /* alloca-with-align-alignof */, 321, /* DiagArray21 */ 38, 0, R"()")
DIAG_ENTRY(AlwaysInlineCoroutine /* always-inline-coroutine */, 347, /* DiagArray22 */ 40, 0, R"()")
DIAG_ENTRY(anonymous_267 /* ambiguous-delete */, 371, /* DiagArray23 */ 42, 0, R"()")
DIAG_ENTRY(anonymous_153 /* ambiguous-ellipsis */, 388, /* DiagArray24 */ 44, 0, R"()")
DIAG_ENTRY(AmbiguousMacro /* ambiguous-macro */, 407, /* DiagArray25 */ 46, 0, R"()")
DIAG_ENTRY(AmbigMemberTemplate /* ambiguous-member-template */, 423, /* DiagArray26 */ 48, 0, R"()")
DIAG_ENTRY(anonymous_225 /* ambiguous-reversed-operator */, 449, /* DiagArray27 */ 50, 0, R"()")
DIAG_ENTRY(anonymous_108 /* analyzer-incompatible-plugin */, 477, /* DiagArray28 */ 52, 0, R"()")
DIAG_ENTRY(anonymous_105 /* android-unversioned-fallback */, 506, /* DiagArray29 */ 54, 0, R"()")
DIAG_ENTRY(AnonEnumEnumConversion /* anon-enum-enum-conversion */, 535, /* DiagArray30 */ 56, /* DiagSubGroup30 */ 19, R"()")
DIAG_ENTRY(anonymous_154 /* anonymous-pack-parens */, 561, /* DiagArray31 */ 58, 0, R"()")
DIAG_ENTRY(anonymous_90 /* apinotes */, 583, /* DiagArray32 */ 60, 0, R"()")
DIAG_ENTRY(AutomaticReferenceCounting /* arc */, 592, 0, /* DiagSubGroup33 */ 21, R"()")
DIAG_ENTRY(anonymous_152 /* arc-bridge-casts-disallowed-in-nonarc */, 596, /* DiagArray34 */ 62, 0, R"()")
DIAG_ENTRY(ARCRepeatedUseOfWeakMaybe /* arc-maybe-repeated-use-of-weak */, 634, /* DiagArray35 */ 64, 0, R"()")
DIAG_ENTRY(ARCNonPodMemAccess /* arc-non-pod-memaccess */, 665, /* DiagArray36 */ 66, 0, R"()")
DIAG_ENTRY(anonymous_184 /* arc-performSelector-leaks */, 687, /* DiagArray37 */ 68, 0, R"()")
DIAG_ENTRY(ARCRepeatedUseOfWeak /* arc-repeated-use-of-weak */, 713, /* DiagArray38 */ 70, /* DiagSubGroup38 */ 25, R"()")
DIAG_ENTRY(ARCRetainCycles /* arc-retain-cycles */, 738, /* DiagArray39 */ 72, 0, R"()")
DIAG_ENTRY(ARCUnsafeRetainedAssign /* arc-unsafe-retained-assign */, 756, /* DiagArray40 */ 74, 0, R"()")
DIAG_ENTRY(anonymous_293 /* argument-outside-range */, 783, /* DiagArray41 */ 78, 0, R"()")
DIAG_ENTRY(anonymous_294 /* argument-undefined-behaviour */, 806, /* DiagArray42 */ 80, 0, R"()")
DIAG_ENTRY(anonymous_163 /* arm-interrupt-vfp-clobber */, 835, /* DiagArray43 */ 82, 0, R"()")
DIAG_ENTRY(ArrayBounds /* array-bounds */, 861, /* DiagArray44 */ 84, 0, R"()")
DIAG_ENTRY(ArrayBoundsPointerArithmetic /* array-bounds-pointer-arithmetic */, 874, /* DiagArray45 */ 90, 0, R"()")
DIAG_ENTRY(ArrayParameter /* array-parameter */, 906, /* DiagArray46 */ 93, 0, R"()")
DIAG_ENTRY(ASM /* asm */, 922, 0, /* DiagSubGroup47 */ 27, R"()")
DIAG_ENTRY(ASMOperandWidths /* asm-operand-widths */, 926, /* DiagArray48 */ 95, 0, R"()")
DIAG_ENTRY(anonymous_292 /* assign-enum */, 945, /* DiagArray49 */ 97, 0, R"()")
DIAG_ENTRY(anonymous_171 /* assume */, 957, /* DiagArray50 */ 99, 0, R"()")
DIAG_ENTRY(AtProtocol /* at-protocol */, 964, /* DiagArray51 */ 101, 0, R"()")
DIAG_ENTRY(FrameworkHdrAtImport /* atimport-in-framework-header */, 976, /* DiagArray52 */ 103, 0, R"()")
DIAG_ENTRY(anonymous_248 /* atomic-access */, 1005, /* DiagArray53 */ 105, 0, R"()")
DIAG_ENTRY(AtomicAlignment /* atomic-alignment */, 1019, /* DiagArray54 */ 107, 0, R"()")
DIAG_ENTRY(anonymous_277 /* atomic-implicit-seq-cst */, 1036, /* DiagArray55 */ 110, 0, R"()")
DIAG_ENTRY(anonymous_276 /* atomic-memory-ordering */, 1060, /* DiagArray56 */ 112, 0, R"()")
DIAG_ENTRY(AtomicProperties /* atomic-properties */, 1083, 0, /* DiagSubGroup57 */ 29, R"()")
DIAG_ENTRY(anonymous_179 /* atomic-property-with-user-defined-accessor */, 1101, /* DiagArray58 */ 114, 0, R"()")
DIAG_ENTRY(anonymous_220 /* attribute-packed-for-bitfield */, 1144, /* DiagArray59 */ 116, 0, R"()")
DIAG_ENTRY(BackendWarningAttributes /* attribute-warning */, 1174, /* DiagArray60 */ 118, 0, R"()")
DIAG_ENTRY(Attributes /* attributes */, 1192, 0, /* DiagSubGroup61 */ 32, R"()")
DIAG_ENTRY(anonymous_161 /* auto-decl-extensions */, 1203, /* DiagArray62 */ 121, 0, R"()")
DIAG_ENTRY(AutoDisableVptrSanitizer /* auto-disable-vptr-sanitizer */, 1224, /* DiagArray63 */ 123, 0, R"()")
DIAG_ENTRY(anonymous_3 /* auto-import */, 1252, 0, 0, R"()")
DIAG_ENTRY(anonymous_150 /* auto-storage-class */, 1264, /* DiagArray65 */ 125, 0, R"()")
DIAG_ENTRY(anonymous_198 /* auto-var-id */, 1283, /* DiagArray66 */ 127, 0, R"()")
DIAG_ENTRY(Availability /* availability */, 1295, /* DiagArray67 */ 129, 0, R"()")
DIAG_ENTRY(AVRRtlibLinkingQuirks /* avr-rtlib-linking-quirks */, 1308, /* DiagArray68 */ 141, 0, R"()")
DIAG_ENTRY(BackendPlugin /* backend-plugin */, 1333, /* DiagArray69 */ 147, 0, R"()")
DIAG_ENTRY(anonymous_112 /* backslash-newline-escape */, 1348, /* DiagArray70 */ 150, 0, R"()")
DIAG_ENTRY(BadFunctionCast /* bad-function-cast */, 1373, /* DiagArray71 */ 152, 0, R"()")
DIAG_ENTRY(BinaryLiteral /* binary-literal */, 1391, 0, /* DiagSubGroup72 */ 35, R"()")
DIAG_ENTRY(BindToTemporaryCopy /* bind-to-temporary-copy */, 1406, /* DiagArray73 */ 154, /* DiagSubGroup73 */ 38, R"()")
DIAG_ENTRY(anonymous_166 /* binding-in-condition */, 1429, /* DiagArray74 */ 157, 0, R"()")
DIAG_ENTRY(BitIntExtension /* bit-int-extension */, 1450, /* DiagArray75 */ 159, 0, R"()")
DIAG_ENTRY(BitFieldConstantConversion /* bitfield-constant-conversion */, 1468, /* DiagArray76 */ 162, /* DiagSubGroup76 */ 40, R"()")
DIAG_ENTRY(BitFieldEnumConversion /* bitfield-enum-conversion */, 1497, /* DiagArray77 */ 164, 0, R"()")
DIAG_ENTRY(BitFieldWidth /* bitfield-width */, 1522, /* DiagArray78 */ 168, 0, R"()")
DIAG_ENTRY(BitwiseConditionalParentheses /* bitwise-conditional-parentheses */, 1537, /* DiagArray79 */ 170, 0, R"()")
DIAG_ENTRY(BitwiseInsteadOfLogical /* bitwise-instead-of-logical */, 1569, /* DiagArray80 */ 172, 0, R"()")
DIAG_ENTRY(BitwiseOpParentheses /* bitwise-op-parentheses */, 1596, /* DiagArray81 */ 174, 0, R"()")
DIAG_ENTRY(BlockCaptureAutoReleasing /* block-capture-autoreleasing */, 1619, /* DiagArray82 */ 176, 0, R"()")
DIAG_ENTRY(BoolConversion /* bool-conversion */, 1647, /* DiagArray83 */ 178, /* DiagSubGroup83 */ 42, R"()")
DIAG_ENTRY(anonymous_63 /* bool-conversions */, 1663, 0, /* DiagSubGroup84 */ 45, R"()")
DIAG_ENTRY(BoolOperation /* bool-operation */, 1680, /* DiagArray85 */ 180, /* DiagSubGroup85 */ 47, R"()")
DIAG_ENTRY(BoundsSafetyCountedByEltTyUnknownSize /* bounds-safety-counted-by-elt-type-unknown-size */, 1695, /* DiagArray86 */ 182, 0, R"()")
DIAG_ENTRY(anonymous_243 /* braced-scalar-init */, 1742, /* DiagArray87 */ 184, 0, R"()")
DIAG_ENTRY(BranchProtection /* branch-protection */, 1761, /* DiagArray88 */ 186, 0, R"()")
DIAG_ENTRY(ObjCBridge /* bridge-cast */, 1779, /* DiagArray89 */ 191, 0, R"()")
DIAG_ENTRY(anonymous_206 /* builtin-assume-aligned-alignment */, 1791, /* DiagArray90 */ 194, 0, R"()")
DIAG_ENTRY(BuiltinMacroRedefined /* builtin-macro-redefined */, 1824, /* DiagArray91 */ 196, 0, R"()")
DIAG_ENTRY(anonymous_172 /* builtin-memcpy-chk-size */, 1848, /* DiagArray92 */ 199, 0, R"()")
DIAG_ENTRY(BuiltinRequiresHeader /* builtin-requires-header */, 1872, /* DiagArray93 */ 201, 0, R"()")
DIAG_ENTRY(CXXCompat /* c++-compat */, 1896, /* DiagArray94 */ 203, 0, R"()")
DIAG_ENTRY(anonymous_25 /* c++0x-compat */, 1907, 0, /* DiagSubGroup95 */ 49, R"()")
DIAG_ENTRY(anonymous_67 /* c++0x-extensions */, 1920, 0, /* DiagSubGroup96 */ 51, R"()")
DIAG_ENTRY(anonymous_23 /* c++0x-narrowing */, 1937, 0, /* DiagSubGroup97 */ 53, R"()")
DIAG_ENTRY(CXX11Compat /* c++11-compat */, 1953, /* DiagArray98 */ 205, /* DiagSubGroup98 */ 55, R"()")
DIAG_ENTRY(CXX11CompatDeprecatedWritableStr /* c++11-compat-deprecated-writable-strings */, 1966, /* DiagArray99 */ 216, 0, R"()")
DIAG_ENTRY(CXX11CompatPedantic /* c++11-compat-pedantic */, 2007, 0, /* DiagSubGroup100 */ 64, R"()")
DIAG_ENTRY(CXX11CompatReservedUserDefinedLiteral /* c++11-compat-reserved-user-defined-literal */, 2029, /* DiagArray101 */ 218, 0, R"()")
DIAG_ENTRY(CXX11 /* c++11-extensions */, 2072, /* DiagArray102 */ 220, /* DiagSubGroup102 */ 71, R"()")
DIAG_ENTRY(CXX11ExtraSemi /* c++11-extra-semi */, 2089, /* DiagArray103 */ 247, 0, R"()")
DIAG_ENTRY(CXX11InlineNamespace /* c++11-inline-namespace */, 2106, /* DiagArray104 */ 249, 0, R"()")
DIAG_ENTRY(CXX11LongLong /* c++11-long-long */, 2129, /* DiagArray105 */ 251, 0, R"()")
DIAG_ENTRY(CXX11Narrowing /* c++11-narrowing */, 2145, /* DiagArray106 */ 253, /* DiagSubGroup106 */ 75, R"()")
DIAG_ENTRY(CXX11NarrowingConstReference /* c++11-narrowing-const-reference */, 2161, /* DiagArray107 */ 261, 0, R"()")
DIAG_ENTRY(CXX14Attrs /* c++14-attribute-extensions */, 2193, /* DiagArray108 */ 265, 0, R"()")
DIAG_ENTRY(CXX14BinaryLiteral /* c++14-binary-literal */, 2220, /* DiagArray109 */ 267, 0, R"()")
DIAG_ENTRY(CXX14Compat /* c++14-compat */, 2241, 0, /* DiagSubGroup110 */ 77, R"()")
DIAG_ENTRY(CXX14CompatPedantic /* c++14-compat-pedantic */, 2254, 0, /* DiagSubGroup111 */ 82, R"()")
DIAG_ENTRY(CXX14 /* c++14-extensions */, 2276, /* DiagArray112 */ 269, /* DiagSubGroup112 */ 88, R"()")
DIAG_ENTRY(CXX17Attrs /* c++17-attribute-extensions */, 2293, /* DiagArray113 */ 277, 0, R"()")
DIAG_ENTRY(CXX17Compat /* c++17-compat */, 2320, 0, /* DiagSubGroup114 */ 91, R"()")
DIAG_ENTRY(CXX17CompatMangling /* c++17-compat-mangling */, 2333, /* DiagArray115 */ 279, 0, R"()")
DIAG_ENTRY(CXX17CompatPedantic /* c++17-compat-pedantic */, 2355, 0, /* DiagSubGroup116 */ 98, R"()")
DIAG_ENTRY(CXX17 /* c++17-extensions */, 2377, /* DiagArray117 */ 281, /* DiagSubGroup117 */ 103, R"()")
DIAG_ENTRY(anonymous_68 /* c++1y-extensions */, 2394, 0, /* DiagSubGroup118 */ 105, R"()")
DIAG_ENTRY(anonymous_26 /* c++1z-compat */, 2411, 0, /* DiagSubGroup119 */ 107, R"()")
DIAG_ENTRY(anonymous_12 /* c++1z-compat-mangling */, 2424, 0, /* DiagSubGroup120 */ 109, R"()")
DIAG_ENTRY(anonymous_69 /* c++1z-extensions */, 2446, 0, /* DiagSubGroup121 */ 111, R"()")
DIAG_ENTRY(CXX20Attrs /* c++20-attribute-extensions */, 2463, /* DiagArray122 */ 299, 0, R"()")
DIAG_ENTRY(CXX20Compat /* c++20-compat */, 2490, /* DiagArray123 */ 301, /* DiagSubGroup123 */ 113, R"()")
DIAG_ENTRY(CXX20CompatPedantic /* c++20-compat-pedantic */, 2503, 0, /* DiagSubGroup124 */ 116, R"()")
DIAG_ENTRY(CXX20Designator /* c++20-designator */, 2525, /* DiagArray125 */ 311, 0, R"()")
DIAG_ENTRY(CXX20 /* c++20-extensions */, 2542, /* DiagArray126 */ 313, /* DiagSubGroup126 */ 120, R"()")
DIAG_ENTRY(CXX23Attrs /* c++23-attribute-extensions */, 2559, /* DiagArray127 */ 336, 0, R"()")
DIAG_ENTRY(CXX23Compat /* c++23-compat */, 2586, 0, /* DiagSubGroup128 */ 123, R"()")
DIAG_ENTRY(CXX23 /* c++23-extensions */, 2599, /* DiagArray129 */ 338, /* DiagSubGroup129 */ 125, R"()")
DIAG_ENTRY(CXX23AttrsOnLambda /* c++23-lambda-attributes */, 2616, /* DiagArray130 */ 349, 0, R"()")
DIAG_ENTRY(CXX26 /* c++26-extensions */, 2640, /* DiagArray131 */ 351, 0, R"()")
DIAG_ENTRY(anonymous_27 /* c++2a-compat */, 2657, 0, /* DiagSubGroup132 */ 127, R"()")
DIAG_ENTRY(anonymous_28 /* c++2a-compat-pedantic */, 2670, 0, /* DiagSubGroup133 */ 129, R"()")
DIAG_ENTRY(anonymous_70 /* c++2a-extensions */, 2692, 0, /* DiagSubGroup134 */ 131, R"()")
DIAG_ENTRY(anonymous_71 /* c++2b-extensions */, 2709, 0, /* DiagSubGroup135 */ 133, R"()")
DIAG_ENTRY(CXX26Compat /* c++2c-compat */, 2726, 0, /* DiagSubGroup136 */ 135, R"()")
DIAG_ENTRY(anonymous_72 /* c++2c-extensions */, 2739, 0, /* DiagSubGroup137 */ 137, R"()")
DIAG_ENTRY(anonymous_19 /* c++98-c++11-c++14-c++17-compat */, 2756, 0, /* DiagSubGroup138 */ 139, R"()")
DIAG_ENTRY(anonymous_20 /* c++98-c++11-c++14-c++17-compat-pedantic */, 2787, 0, /* DiagSubGroup139 */ 141, R"()")
DIAG_ENTRY(anonymous_17 /* c++98-c++11-c++14-compat */, 2827, 0, /* DiagSubGroup140 */ 143, R"()")
DIAG_ENTRY(anonymous_18 /* c++98-c++11-c++14-compat-pedantic */, 2852, 0, /* DiagSubGroup141 */ 145, R"()")
DIAG_ENTRY(anonymous_15 /* c++98-c++11-compat */, 2886, 0, /* DiagSubGroup142 */ 147, R"()")
DIAG_ENTRY(CXXPre14CompatBinaryLiteral /* c++98-c++11-compat-binary-literal */, 2905, /* DiagArray143 */ 357, 0, R"()")
DIAG_ENTRY(anonymous_16 /* c++98-c++11-compat-pedantic */, 2939, 0, /* DiagSubGroup144 */ 149, R"()")
DIAG_ENTRY(CXX98Compat /* c++98-compat */, 2967, /* DiagArray145 */ 359, /* DiagSubGroup145 */ 151, R"()")
DIAG_ENTRY(CXX98CompatBindToTemporaryCopy /* c++98-compat-bind-to-temporary-copy */, 2980, /* DiagArray146 */ 418, 0, R"()")
DIAG_ENTRY(CXX98CompatExtraSemi /* c++98-compat-extra-semi */, 3016, /* DiagArray147 */ 420, 0, R"()")
DIAG_ENTRY(CXX98CompatLocalTypeTemplateArgs /* c++98-compat-local-type-template-args */, 3040, /* DiagArray148 */ 422, 0, R"()")
DIAG_ENTRY(CXX98CompatPedantic /* c++98-compat-pedantic */, 3078, /* DiagArray149 */ 424, /* DiagSubGroup149 */ 159, R"()")
DIAG_ENTRY(CXX98CompatUnnamedTypeTemplateArgs /* c++98-compat-unnamed-type-template-args */, 3100, /* DiagArray150 */ 434, 0, R"()")
DIAG_ENTRY(C11 /* c11-extensions */, 3140, /* DiagArray151 */ 436, 0, R"()")
DIAG_ENTRY(C23Compat /* c23-compat */, 3155, /* DiagArray152 */ 441, 0, R"()")
DIAG_ENTRY(C23 /* c23-extensions */, 3166, /* DiagArray153 */ 444, 0, R"()")
DIAG_ENTRY(anonymous_4 /* c2x-compat */, 3181, 0, /* DiagSubGroup154 */ 168, R"()")
DIAG_ENTRY(anonymous_73 /* c2x-extensions */, 3192, 0, /* DiagSubGroup155 */ 170, R"()")
DIAG_ENTRY(C2y /* c2y-extensions */, 3207, /* DiagArray156 */ 458, 0, R"()")
DIAG_ENTRY(C99Compat /* c99-compat */, 3222, /* DiagArray157 */ 462, 0, R"()")
DIAG_ENTRY(C99Designator /* c99-designator */, 3233, /* DiagArray158 */ 467, /* DiagSubGroup158 */ 172, R"()")
DIAG_ENTRY(C99 /* c99-extensions */, 3248, /* DiagArray159 */ 473, /* DiagSubGroup159 */ 174, R"()")
DIAG_ENTRY(PureVirtualCallFromCtorDtor /* call-to-pure-virtual-from-ctor-dtor */, 3263, /* DiagArray160 */ 484, 0, R"()")
DIAG_ENTRY(CalledOnceParameter /* called-once-parameter */, 3299, /* DiagArray161 */ 486, /* DiagSubGroup161 */ 176, R"()")
DIAG_ENTRY(CastAlign /* cast-align */, 3321, /* DiagArray162 */ 490, 0, R"()")
DIAG_ENTRY(anonymous_280 /* cast-calling-convention */, 3332, /* DiagArray163 */ 492, 0, R"()")
DIAG_ENTRY(CastFunctionType /* cast-function-type */, 3356, 0, /* DiagSubGroup164 */ 178, R"()")
DIAG_ENTRY(CastFunctionTypeMismatch /* cast-function-type-mismatch */, 3375, /* DiagArray165 */ 494, 0, R"()")
DIAG_ENTRY(CastFunctionTypeStrict /* cast-function-type-strict */, 3403, /* DiagArray166 */ 496, 0, R"()")
DIAG_ENTRY(SelTypeCast /* cast-of-sel-type */, 3429, /* DiagArray167 */ 498, 0, R"()")
DIAG_ENTRY(CastQual /* cast-qual */, 3446, /* DiagArray168 */ 500, 0, R"()")
DIAG_ENTRY(anonymous_265 /* cast-qual-unrelated */, 3456, /* DiagArray169 */ 503, 0, R"()")
DIAG_ENTRY(anonymous_5 /* char-align */, 3476, 0, 0, R"()")
DIAG_ENTRY(CharSubscript /* char-subscripts */, 3487, /* DiagArray171 */ 505, 0, R"()")
DIAG_ENTRY(anonymous_81 /* clang-cache */, 3503, /* DiagArray172 */ 508, 0, R"()")
DIAG_ENTRY(ClangClPch /* clang-cl-pch */, 3515, /* DiagArray173 */ 510, 0, R"()")
DIAG_ENTRY(ClassConversion /* class-conversion */, 3528, /* DiagArray174 */ 515, 0, R"()")
DIAG_ENTRY(ClassVarargs /* class-varargs */, 3545, /* DiagArray175 */ 519, /* DiagSubGroup175 */ 181, R"()")
DIAG_ENTRY(anonymous_207 /* cmse-union-leak */, 3559, /* DiagArray176 */ 521, 0, R"()")
DIAG_ENTRY(anonymous_159 /* comma */, 3575, /* DiagArray177 */ 523, 0, R"()")
DIAG_ENTRY(Comment /* comment */, 3581, /* DiagArray178 */ 525, 0, R"()")
DIAG_ENTRY(anonymous_61 /* comments */, 3589, 0, /* DiagSubGroup179 */ 183, R"()")
DIAG_ENTRY(CompareDistinctPointerType /* compare-distinct-pointer-types */, 3598, /* DiagArray180 */ 530, 0, R"()")
DIAG_ENTRY(CompileJobCache /* compile-job-cache */, 3629, /* DiagArray181 */ 532, /* DiagSubGroup181 */ 185, R"()")
DIAG_ENTRY(CompileJobCacheHit /* compile-job-cache-hit */, 3647, /* DiagArray182 */ 534, 0, R"()")
DIAG_ENTRY(CompileJobCacheMiss /* compile-job-cache-miss */, 3669, /* DiagArray183 */ 536, 0, R"()")
DIAG_ENTRY(CompileJobCacheTiming /* compile-job-cache-timing */, 3692, /* DiagArray184 */ 540, 0, R"()")
DIAG_ENTRY(CompletionHandler /* completion-handler */, 3717, /* DiagArray185 */ 546, 0, R"()")
DIAG_ENTRY(anonymous_245 /* complex-component-init */, 3736, /* DiagArray186 */ 550, 0, R"()")
DIAG_ENTRY(CompoundTokenSplit /* compound-token-split */, 3759, 0, /* DiagSubGroup187 */ 188, R"()")
DIAG_ENTRY(CompoundTokenSplitByMacro /* compound-token-split-by-macro */, 3780, /* DiagArray188 */ 552, 0, R"()")
DIAG_ENTRY(CompoundTokenSplitBySpace /* compound-token-split-by-space */, 3810, /* DiagArray189 */ 554, 0, R"()")
DIAG_ENTRY(anonymous_282 /* conditional-type-mismatch */, 3840, /* DiagArray190 */ 556, 0, R"()")
DIAG_ENTRY(UninitializedMaybe /* conditional-uninitialized */, 3866, /* DiagArray191 */ 558, 0, R"()")
DIAG_ENTRY(ConfigMacros /* config-macros */, 3892, /* DiagArray192 */ 560, 0, R"()")
DIAG_ENTRY(ConstantConversion /* constant-conversion */, 3906, /* DiagArray193 */ 562, /* DiagSubGroup193 */ 191, R"()")
DIAG_ENTRY(anonymous_80 /* constant-evaluated */, 3926, /* DiagArray194 */ 564, 0, R"()")
DIAG_ENTRY(anonymous_255 /* constant-logical-operand */, 3945, /* DiagArray195 */ 566, 0, R"()")
DIAG_ENTRY(anonymous_196 /* constexpr-not-const */, 3970, /* DiagArray196 */ 568, 0, R"()")
DIAG_ENTRY(Consumed /* consumed */, 3990, /* DiagArray197 */ 570, 0, R"()")
DIAG_ENTRY(Conversion /* conversion */, 3999, /* DiagArray198 */ 579, /* DiagSubGroup198 */ 194, R"()")
DIAG_ENTRY(anonymous_62 /* conversion-null */, 4010, 0, /* DiagSubGroup199 */ 209, R"()")
DIAG_ENTRY(CoroNonAlignedAllocationFunction /* coro-non-aligned-allocation-function */, 4026, /* DiagArray200 */ 586, 0, R"()")
DIAG_ENTRY(Coroutine /* coroutine */, 4063, /* DiagArray201 */ 588, /* DiagSubGroup201 */ 211, R"()")
DIAG_ENTRY(CoroutineMissingUnhandledException /* coroutine-missing-unhandled-exception */, 4073, /* DiagArray202 */ 590, 0, R"()")
DIAG_ENTRY(CoveredSwitchDefault /* covered-switch-default */, 4111, /* DiagArray203 */ 592, 0, R"()")
DIAG_ENTRY(anonymous_60 /* cpp */, 4134, 0, /* DiagSubGroup204 */ 216, R"()")
DIAG_ENTRY(ObjCCStringFormat /* cstring-format-directive */, 4138, /* DiagArray205 */ 594, 0, R"()")
DIAG_ENTRY(CTADMaybeUnsupported /* ctad-maybe-unsupported */, 4163, /* DiagArray206 */ 596, 0, R"()")
DIAG_ENTRY(anonymous_6 /* ctor-dtor-privacy */, 4186, 0, 0, R"()")
DIAG_ENTRY(CrossTU /* ctu */, 4204, /* DiagArray208 */ 598, 0, R"()")
DIAG_ENTRY(CudaCompat /* cuda-compat */, 4208, /* DiagArray209 */ 600, 0, R"()")
DIAG_ENTRY(CustomAtomic /* custom-atomic-properties */, 4220, /* DiagArray210 */ 606, 0, R"()")
DIAG_ENTRY(anonymous_155 /* cxx-attribute-extension */, 4245, /* DiagArray211 */ 608, 0, R"()")
DIAG_ENTRY(Dangling /* dangling */, 4269, /* DiagArray212 */ 610, /* DiagSubGroup212 */ 218, R"()")
DIAG_ENTRY(DanglingAssignment /* dangling-assignment */, 4278, /* DiagArray213 */ 613, 0, R"()")
DIAG_ENTRY(DanglingAssignmentGsl /* dangling-assignment-gsl */, 4298, /* DiagArray214 */ 615, 0, R"()")
DIAG_ENTRY(DanglingElse /* dangling-else */, 4322, /* DiagArray215 */ 617, 0, R"()")
DIAG_ENTRY(DanglingField /* dangling-field */, 4336, /* DiagArray216 */ 619, 0, R"()")
DIAG_ENTRY(DanglingGsl /* dangling-gsl */, 4351, /* DiagArray217 */ 624, 0, R"()")
DIAG_ENTRY(DanglingInitializerList /* dangling-initializer-list */, 4364, /* DiagArray218 */ 627, 0, R"()")
DIAG_ENTRY(anonymous_101 /* darwin-sdk-settings */, 4390, /* DiagArray219 */ 629, 0, R"()")
DIAG_ENTRY(anonymous_138 /* date-time */, 4410, /* DiagArray220 */ 631, 0, R"()")
DIAG_ENTRY(DeallocInCategory /* dealloc-in-category */, 4420, /* DiagArray221 */ 633, 0, R"()")
DIAG_ENTRY(anonymous_97 /* debug-compression-unavailable */, 4440, /* DiagArray222 */ 635, 0, R"()")
DIAG_ENTRY(DeclarationAfterStatement /* declaration-after-statement */, 4470, /* DiagArray223 */ 637, 0, R"()")
DIAG_ENTRY(DefaultedFunctionDeleted /* defaulted-function-deleted */, 4498, /* DiagArray224 */ 640, 0, R"()")
DIAG_ENTRY(anonymous_98 /* delayed-template-parsing-in-cxx20 */, 4525, /* DiagArray225 */ 643, 0, R"()")
DIAG_ENTRY(DelegatingCtorCycles /* delegating-ctor-cycles */, 4559, /* DiagArray226 */ 645, 0, R"()")
DIAG_ENTRY(DeleteAbstractNonVirtualDtor /* delete-abstract-non-virtual-dtor */, 4582, /* DiagArray227 */ 647, 0, R"()")
DIAG_ENTRY(DeleteIncomplete /* delete-incomplete */, 4615, /* DiagArray228 */ 649, 0, R"()")
DIAG_ENTRY(DeleteNonAbstractNonVirtualDtor /* delete-non-abstract-non-virtual-dtor */, 4633, /* DiagArray229 */ 652, 0, R"()")
DIAG_ENTRY(DeleteNonVirtualDtor /* delete-non-virtual-dtor */, 4670, 0, /* DiagSubGroup230 */ 225, R"()")
DIAG_ENTRY(anonymous_120 /* delimited-escape-sequence-extension */, 4694, /* DiagArray231 */ 654, 0, R"()")
DIAG_ENTRY(anonymous_269 /* deprecate-lax-vec-conv-all */, 4730, /* DiagArray232 */ 656, 0, R"()")
DIAG_ENTRY(Deprecated /* deprecated */, 4757, /* DiagArray233 */ 658, /* DiagSubGroup233 */ 228, R"()")
DIAG_ENTRY(anonymous_268 /* deprecated-altivec-src-compat */, 4768, /* DiagArray234 */ 668, 0, R"()")
DIAG_ENTRY(DeprecatedAnonEnumEnumConversion /* deprecated-anon-enum-enum-conversion */, 4798, /* DiagArray235 */ 670, 0, R"()")
DIAG_ENTRY(DeprecatedArrayCompare /* deprecated-array-compare */, 4835, /* DiagArray236 */ 672, 0, R"()")
DIAG_ENTRY(DeprecatedAttributes /* deprecated-attributes */, 4860, /* DiagArray237 */ 674, 0, R"()")
DIAG_ENTRY(DeprecatedBuiltins /* deprecated-builtins */, 4882, /* DiagArray238 */ 678, 0, R"()")
DIAG_ENTRY(DeprecatedCommaSubscript /* deprecated-comma-subscript */, 4902, /* DiagArray239 */ 680, 0, R"()")
DIAG_ENTRY(DeprecatedCopy /* deprecated-copy */, 4929, /* DiagArray240 */ 682, /* DiagSubGroup240 */ 253, R"()")
DIAG_ENTRY(anonymous_7 /* deprecated-copy-dtor */, 4945, 0, /* DiagSubGroup241 */ 255, R"()")
DIAG_ENTRY(DeprecatedCopyWithDtor /* deprecated-copy-with-dtor */, 4966, /* DiagArray242 */ 684, /* DiagSubGroup242 */ 257, R"()")
DIAG_ENTRY(DeprecatedCopyWithUserProvidedCopy /* deprecated-copy-with-user-provided-copy */, 4992, /* DiagArray243 */ 686, 0, R"()")
DIAG_ENTRY(DeprecatedCopyWithUserProvidedDtor /* deprecated-copy-with-user-provided-dtor */, 5032, /* DiagArray244 */ 688, 0, R"()")
DIAG_ENTRY(DeprecatedCoroutine /* deprecated-coroutine */, 5072, /* DiagArray245 */ 690, 0, R"()")
DIAG_ENTRY(DeprecatedDeclarations /* deprecated-declarations */, 5093, /* DiagArray246 */ 692, 0, R"()")
DIAG_ENTRY(DeprecatedDynamicExceptionSpec /* deprecated-dynamic-exception-spec */, 5117, /* DiagArray247 */ 699, 0, R"()")
DIAG_ENTRY(DeprecatedEnumCompare /* deprecated-enum-compare */, 5151, /* DiagArray248 */ 701, 0, R"()")
DIAG_ENTRY(DeprecatedEnumCompareConditional /* deprecated-enum-compare-conditional */, 5175, /* DiagArray249 */ 703, 0, R"()")
DIAG_ENTRY(DeprecatedEnumEnumConversion /* deprecated-enum-enum-conversion */, 5211, /* DiagArray250 */ 705, 0, R"()")
DIAG_ENTRY(DeprecatedEnumFloatConversion /* deprecated-enum-float-conversion */, 5243, /* DiagArray251 */ 707, 0, R"()")
DIAG_ENTRY(DeprecatedImplementations /* deprecated-implementations */, 5276, /* DiagArray252 */ 709, 0, R"()")
DIAG_ENTRY(DeprecatedIncrementBool /* deprecated-increment-bool */, 5303, /* DiagArray253 */ 712, 0, R"()")
DIAG_ENTRY(DeprecatedLiteralOperator /* deprecated-literal-operator */, 5329, /* DiagArray254 */ 714, 0, R"()")
DIAG_ENTRY(DeprecatedModuleDotMap /* deprecated-module-dot-map */, 5357, /* DiagArray255 */ 716, 0, R"()")
DIAG_ENTRY(DeprecatedNoRelaxedTemplateTemplateArgs /* deprecated-no-relaxed-template-template-args */, 5383, /* DiagArray256 */ 718, 0, R"()")
DIAG_ENTRY(DeprecatedNonPrototype /* deprecated-non-prototype */, 5428, /* DiagArray257 */ 720, 0, R"()")
DIAG_ENTRY(DeprecatedObjCIsaUsage /* deprecated-objc-isa-usage */, 5453, /* DiagArray258 */ 723, 0, R"()")
DIAG_ENTRY(ObjCPointerIntrospect /* deprecated-objc-pointer-introspection */, 5479, /* DiagArray259 */ 726, /* DiagSubGroup259 */ 259, R"()")
DIAG_ENTRY(ObjCPointerIntrospectPerformSelector /* deprecated-objc-pointer-introspection-performSelector */, 5517, /* DiagArray260 */ 728, 0, R"()")
DIAG_ENTRY(DeprecatedOFast /* deprecated-ofast */, 5571, /* DiagArray261 */ 730, 0, R"()")
DIAG_ENTRY(DeprecatedPragma /* deprecated-pragma */, 5588, /* DiagArray262 */ 732, 0, R"()")
DIAG_ENTRY(DeprecatedRedundantConstexprStaticDef /* deprecated-redundant-constexpr-static-def */, 5606, /* DiagArray263 */ 734, 0, R"()")
DIAG_ENTRY(DeprecatedRegister /* deprecated-register */, 5648, /* DiagArray264 */ 736, 0, R"()")
DIAG_ENTRY(DeprecatedThisCapture /* deprecated-this-capture */, 5668, /* DiagArray265 */ 738, 0, R"()")
DIAG_ENTRY(DeprecatedType /* deprecated-type */, 5692, /* DiagArray266 */ 740, 0, R"()")
DIAG_ENTRY(DeprecatedVolatile /* deprecated-volatile */, 5708, /* DiagArray267 */ 742, 0, R"()")
DIAG_ENTRY(DeprecatedWritableStr /* deprecated-writable-strings */, 5728, 0, /* DiagSubGroup268 */ 261, R"()")
DIAG_ENTRY(anonymous_298 /* direct-ivar-access */, 5756, /* DiagArray269 */ 748, 0, R"()")
DIAG_ENTRY(anonymous_129 /* disabled-macro-expansion */, 5775, /* DiagArray270 */ 750, 0, R"()")
DIAG_ENTRY(anonymous_9 /* disabled-optimization */, 5800, 0, 0, R"()")
DIAG_ENTRY(anonymous_10 /* discard-qual */, 5822, 0, 0, R"()")
DIAG_ENTRY(DistributedObjectModifiers /* distributed-object-modifiers */, 5835, /* DiagArray273 */ 752, 0, R"()")
DIAG_ENTRY(anonymous_11 /* div-by-zero */, 5864, 0, /* DiagSubGroup274 */ 263, R"()")
DIAG_ENTRY(DivZero /* division-by-zero */, 5876, /* DiagArray275 */ 755, 0, R"()")
DIAG_ENTRY(anonymous_208 /* dll-attribute-on-redeclaration */, 5893, /* DiagArray276 */ 757, 0, R"()")
DIAG_ENTRY(DllexportExplicitInstantiationDecl /* dllexport-explicit-instantiation-decl */, 5924, /* DiagArray277 */ 759, 0, R"()")
DIAG_ENTRY(anonymous_209 /* dllimport-static-field-def */, 5962, /* DiagArray278 */ 761, 0, R"()")
DIAG_ENTRY(Documentation /* documentation */, 5989, /* DiagArray279 */ 763, /* DiagSubGroup279 */ 265, R"()")
DIAG_ENTRY(DocumentationDeprecatedSync /* documentation-deprecated-sync */, 6003, /* DiagArray280 */ 784, 0, R"()")
DIAG_ENTRY(DocumentationHTML /* documentation-html */, 6033, /* DiagArray281 */ 786, 0, R"()")
DIAG_ENTRY(DocumentationPedantic /* documentation-pedantic */, 6052, /* DiagArray282 */ 791, /* DiagSubGroup282 */ 268, R"()")
DIAG_ENTRY(DocumentationUnknownCommand /* documentation-unknown-command */, 6075, /* DiagArray283 */ 793, 0, R"()")
DIAG_ENTRY(anonymous_113 /* dollar-in-identifier-extension */, 6105, /* DiagArray284 */ 796, 0, R"()")
DIAG_ENTRY(DoublePromotion /* double-promotion */, 6136, /* DiagArray285 */ 798, 0, R"()")
DIAG_ENTRY(DtorName /* dtor-name */, 6153, /* DiagArray286 */ 800, 0, R"()")
DIAG_ENTRY(anonymous_195 /* dtor-typedef */, 6163, /* DiagArray287 */ 804, 0, R"()")
DIAG_ENTRY(DuplicateDeclSpecifier /* duplicate-decl-specifier */, 6176, /* DiagArray288 */ 806, 0, R"()")
DIAG_ENTRY(anonymous_158 /* duplicate-enum */, 6201, /* DiagArray289 */ 811, 0, R"()")
DIAG_ENTRY(DuplicateArgDecl /* duplicate-method-arg */, 6216, /* DiagArray290 */ 813, 0, R"()")
DIAG_ENTRY(MethodDuplicate /* duplicate-method-match */, 6237, /* DiagArray291 */ 815, 0, R"()")
DIAG_ENTRY(anonymous_174 /* duplicate-protocol */, 6260, /* DiagArray292 */ 817, 0, R"()")
DIAG_ENTRY(DXILValidation /* dxil-validation */, 6279, /* DiagArray293 */ 819, 0, R"()")
DIAG_ENTRY(DynamicClassMemaccess /* dynamic-class-memaccess */, 6295, /* DiagArray294 */ 821, 0, R"()")
DIAG_ENTRY(DynamicExceptionSpec /* dynamic-exception-spec */, 6319, /* DiagArray295 */ 823, /* DiagSubGroup295 */ 270, R"()")
DIAG_ENTRY(anonymous_110 /* eager-load-cxx-named-modules */, 6342, /* DiagArray296 */ 825, 0, R"()")
DIAG_ENTRY(anonymous_38 /* effc++ */, 6371, 0, /* DiagSubGroup297 */ 272, R"()")
DIAG_ENTRY(anonymous_146 /* elaborated-enum-base */, 6378, /* DiagArray298 */ 827, 0, R"()")
DIAG_ENTRY(anonymous_147 /* elaborated-enum-class */, 6399, /* DiagArray299 */ 829, 0, R"()")
DIAG_ENTRY(anonymous_135 /* embedded-directive */, 6421, /* DiagArray300 */ 831, 0, R"()")
DIAG_ENTRY(EmptyBody /* empty-body */, 6440, /* DiagArray301 */ 833, 0, R"()")
DIAG_ENTRY(anonymous_151 /* empty-decomposition */, 6451, /* DiagArray302 */ 839, 0, R"()")
DIAG_ENTRY(EmptyInitStatement /* empty-init-stmt */, 6471, /* DiagArray303 */ 841, 0, R"()")
DIAG_ENTRY(anonymous_143 /* empty-translation-unit */, 6487, /* DiagArray304 */ 843, 0, R"()")
DIAG_ENTRY(anonymous_212 /* encode-type */, 6510, /* DiagArray305 */ 845, 0, R"()")
DIAG_ENTRY(anonymous_59 /* endif-labels */, 6522, 0, /* DiagSubGroup306 */ 274, R"()")
DIAG_ENTRY(EnumCompare /* enum-compare */, 6535, /* DiagArray307 */ 847, /* DiagSubGroup307 */ 276, R"()")
DIAG_ENTRY(EnumCompareConditional /* enum-compare-conditional */, 6548, /* DiagArray308 */ 849, /* DiagSubGroup308 */ 279, R"()")
DIAG_ENTRY(EnumCompareSwitch /* enum-compare-switch */, 6573, /* DiagArray309 */ 851, 0, R"()")
DIAG_ENTRY(anonymous_79 /* enum-constexpr-conversion */, 6593, /* DiagArray310 */ 853, 0, R"()")
DIAG_ENTRY(EnumConversion /* enum-conversion */, 6619, /* DiagArray311 */ 855, /* DiagSubGroup311 */ 281, R"()")
DIAG_ENTRY(EnumEnumConversion /* enum-enum-conversion */, 6635, /* DiagArray312 */ 857, /* DiagSubGroup312 */ 285, R"()")
DIAG_ENTRY(EnumFloatConversion /* enum-float-conversion */, 6656, /* DiagArray313 */ 859, /* DiagSubGroup313 */ 287, R"()")
DIAG_ENTRY(EnumTooLarge /* enum-too-large */, 6678, /* DiagArray314 */ 861, 0, R"()")
DIAG_ENTRY(Exceptions /* exceptions */, 6693, /* DiagArray315 */ 864, 0, R"()")
DIAG_ENTRY(ExcessInitializers /* excess-initializers */, 6704, /* DiagArray316 */ 868, 0, R"()")
DIAG_ENTRY(anonymous_162 /* excessive-regsave */, 6724, /* DiagArray317 */ 873, 0, R"()")
DIAG_ENTRY(ExitTimeDestructors /* exit-time-destructors */, 6742, /* DiagArray318 */ 875, 0, R"()")
DIAG_ENTRY(ExpansionToDefined /* expansion-to-defined */, 6764, /* DiagArray319 */ 877, 0, R"()")
DIAG_ENTRY(anonymous_302 /* experimental-header-units */, 6785, /* DiagArray320 */ 880, 0, R"()")
DIAG_ENTRY(ExplicitInitializeCall /* explicit-initialize-call */, 6811, /* DiagArray321 */ 882, 0, R"()")
DIAG_ENTRY(anonymous_247 /* explicit-ownership-type */, 6836, /* DiagArray322 */ 885, 0, R"()")
DIAG_ENTRY(ExplicitSpecializationStorageClass /* explicit-specialization-storage-class */, 6860, /* DiagArray323 */ 887, 0, R"()")
DIAG_ENTRY(ExportUnnamed /* export-unnamed */, 6898, 0, 0, R"()")
DIAG_ENTRY(ExternCCompat /* extern-c-compat */, 6913, /* DiagArray325 */ 889, 0, R"()")
DIAG_ENTRY(anonymous_242 /* extern-initializer */, 6929, /* DiagArray326 */ 891, 0, R"()")
DIAG_ENTRY(Extra /* extra */, 6948, 0, /* DiagSubGroup327 */ 289, R"()")
DIAG_ENTRY(anonymous_256 /* extra-qualification */, 6954, /* DiagArray328 */ 893, 0, R"()")
DIAG_ENTRY(ExtraSemi /* extra-semi */, 6974, /* DiagArray329 */ 895, /* DiagSubGroup329 */ 305, R"()")
DIAG_ENTRY(ExtraSemiStmt /* extra-semi-stmt */, 6985, /* DiagArray330 */ 898, /* DiagSubGroup330 */ 308, R"()")
DIAG_ENTRY(ExtraTokens /* extra-tokens */, 7001, /* DiagArray331 */ 900, 0, R"()")
DIAG_ENTRY(ExtractAPIMisuse /* extractapi-misuse */, 7014, /* DiagArray332 */ 903, 0, R"()")
DIAG_ENTRY(FinalDtorNonFinalClass /* final-dtor-non-final-class */, 7032, /* DiagArray333 */ 905, 0, R"()")
DIAG_ENTRY(FinalMacro /* final-macro */, 7059, /* DiagArray334 */ 907, 0, R"()")
DIAG_ENTRY(anonymous_145 /* fixed-enum-extension */, 7071, /* DiagArray335 */ 909, 0, R"()")
DIAG_ENTRY(anonymous_78 /* fixed-point-overflow */, 7092, /* DiagArray336 */ 911, 0, R"()")
DIAG_ENTRY(FlagEnum /* flag-enum */, 7113, /* DiagArray337 */ 913, 0, R"()")
DIAG_ENTRY(FlexibleArrayExtensions /* flexible-array-extensions */, 7123, /* DiagArray338 */ 915, 0, R"()")
DIAG_ENTRY(FloatConversion /* float-conversion */, 7149, /* DiagArray339 */ 918, /* DiagSubGroup339 */ 310, R"()")
DIAG_ENTRY(anonymous_249 /* float-equal */, 7166, /* DiagArray340 */ 920, 0, R"()")
DIAG_ENTRY(FloatOverflowConversion /* float-overflow-conversion */, 7178, /* DiagArray341 */ 922, 0, R"()")
DIAG_ENTRY(FloatZeroConversion /* float-zero-conversion */, 7204, /* DiagArray342 */ 925, 0, R"()")
DIAG_ENTRY(ForLoopAnalysis /* for-loop-analysis */, 7226, /* DiagArray343 */ 927, 0, R"()")
DIAG_ENTRY(Format /* format */, 7244, /* DiagArray344 */ 930, /* DiagSubGroup344 */ 313, R"()")
DIAG_ENTRY(FormatExtraArgs /* format-extra-args */, 7251, /* DiagArray345 */ 958, 0, R"()")
DIAG_ENTRY(FormatInsufficientArgs /* format-insufficient-args */, 7269, /* DiagArray346 */ 960, 0, R"()")
DIAG_ENTRY(FormatInvalidSpecifier /* format-invalid-specifier */, 7294, /* DiagArray347 */ 962, 0, R"()")
DIAG_ENTRY(FormatNonStandard /* format-non-iso */, 7319, /* DiagArray348 */ 964, 0, R"()")
DIAG_ENTRY(FormatNonLiteral /* format-nonliteral */, 7334, /* DiagArray349 */ 968, 0, R"()")
DIAG_ENTRY(FormatOverflow /* format-overflow */, 7352, /* DiagArray350 */ 970, /* DiagSubGroup350 */ 323, R"()")
DIAG_ENTRY(FormatOverflowNonKprintf /* format-overflow-non-kprintf */, 7368, /* DiagArray351 */ 972, 0, R"()")
DIAG_ENTRY(FormatPedantic /* format-pedantic */, 7396, /* DiagArray352 */ 974, 0, R"()")
DIAG_ENTRY(FormatSecurity /* format-security */, 7412, /* DiagArray353 */ 977, 0, R"()")
DIAG_ENTRY(FormatSignedness /* format-signedness */, 7428, /* DiagArray354 */ 979, 0, R"()")
DIAG_ENTRY(FormatTruncation /* format-truncation */, 7446, /* DiagArray355 */ 981, /* DiagSubGroup355 */ 325, R"()")
DIAG_ENTRY(FormatTruncationNonKprintf /* format-truncation-non-kprintf */, 7464, /* DiagArray356 */ 983, 0, R"()")
DIAG_ENTRY(FormatTypeConfusion /* format-type-confusion */, 7494, /* DiagArray357 */ 985, 0, R"()")
DIAG_ENTRY(FormatY2K /* format-y2k */, 7516, 0, 0, R"()")
DIAG_ENTRY(FormatZeroLength /* format-zero-length */, 7527, /* DiagArray359 */ 987, 0, R"()")
DIAG_ENTRY(Format2 /* format=2 */, 7546, 0, /* DiagSubGroup360 */ 327, R"()")
DIAG_ENTRY(FortifySource /* fortify-source */, 7555, /* DiagArray361 */ 989, /* DiagSubGroup361 */ 331, R"()")
DIAG_ENTRY(FourByteMultiChar /* four-char-constants */, 7570, /* DiagArray362 */ 994, 0, R"()")
DIAG_ENTRY(FrameAddress /* frame-address */, 7590, /* DiagArray363 */ 996, 0, R"()")
DIAG_ENTRY(BackendFrameLargerThan /* frame-larger-than */, 7604, /* DiagArray364 */ 998, 0, R"(More fine grained information about the stack layout is available by adding the
`-Rpass-analysis=stack-frame-layout` command-line flag to the compiler
invocation.

The diagnostic information can be saved to a file in a machine readable format,
like YAML by adding the `-foptimization-record-file=<file>` command-line flag.

Results can be filtered by function name by passing
`-mllvm -filter-print-funcs=foo`, where `foo` is the target function's name.

   .. code-block:: console

      clang -c a.cpp -Rpass-analysis=stack-frame-layout -mllvm -filter-print-funcs=foo

   .. code-block:: console

      clang -c a.cpp -Rpass-analysis=stack-frame-layout -foptimization-record-file=<file>)")
DIAG_ENTRY(anonymous_75 /* frame-larger-than= */, 7622, 0, /* DiagSubGroup365 */ 334, R"()")
DIAG_ENTRY(FrameworkIncludePrivateFromPublic /* framework-include-private-from-public */, 7641, /* DiagArray366 */ 1001, 0, R"()")
DIAG_ENTRY(FreeNonHeapObject /* free-nonheap-object */, 7679, /* DiagArray367 */ 1003, 0, R"()")
DIAG_ENTRY(anonymous_190 /* friend-enum */, 7699, /* DiagArray368 */ 1005, 0, R"()")
DIAG_ENTRY(FunctionDefInObjCContainer /* function-def-in-objc-container */, 7711, /* DiagArray369 */ 1007, 0, R"()")
DIAG_ENTRY(FunctionEffects /* function-effects */, 7742, /* DiagArray370 */ 1009, 0, R"()")
DIAG_ENTRY(FunctionMultiVersioning /* function-multiversion */, 7759, /* DiagArray371 */ 1017, /* DiagSubGroup371 */ 336, R"()")
DIAG_ENTRY(FUseLdPath /* fuse-ld-path */, 7781, /* DiagArray372 */ 1022, 0, R"()")
DIAG_ENTRY(FutureAttrs /* future-attribute-extensions */, 7794, 0, /* DiagSubGroup373 */ 338, R"()")
DIAG_ENTRY(FutureCompat /* future-compat */, 7822, 0, 0, R"()")
DIAG_ENTRY(GccCompat /* gcc-compat */, 7836, /* DiagArray375 */ 1024, 0, R"()")
DIAG_ENTRY(GlobalConstructors /* global-constructors */, 7847, /* DiagArray376 */ 1036, 0, R"(Emit a warning for each variable declaration that generates code run at startup.)")
DIAG_ENTRY(GlobalISel /* global-isel */, 7867, /* DiagArray377 */ 1039, 0, R"()")
DIAG_ENTRY(GNU /* gnu */, 7879, 0, /* DiagSubGroup378 */ 343, R"()")
DIAG_ENTRY(GNUAlignofExpression /* gnu-alignof-expression */, 7883, /* DiagArray379 */ 1042, 0, R"()")
DIAG_ENTRY(GNUAnonymousStruct /* gnu-anonymous-struct */, 7906, /* DiagArray380 */ 1044, 0, R"()")
DIAG_ENTRY(anonymous_259 /* gnu-array-member-paren-init */, 7927, /* DiagArray381 */ 1046, 0, R"()")
DIAG_ENTRY(GNUAutoType /* gnu-auto-type */, 7955, /* DiagArray382 */ 1048, 0, R"()")
DIAG_ENTRY(GNUBinaryLiteral /* gnu-binary-literal */, 7969, 0, 0, R"()")
DIAG_ENTRY(GNUCaseRange /* gnu-case-range */, 7988, /* DiagArray384 */ 1050, 0, R"()")
DIAG_ENTRY(GNUComplexInteger /* gnu-complex-integer */, 8003, /* DiagArray385 */ 1052, 0, R"()")
DIAG_ENTRY(GNUCompoundLiteralInitializer /* gnu-compound-literal-initializer */, 8023, /* DiagArray386 */ 1054, 0, R"()")
DIAG_ENTRY(GNUConditionalOmittedOperand /* gnu-conditional-omitted-operand */, 8056, /* DiagArray387 */ 1056, 0, R"()")
DIAG_ENTRY(GNUDesignator /* gnu-designator */, 8088, /* DiagArray388 */ 1058, 0, R"()")
DIAG_ENTRY(anonymous_1 /* gnu-empty-initializer */, 8103, 0, 0, R"()")
DIAG_ENTRY(GNUEmptyStruct /* gnu-empty-struct */, 8125, /* DiagArray390 */ 1062, 0, R"()")
DIAG_ENTRY(GNUFlexibleArrayInitializer /* gnu-flexible-array-initializer */, 8142, /* DiagArray391 */ 1066, 0, R"()")
DIAG_ENTRY(GNUFlexibleArrayUnionMember /* gnu-flexible-array-union-member */, 8173, /* DiagArray392 */ 1068, 0, R"()")
DIAG_ENTRY(GNUFoldingConstant /* gnu-folding-constant */, 8205, /* DiagArray393 */ 1070, 0, R"()")
DIAG_ENTRY(GNUImaginaryConstant /* gnu-imaginary-constant */, 8226, /* DiagArray394 */ 1074, 0, R"()")
DIAG_ENTRY(GNUIncludeNext /* gnu-include-next */, 8249, /* DiagArray395 */ 1076, 0, R"()")
DIAG_ENTRY(anonymous_213 /* gnu-inline-cpp-without-extern */, 8266, /* DiagArray396 */ 1078, 0, R"()")
DIAG_ENTRY(GNULabelsAsValue /* gnu-label-as-value */, 8296, /* DiagArray397 */ 1080, 0, R"()")
DIAG_ENTRY(GNULineMarker /* gnu-line-marker */, 8315, /* DiagArray398 */ 1083, 0, R"()")
DIAG_ENTRY(GNUNullPointerArithmetic /* gnu-null-pointer-arithmetic */, 8331, /* DiagArray399 */ 1085, 0, R"()")
DIAG_ENTRY(GNUOffsetofExtensions /* gnu-offsetof-extensions */, 8359, 0, 0, R"()")
DIAG_ENTRY(GNUPointerArith /* gnu-pointer-arith */, 8383, /* DiagArray401 */ 1087, 0, R"()")
DIAG_ENTRY(GNURedeclaredEnum /* gnu-redeclared-enum */, 8401, /* DiagArray402 */ 1091, 0, R"()")
DIAG_ENTRY(GNUStatementExpression /* gnu-statement-expression */, 8421, /* DiagArray403 */ 1093, /* DiagSubGroup403 */ 375, R"()")
DIAG_ENTRY(GNUStatementExpressionFromMacroExpansion /* gnu-statement-expression-from-macro-expansion */, 8446, /* DiagArray404 */ 1095, 0, R"()")
DIAG_ENTRY(GNUStaticFloatInit /* gnu-static-float-init */, 8492, /* DiagArray405 */ 1097, 0, R"()")
DIAG_ENTRY(GNUStringLiteralOperatorTemplate /* gnu-string-literal-operator-template */, 8514, /* DiagArray406 */ 1099, 0, R"()")
DIAG_ENTRY(GNUUnionCast /* gnu-union-cast */, 8551, /* DiagArray407 */ 1101, 0, R"()")
DIAG_ENTRY(GNUVariableSizedTypeNotAtEnd /* gnu-variable-sized-type-not-at-end */, 8566, /* DiagArray408 */ 1103, 0, R"()")
DIAG_ENTRY(GNUZeroLineDirective /* gnu-zero-line-directive */, 8601, /* DiagArray409 */ 1105, 0, R"()")
DIAG_ENTRY(GNUZeroVariadicMacroArguments /* gnu-zero-variadic-macro-arguments */, 8625, /* DiagArray410 */ 1107, 0, R"()")
DIAG_ENTRY(anonymous_278 /* gpu-maybe-wrong-side */, 8659, /* DiagArray411 */ 1109, 0, R"()")
DIAG_ENTRY(anonymous_142 /* header-guard */, 8680, /* DiagArray412 */ 1111, 0, R"()")
DIAG_ENTRY(HeaderHygiene /* header-hygiene */, 8693, /* DiagArray413 */ 1113, 0, R"()")
DIAG_ENTRY(anonymous_83 /* higher-precision-fp */, 8708, /* DiagArray414 */ 1115, 0, R"()")
DIAG_ENTRY(HIPOpenMPOffloading /* hip-omp-target-directives */, 8728, /* DiagArray415 */ 1117, 0, R"()")
DIAG_ENTRY(HIPOnly /* hip-only */, 8754, /* DiagArray416 */ 1119, 0, R"()")
DIAG_ENTRY(HLSLAvailability /* hlsl-availability */, 8763, /* DiagArray417 */ 1121, 0, R"()")
DIAG_ENTRY(HLSLExtension /* hlsl-extensions */, 8781, /* DiagArray418 */ 1124, 0, R"()")
DIAG_ENTRY(anonymous_273 /* idiomatic-parentheses */, 8797, /* DiagArray419 */ 1126, 0, R"()")
DIAG_ENTRY(IgnoredAttributes /* ignored-attributes */, 8819, /* DiagArray420 */ 1128, 0, R"()")
DIAG_ENTRY(anonymous_216 /* ignored-availability-without-sdk-settings */, 8838, /* DiagArray421 */ 1219, 0, R"()")
DIAG_ENTRY(IgnoredGCH /* ignored-gch */, 8880, /* DiagArray422 */ 1221, 0, R"()")
DIAG_ENTRY(IgnoredOptimizationArgument /* ignored-optimization-argument */, 8892, /* DiagArray423 */ 1224, 0, R"()")
DIAG_ENTRY(IgnoredPragmaIntrinsic /* ignored-pragma-intrinsic */, 8922, /* DiagArray424 */ 1227, 0, R"()")
DIAG_ENTRY(IgnoredPragmaOptimize /* ignored-pragma-optimize */, 8947, 0, 0, R"()")
DIAG_ENTRY(IgnoredPragmas /* ignored-pragmas */, 8971, /* DiagArray426 */ 1229, /* DiagSubGroup426 */ 377, R"()")
DIAG_ENTRY(IgnoredQualifiers /* ignored-qualifiers */, 8987, /* DiagArray427 */ 1279, /* DiagSubGroup427 */ 380, R"()")
DIAG_ENTRY(IgnoredReferenceQualifiers /* ignored-reference-qualifiers */, 9006, /* DiagArray428 */ 1284, 0, R"()")
DIAG_ENTRY(Implicit /* implicit */, 9035, 0, /* DiagSubGroup429 */ 382, R"()")
DIAG_ENTRY(ImplicitAtomic /* implicit-atomic-properties */, 9044, /* DiagArray430 */ 1286, 0, R"()")
DIAG_ENTRY(ImplicitConstIntFloatConversion /* implicit-const-int-float-conversion */, 9071, /* DiagArray431 */ 1289, 0, R"()")
DIAG_ENTRY(ImplicitConversionFloatingPointToBool /* implicit-conversion-floating-point-to-bool */, 9107, /* DiagArray432 */ 1291, 0, R"()")
DIAG_ENTRY(anonymous_290 /* implicit-exception-spec-mismatch */, 9150, /* DiagArray433 */ 1293, 0, R"()")
DIAG_ENTRY(ImplicitFallthrough /* implicit-fallthrough */, 9183, /* DiagArray434 */ 1295, /* DiagSubGroup434 */ 385, R"()")
DIAG_ENTRY(ImplicitFallthroughPerFunction /* implicit-fallthrough-per-function */, 9204, /* DiagArray435 */ 1297, 0, R"()")
DIAG_ENTRY(ImplicitFixedPointConversion /* implicit-fixed-point-conversion */, 9238, /* DiagArray436 */ 1299, 0, R"()")
DIAG_ENTRY(ImplicitFloatConversion /* implicit-float-conversion */, 9270, /* DiagArray437 */ 1301, /* DiagSubGroup437 */ 387, R"()")
DIAG_ENTRY(ImplicitFunctionDeclare /* implicit-function-declaration */, 9296, /* DiagArray438 */ 1304, 0, R"()")
DIAG_ENTRY(ImplicitInt /* implicit-int */, 9326, /* DiagArray439 */ 1310, 0, R"()")
DIAG_ENTRY(ImplicitIntConversion /* implicit-int-conversion */, 9339, /* DiagArray440 */ 1314, /* DiagSubGroup440 */ 390, R"()")
DIAG_ENTRY(ImplicitIntFloatConversion /* implicit-int-float-conversion */, 9363, /* DiagArray441 */ 1317, /* DiagSubGroup441 */ 393, R"()")
DIAG_ENTRY(anonymous_185 /* implicit-retain-self */, 9393, /* DiagArray442 */ 1319, 0, R"()")
DIAG_ENTRY(ImplicitlyUnsignedLiteral /* implicitly-unsigned-literal */, 9414, /* DiagArray443 */ 1321, 0, R"()")
DIAG_ENTRY(anonymous_30 /* import */, 9442, 0, 0, R"()")
DIAG_ENTRY(anonymous_134 /* import-preprocessor-directive-pedantic */, 9449, /* DiagArray445 */ 1323, 0, R"()")
DIAG_ENTRY(anonymous_287 /* inaccessible-base */, 9488, /* DiagArray446 */ 1325, 0, R"()")
DIAG_ENTRY(anonymous_141 /* include-angled-in-module-purview */, 9506, /* DiagArray447 */ 1327, 0, R"()")
DIAG_ENTRY(anonymous_124 /* include-next-absolute-path */, 9539, /* DiagArray448 */ 1329, 0, R"()")
DIAG_ENTRY(anonymous_123 /* include-next-outside-header */, 9566, /* DiagArray449 */ 1331, 0, R"()")
DIAG_ENTRY(IncompatibleExceptionSpec /* incompatible-exception-spec */, 9594, /* DiagArray450 */ 1333, 0, R"()")
DIAG_ENTRY(IncompatibleFunctionPointerTypes /* incompatible-function-pointer-types */, 9622, /* DiagArray451 */ 1336, 0, R"()")
DIAG_ENTRY(anonymous_275 /* incompatible-function-pointer-types-strict */, 9658, /* DiagArray452 */ 1338, 0, R"()")
DIAG_ENTRY(anonymous_168 /* incompatible-library-redeclaration */, 9701, /* DiagArray453 */ 1340, 0, R"()")
DIAG_ENTRY(IncompatibleMSPragmaSection /* incompatible-ms-pragma-section */, 9736, /* DiagArray454 */ 1342, 0, R"()")
DIAG_ENTRY(IncompatibleMSStruct /* incompatible-ms-struct */, 9767, /* DiagArray455 */ 1344, 0, R"()")
DIAG_ENTRY(IncompatiblePointerTypes /* incompatible-pointer-types */, 9790, /* DiagArray456 */ 1347, /* DiagSubGroup456 */ 395, R"()")
DIAG_ENTRY(IncompatiblePointerTypesDiscardsQualifiers /* incompatible-pointer-types-discards-qualifiers */, 9817, /* DiagArray457 */ 1349, 0, R"()")
DIAG_ENTRY(anonymous_175 /* incompatible-property-type */, 9864, /* DiagArray458 */ 1353, 0, R"()")
DIAG_ENTRY(anonymous_96 /* incompatible-sysroot */, 9891, /* DiagArray459 */ 1355, 0, R"()")
DIAG_ENTRY(IncompleteFrameworkModuleDeclaration /* incomplete-framework-module-declaration */, 9912, /* DiagArray460 */ 1357, 0, R"()")
DIAG_ENTRY(anonymous_177 /* incomplete-implementation */, 9952, /* DiagArray461 */ 1359, 0, R"()")
DIAG_ENTRY(IncompleteModule /* incomplete-module */, 9978, 0, /* DiagSubGroup462 */ 398, R"()")
DIAG_ENTRY(anonymous_167 /* incomplete-setjmp-declaration */, 9996, /* DiagArray463 */ 1361, 0, R"()")
DIAG_ENTRY(IncompleteUmbrella /* incomplete-umbrella */, 10026, /* DiagArray464 */ 1363, 0, R"()")
DIAG_ENTRY(MicrosoftInconsistentDllImport /* inconsistent-dllimport */, 10046, /* DiagArray465 */ 1367, 0, R"()")
DIAG_ENTRY(CXX11WarnInconsistentOverrideDestructor /* inconsistent-missing-destructor-override */, 10069, /* DiagArray466 */ 1370, 0, R"()")
DIAG_ENTRY(CXX11WarnInconsistentOverrideMethod /* inconsistent-missing-override */, 10110, /* DiagArray467 */ 1372, 0, R"()")
DIAG_ENTRY(IncrementBool /* increment-bool */, 10140, /* DiagArray468 */ 1374, /* DiagSubGroup468 */ 401, R"()")
DIAG_ENTRY(IndexStore /* index-store */, 10155, /* DiagArray469 */ 1376, 0, R"()")
DIAG_ENTRY(InfiniteRecursion /* infinite-recursion */, 10167, /* DiagArray470 */ 1378, 0, R"()")
DIAG_ENTRY(anonymous_31 /* init-self */, 10186, 0, 0, R"()")
DIAG_ENTRY(InitializerOverrides /* initializer-overrides */, 10196, /* DiagArray472 */ 1380, 0, R"()")
DIAG_ENTRY(anonymous_194 /* injected-class-name */, 10218, /* DiagArray473 */ 1384, 0, R"()")
DIAG_ENTRY(anonymous_32 /* inline */, 10238, 0, 0, R"()")
DIAG_ENTRY(BackendInlineAsm /* inline-asm */, 10245, /* DiagArray475 */ 1386, 0, R"()")
DIAG_ENTRY(InlineNamespaceReopenedNoninline /* inline-namespace-reopened-noninline */, 10256, /* DiagArray476 */ 1388, 0, R"()")
DIAG_ENTRY(anonymous_288 /* inline-new-delete */, 10292, /* DiagArray477 */ 1390, 0, R"()")
DIAG_ENTRY(InstallAPIViolation /* installapi-violation */, 10310, /* DiagArray478 */ 1392, 0, R"()")
DIAG_ENTRY(anonymous_231 /* instantiation-after-specialization */, 10331, /* DiagArray479 */ 1406, 0, R"()")
DIAG_ENTRY(IntConversion /* int-conversion */, 10366, /* DiagArray480 */ 1408, 0, R"()")
DIAG_ENTRY(anonymous_64 /* int-conversions */, 10381, 0, /* DiagSubGroup481 */ 403, R"()")
DIAG_ENTRY(IntInBoolContext /* int-in-bool-context */, 10397, /* DiagArray482 */ 1411, 0, R"()")
DIAG_ENTRY(IntToPointerCast /* int-to-pointer-cast */, 10417, /* DiagArray483 */ 1414, /* DiagSubGroup483 */ 405, R"()")
DIAG_ENTRY(IntToVoidPointerCast /* int-to-void-pointer-cast */, 10437, /* DiagArray484 */ 1416, 0, R"()")
DIAG_ENTRY(anonymous_77 /* integer-overflow */, 10462, /* DiagArray485 */ 1418, 0, R"()")
DIAG_ENTRY(InvalidCommandLineArgument /* invalid-command-line-argument */, 10479, /* DiagArray486 */ 1420, /* DiagSubGroup486 */ 407, R"()")
DIAG_ENTRY(anonymous_197 /* invalid-constexpr */, 10509, /* DiagArray487 */ 1432, 0, R"()")
DIAG_ENTRY(anonymous_88 /* invalid-feature-combination */, 10527, /* DiagArray488 */ 1434, 0, R"()")
DIAG_ENTRY(ObjCInvalidIBOutletProperty /* invalid-iboutlet */, 10555, /* DiagArray489 */ 1436, 0, R"()")
DIAG_ENTRY(anonymous_210 /* invalid-initializer-from-system-header */, 10572, /* DiagArray490 */ 1439, 0, R"()")
DIAG_ENTRY(InvalidIOSDeploymentTarget /* invalid-ios-deployment-target */, 10611, /* DiagArray491 */ 1441, 0, R"()")
DIAG_ENTRY(anonymous_222 /* invalid-no-builtin-names */, 10641, /* DiagArray492 */ 1443, 0, R"()")
DIAG_ENTRY(InvalidNoreturn /* invalid-noreturn */, 10666, /* DiagArray493 */ 1445, 0, R"()")
DIAG_ENTRY(InvalidOffsetof /* invalid-offsetof */, 10683, /* DiagArray494 */ 1448, 0, R"()")
DIAG_ENTRY(InvalidOrNonExistentDirectory /* invalid-or-nonexistent-directory */, 10700, /* DiagArray495 */ 1451, 0, R"()")
DIAG_ENTRY(anonymous_229 /* invalid-partial-specialization */, 10733, /* DiagArray496 */ 1453, 0, R"()")
DIAG_ENTRY(anonymous_33 /* invalid-pch */, 10764, 0, 0, R"()")
DIAG_ENTRY(InvalidPPToken /* invalid-pp-token */, 10776, /* DiagArray498 */ 1455, 0, R"()")
DIAG_ENTRY(InvalidSourceEncoding /* invalid-source-encoding */, 10793, /* DiagArray499 */ 1458, 0, R"()")
DIAG_ENTRY(anonymous_188 /* invalid-static-assert-message */, 10817, /* DiagArray500 */ 1461, 0, R"()")
DIAG_ENTRY(anonymous_137 /* invalid-token-paste */, 10847, /* DiagArray501 */ 1463, 0, R"()")
DIAG_ENTRY(anonymous_122 /* invalid-unevaluated-string */, 10867, /* DiagArray502 */ 1465, 0, R"()")
DIAG_ENTRY(anonymous_115 /* invalid-utf8 */, 10894, /* DiagArray503 */ 1467, 0, R"()")
DIAG_ENTRY(anonymous_270 /* jump-seh-finally */, 10907, /* DiagArray504 */ 1469, 0, R"()")
DIAG_ENTRY(KeywordCompat /* keyword-compat */, 10924, /* DiagArray505 */ 1471, 0, R"()")
DIAG_ENTRY(KeywordAsMacro /* keyword-macro */, 10939, /* DiagArray506 */ 1473, 0, R"()")
DIAG_ENTRY(KNRPromotedParameter /* knr-promoted-parameter */, 10953, /* DiagArray507 */ 1475, 0, R"()")
DIAG_ENTRY(anonymous_114 /* language-extension-token */, 10976, /* DiagArray508 */ 1477, 0, R"()")
DIAG_ENTRY(LargeByValueCopy /* large-by-value-copy */, 11001, /* DiagArray509 */ 1479, 0, R"()")
DIAG_ENTRY(LibLTO /* liblto */, 11021, 0, 0, R"()")
DIAG_ENTRY(LinkerWarnings /* linker-warnings */, 11028, /* DiagArray511 */ 1482, 0, R"()")
DIAG_ENTRY(LiteralConversion /* literal-conversion */, 11044, /* DiagArray512 */ 1484, 0, R"()")
DIAG_ENTRY(LiteralRange /* literal-range */, 11063, /* DiagArray513 */ 1487, 0, R"()")
DIAG_ENTRY(LocalTypeTemplateArgs /* local-type-template-args */, 11077, /* DiagArray514 */ 1491, /* DiagSubGroup514 */ 409, R"()")
DIAG_ENTRY(LogicalNotParentheses /* logical-not-parentheses */, 11102, /* DiagArray515 */ 1493, 0, R"()")
DIAG_ENTRY(LogicalOpParentheses /* logical-op-parentheses */, 11126, /* DiagArray516 */ 1495, 0, R"()")
DIAG_ENTRY(LongLong /* long-long */, 11149, /* DiagArray517 */ 1497, /* DiagSubGroup517 */ 411, R"()")
DIAG_ENTRY(LoopAnalysis /* loop-analysis */, 11159, 0, /* DiagSubGroup518 */ 413, R"()")
DIAG_ENTRY(MacroRedefined /* macro-redefined */, 11173, /* DiagArray519 */ 1499, 0, R"()")
DIAG_ENTRY(Main /* main */, 11189, /* DiagArray520 */ 1501, 0, R"()")
DIAG_ENTRY(MainReturnType /* main-return-type */, 11194, /* DiagArray521 */ 1509, 0, R"()")
DIAG_ENTRY(MalformedWarningCheck /* malformed-warning-check */, 11211, /* DiagArray522 */ 1511, 0, R"()")
DIAG_ENTRY(anonymous_244 /* many-braces-around-scalar-init */, 11235, /* DiagArray523 */ 1513, 0, R"()")
DIAG_ENTRY(anonymous_119 /* mathematical-notation-identifier-extension */, 11266, /* DiagArray524 */ 1515, 0, R"()")
DIAG_ENTRY(MaxTokens /* max-tokens */, 11309, /* DiagArray525 */ 1517, 0, R"(The warning is issued if the number of pre-processor tokens exceeds
the token limit, which can be set in three ways:

1. As a limit at a specific point in a file, using the ``clang max_tokens_here``
   pragma:

   .. code-block:: c++

      #pragma clang max_tokens_here 1234

2. As a per-translation unit limit, using the ``-fmax-tokens=`` command-line
   flag:

   .. code-block:: console

      clang -c a.cpp -fmax-tokens=1234

3. As a per-translation unit limit using the ``clang max_tokens_total`` pragma,
   which works like and overrides the ``-fmax-tokens=`` flag:

   .. code-block:: c++

      #pragma clang max_tokens_total 1234

These limits can be helpful in limiting code growth through included files.

Setting a token limit of zero means no limit.

Note that the warning is disabled by default, so -Wmax-tokens must be used
in addition with the pragmas or -fmax-tokens flag to get any warnings.)")
DIAG_ENTRY(MaxUnsignedZero /* max-unsigned-zero */, 11320, /* DiagArray526 */ 1520, 0, R"()")
DIAG_ENTRY(MemsetTransposedArgs /* memset-transposed-args */, 11338, /* DiagArray527 */ 1522, 0, R"()")
DIAG_ENTRY(anonymous_170 /* memsize-comparison */, 11361, /* DiagArray528 */ 1524, 0, R"()")
DIAG_ENTRY(MethodSignatures /* method-signatures */, 11380, /* DiagArray529 */ 1526, 0, R"()")
DIAG_ENTRY(Microsoft /* microsoft */, 11398, 0, /* DiagSubGroup530 */ 416, R"()")
DIAG_ENTRY(MicrosoftAbstract /* microsoft-abstract */, 11408, /* DiagArray531 */ 1529, 0, R"()")
DIAG_ENTRY(MicrosoftAnonTag /* microsoft-anon-tag */, 11427, /* DiagArray532 */ 1531, 0, R"()")
DIAG_ENTRY(MicrosoftCast /* microsoft-cast */, 11446, /* DiagArray533 */ 1534, 0, R"()")
DIAG_ENTRY(MicrosoftCharize /* microsoft-charize */, 11461, /* DiagArray534 */ 1537, 0, R"()")
DIAG_ENTRY(MicrosoftCommentPaste /* microsoft-comment-paste */, 11479, /* DiagArray535 */ 1539, 0, R"()")
DIAG_ENTRY(MicrosoftConstInit /* microsoft-const-init */, 11503, /* DiagArray536 */ 1541, 0, R"()")
DIAG_ENTRY(MicrosoftCppMacro /* microsoft-cpp-macro */, 11524, /* DiagArray537 */ 1543, 0, R"()")
DIAG_ENTRY(MicrosoftDefaultArgRedefinition /* microsoft-default-arg-redefinition */, 11544, /* DiagArray538 */ 1545, 0, R"()")
DIAG_ENTRY(MicrosoftDrectveSection /* microsoft-drectve-section */, 11579, /* DiagArray539 */ 1547, 0, R"()")
DIAG_ENTRY(MicrosoftEndOfFile /* microsoft-end-of-file */, 11605, /* DiagArray540 */ 1549, 0, R"()")
DIAG_ENTRY(MicrosoftEnumForwardReference /* microsoft-enum-forward-reference */, 11627, /* DiagArray541 */ 1551, 0, R"()")
DIAG_ENTRY(MicrosoftEnumValue /* microsoft-enum-value */, 11660, /* DiagArray542 */ 1553, 0, R"()")
DIAG_ENTRY(MicrosoftExceptionSpec /* microsoft-exception-spec */, 11681, /* DiagArray543 */ 1555, 0, R"()")
DIAG_ENTRY(anonymous_148 /* microsoft-exists */, 11706, /* DiagArray544 */ 1561, 0, R"()")
DIAG_ENTRY(MicrosoftExplicitConstructorCall /* microsoft-explicit-constructor-call */, 11723, /* DiagArray545 */ 1563, 0, R"()")
DIAG_ENTRY(MicrosoftExtraQualification /* microsoft-extra-qualification */, 11759, /* DiagArray546 */ 1565, 0, R"()")
DIAG_ENTRY(MicrosoftFixedEnum /* microsoft-fixed-enum */, 11789, /* DiagArray547 */ 1567, 0, R"()")
DIAG_ENTRY(MicrosoftFlexibleArray /* microsoft-flexible-array */, 11810, /* DiagArray548 */ 1569, 0, R"()")
DIAG_ENTRY(MicrosoftGoto /* microsoft-goto */, 11835, /* DiagArray549 */ 1572, 0, R"()")
DIAG_ENTRY(MicrosoftInaccessibleBase /* microsoft-inaccessible-base */, 11850, /* DiagArray550 */ 1574, 0, R"()")
DIAG_ENTRY(MicrosoftInclude /* microsoft-include */, 11878, /* DiagArray551 */ 1576, 0, R"()")
DIAG_ENTRY(MicrosoftInitFromPredefined /* microsoft-init-from-predefined */, 11896, /* DiagArray552 */ 1578, 0, R"()")
DIAG_ENTRY(MicrosoftMutableReference /* microsoft-mutable-reference */, 11927, /* DiagArray553 */ 1580, 0, R"()")
DIAG_ENTRY(MicrosoftPureDefinition /* microsoft-pure-definition */, 11955, /* DiagArray554 */ 1582, 0, R"()")
DIAG_ENTRY(MicrosoftRedeclareStatic /* microsoft-redeclare-static */, 11981, /* DiagArray555 */ 1584, 0, R"()")
DIAG_ENTRY(MicrosoftSealed /* microsoft-sealed */, 12008, /* DiagArray556 */ 1586, 0, R"()")
DIAG_ENTRY(MicrosoftStaticAssert /* microsoft-static-assert */, 12025, /* DiagArray557 */ 1588, 0, R"()")
DIAG_ENTRY(MicrosoftStringLiteralFromPredefined /* microsoft-string-literal-from-predefined */, 12049, /* DiagArray558 */ 1590, 0, R"()")
DIAG_ENTRY(MicrosoftTemplate /* microsoft-template */, 12090, /* DiagArray559 */ 1592, /* DiagSubGroup559 */ 449, R"()")
DIAG_ENTRY(MicrosoftTemplateShadow /* microsoft-template-shadow */, 12109, /* DiagArray560 */ 1603, 0, R"()")
DIAG_ENTRY(MicrosoftUnionMemberReference /* microsoft-union-member-reference */, 12135, /* DiagArray561 */ 1605, 0, R"()")
DIAG_ENTRY(MicrosoftUnqualifiedFriend /* microsoft-unqualified-friend */, 12168, /* DiagArray562 */ 1607, 0, R"()")
DIAG_ENTRY(MicrosoftUsingDecl /* microsoft-using-decl */, 12197, /* DiagArray563 */ 1609, 0, R"()")
DIAG_ENTRY(MicrosoftVoidPseudoDtor /* microsoft-void-pseudo-dtor */, 12218, /* DiagArray564 */ 1611, 0, R"()")
DIAG_ENTRY(MisExpect /* misexpect */, 12245, /* DiagArray565 */ 1613, 0, R"()")
DIAG_ENTRY(MisleadingIndentation /* misleading-indentation */, 12255, /* DiagArray566 */ 1615, 0, R"()")
DIAG_ENTRY(anonymous_266 /* mismatched-new-delete */, 12278, /* DiagArray567 */ 1617, 0, R"()")
DIAG_ENTRY(MismatchedParameterTypes /* mismatched-parameter-types */, 12300, /* DiagArray568 */ 1619, 0, R"()")
DIAG_ENTRY(MismatchedReturnTypes /* mismatched-return-types */, 12327, /* DiagArray569 */ 1621, 0, R"()")
DIAG_ENTRY(MismatchedTags /* mismatched-tags */, 12351, /* DiagArray570 */ 1623, 0, R"()")
DIAG_ENTRY(MissingBraces /* missing-braces */, 12367, /* DiagArray571 */ 1626, 0, R"()")
DIAG_ENTRY(anonymous_284 /* missing-constinit */, 12382, /* DiagArray572 */ 1628, 0, R"()")
DIAG_ENTRY(MissingDeclarations /* missing-declarations */, 12400, /* DiagArray573 */ 1630, 0, R"()")
DIAG_ENTRY(MissingDesignatedFieldInitializers /* missing-designated-field-initializers */, 12421, /* DiagArray574 */ 1635, 0, R"(Warn about designated initializers with some fields missing (only in C++).)")
DIAG_ENTRY(anonymous_193 /* missing-exception-spec */, 12459, /* DiagArray575 */ 1637, 0, R"()")
DIAG_ENTRY(MissingFieldInitializers /* missing-field-initializers */, 12482, /* DiagArray576 */ 1639, /* DiagSubGroup576 */ 451, R"()")
DIAG_ENTRY(anonymous_34 /* missing-format-attribute */, 12509, 0, 0, R"()")
DIAG_ENTRY(MissingIncludeDirs /* missing-include-dirs */, 12534, /* DiagArray578 */ 1641, 0, R"()")
DIAG_ENTRY(MissingMethodReturnType /* missing-method-return-type */, 12555, /* DiagArray579 */ 1643, 0, R"()")
DIAG_ENTRY(anonymous_104 /* missing-multilib */, 12582, /* DiagArray580 */ 1645, 0, R"()")
DIAG_ENTRY(MissingNoEscape /* missing-noescape */, 12599, /* DiagArray581 */ 1647, 0, R"()")
DIAG_ENTRY(MissingNoreturn /* missing-noreturn */, 12616, /* DiagArray582 */ 1649, 0, R"()")
DIAG_ENTRY(anonymous_214 /* missing-prototype-for-cc */, 12633, /* DiagArray583 */ 1652, 0, R"()")
DIAG_ENTRY(anonymous_233 /* missing-prototypes */, 12658, /* DiagArray584 */ 1654, 0, R"()")
DIAG_ENTRY(anonymous_149 /* missing-selector-name */, 12677, /* DiagArray585 */ 1656, 0, R"()")
DIAG_ENTRY(anonymous_95 /* missing-sysroot */, 12699, /* DiagArray586 */ 1658, 0, R"()")
DIAG_ENTRY(anonymous_156 /* missing-template-arg-list-after-template-kw */, 12715, /* DiagArray587 */ 1660, 0, R"()")
DIAG_ENTRY(anonymous_234 /* missing-variable-declarations */, 12759, /* DiagArray588 */ 1662, 0, R"()")
DIAG_ENTRY(MisspelledAssumption /* misspelled-assumption */, 12789, /* DiagArray589 */ 1664, 0, R"()")
DIAG_ENTRY(HLSLMixPackOffset /* mix-packoffset */, 12811, /* DiagArray590 */ 1666, 0, R"()")
DIAG_ENTRY(ModuleBuild /* module-build */, 12826, /* DiagArray591 */ 1668, 0, R"()")
DIAG_ENTRY(ModuleConflict /* module-conflict */, 12839, /* DiagArray592 */ 1673, 0, R"()")
DIAG_ENTRY(anonymous_109 /* module-file-config-mismatch */, 12855, /* DiagArray593 */ 1676, 0, R"()")
DIAG_ENTRY(ModuleFileExtension /* module-file-extension */, 12883, /* DiagArray594 */ 1678, 0, R"()")
DIAG_ENTRY(ModuleImport /* module-import */, 12905, /* DiagArray595 */ 1680, 0, R"()")
DIAG_ENTRY(anonymous_300 /* module-import-in-extern-c */, 12919, /* DiagArray596 */ 1682, 0, R"()")
DIAG_ENTRY(ModuleIncludeDirectiveTranslation /* module-include-translation */, 12945, /* DiagArray597 */ 1684, 0, R"()")
DIAG_ENTRY(ModuleLock /* module-lock */, 12972, /* DiagArray598 */ 1686, 0, R"()")
DIAG_ENTRY(anonymous_303 /* modules-ambiguous-internal-linkage */, 12984, /* DiagArray599 */ 1688, 0, R"()")
DIAG_ENTRY(anonymous_301 /* modules-import-nested-redundant */, 13019, /* DiagArray600 */ 1690, 0, R"()")
DIAG_ENTRY(Most /* most */, 13051, 0, /* DiagSubGroup601 */ 453, R"()")
DIAG_ENTRY(Move /* move */, 13056, 0, /* DiagSubGroup602 */ 491, R"()")
DIAG_ENTRY(anonymous_74 /* msvc-include */, 13061, 0, /* DiagSubGroup603 */ 496, R"()")
DIAG_ENTRY(anonymous_100 /* msvc-not-found */, 13074, /* DiagArray604 */ 1692, 0, R"()")
DIAG_ENTRY(MultiGPU /* multi-gpu */, 13089, /* DiagArray605 */ 1694, 0, R"()")
DIAG_ENTRY(MultiChar /* multichar */, 13099, /* DiagArray606 */ 1696, 0, R"()")
DIAG_ENTRY(anonymous_289 /* multiple-move-vbase */, 13109, /* DiagArray607 */ 1698, 0, R"()")
DIAG_ENTRY(anonymous_84 /* nan-infinity-disabled */, 13129, /* DiagArray608 */ 1700, 0, R"(This warning is enabled when source code using the macros ``INFINITY`` or ``NAN``
is compiled with floating-point options preventing these two values. This can
lead to undefined behavior. Check the order of command line arguments that modify
this behavior, such as ``-ffast-math``, ``-fhonor-infinities``, and
``-fhonor-nans`` (etc), as well as ``#pragma`` directives if this diagnostic is
generated unexpectedly.)")
DIAG_ENTRY(anonymous_24 /* narrowing */, 13151, 0, /* DiagSubGroup609 */ 498, R"()")
DIAG_ENTRY(anonymous_286 /* nested-anon-types */, 13161, /* DiagArray610 */ 1702, 0, R"()")
DIAG_ENTRY(anonymous_35 /* nested-externs */, 13179, 0, 0, R"()")
DIAG_ENTRY(OperatorNewReturnsNull /* new-returns-null */, 13194, /* DiagArray612 */ 1704, 0, R"()")
DIAG_ENTRY(NewlineEOF /* newline-eof */, 13211, /* DiagArray613 */ 1706, 0, R"()")
DIAG_ENTRY(NoDeref /* noderef */, 13223, /* DiagArray614 */ 1709, 0, R"()")
DIAG_ENTRY(NoexceptType /* noexcept-type */, 13231, 0, /* DiagSubGroup615 */ 500, R"()")
DIAG_ENTRY(anonymous_173 /* non-c-typedef-for-linkage */, 13245, /* DiagArray616 */ 1713, 0, R"()")
DIAG_ENTRY(NonGCC /* non-gcc */, 13271, 0, /* DiagSubGroup617 */ 502, R"()")
DIAG_ENTRY(NonLiteralNullConversion /* non-literal-null-conversion */, 13279, /* DiagArray618 */ 1715, 0, R"()")
DIAG_ENTRY(NonModularIncludeInFrameworkModule /* non-modular-include-in-framework-module */, 13307, /* DiagArray619 */ 1717, 0, R"()")
DIAG_ENTRY(NonModularIncludeInModule /* non-modular-include-in-module */, 13347, /* DiagArray620 */ 1719, /* DiagSubGroup620 */ 506, R"()")
DIAG_ENTRY(NonPODVarargs /* non-pod-varargs */, 13377, /* DiagArray621 */ 1721, 0, R"()")
DIAG_ENTRY(anonymous_205 /* non-power-of-two-alignment */, 13393, /* DiagArray622 */ 1726, 0, R"()")
DIAG_ENTRY(NonVirtualDtor /* non-virtual-dtor */, 13420, /* DiagArray623 */ 1728, 0, R"()")
DIAG_ENTRY(NonNull /* nonnull */, 13437, /* DiagArray624 */ 1730, 0, R"()")
DIAG_ENTRY(anonymous_37 /* nonportable-cfstrings */, 13445, 0, 0, R"()")
DIAG_ENTRY(anonymous_125 /* nonportable-include-path */, 13467, /* DiagArray626 */ 1733, 0, R"()")
DIAG_ENTRY(anonymous_91 /* nonportable-private-apinotes-path */, 13492, /* DiagArray627 */ 1735, 0, R"()")
DIAG_ENTRY(anonymous_92 /* nonportable-private-system-apinotes-path */, 13526, /* DiagArray628 */ 1737, 0, R"()")
DIAG_ENTRY(anonymous_126 /* nonportable-system-include-path */, 13567, /* DiagArray629 */ 1739, 0, R"()")
DIAG_ENTRY(anonymous_295 /* nonportable-vector-initialization */, 13599, /* DiagArray630 */ 1741, 0, R"()")
DIAG_ENTRY(NonTrivialMemaccess /* nontrivial-memaccess */, 13633, /* DiagArray631 */ 1743, 0, R"()")
DIAG_ENTRY(NSConsumedMismatch /* nsconsumed-mismatch */, 13654, /* DiagArray632 */ 1745, 0, R"()")
DIAG_ENTRY(NSReturnsMismatch /* nsreturns-mismatch */, 13674, /* DiagArray633 */ 1747, 0, R"()")
DIAG_ENTRY(NullArithmetic /* null-arithmetic */, 13693, /* DiagArray634 */ 1749, 0, R"()")
DIAG_ENTRY(NullCharacter /* null-character */, 13709, /* DiagArray635 */ 1752, 0, R"()")
DIAG_ENTRY(NullConversion /* null-conversion */, 13724, /* DiagArray636 */ 1755, 0, R"()")
DIAG_ENTRY(NullDereference /* null-dereference */, 13740, /* DiagArray637 */ 1757, 0, R"()")
DIAG_ENTRY(NullPointerArithmetic /* null-pointer-arithmetic */, 13757, /* DiagArray638 */ 1760, /* DiagSubGroup638 */ 508, R"()")
DIAG_ENTRY(NullPointerSubtraction /* null-pointer-subtraction */, 13781, /* DiagArray639 */ 1762, 0, R"()")
DIAG_ENTRY(Nullability /* nullability */, 13806, /* DiagArray640 */ 1764, 0, R"()")
DIAG_ENTRY(NullabilityCompleteness /* nullability-completeness */, 13818, /* DiagArray641 */ 1770, /* DiagSubGroup641 */ 510, R"()")
DIAG_ENTRY(NullabilityCompletenessOnArrays /* nullability-completeness-on-arrays */, 13843, /* DiagArray642 */ 1772, 0, R"()")
DIAG_ENTRY(NullabilityDeclSpec /* nullability-declspec */, 13878, /* DiagArray643 */ 1774, 0, R"()")
DIAG_ENTRY(anonymous_144 /* nullability-extension */, 13899, /* DiagArray644 */ 1776, 0, R"()")
DIAG_ENTRY(NullabilityInferredOnNestedType /* nullability-inferred-on-nested-type */, 13921, /* DiagArray645 */ 1778, 0, R"()")
DIAG_ENTRY(NullableToNonNullConversion /* nullable-to-nonnull-conversion */, 13957, /* DiagArray646 */ 1780, 0, R"()")
DIAG_ENTRY(anonymous_279 /* nvcc-compat */, 13988, /* DiagArray647 */ 1782, 0, R"()")
DIAG_ENTRY(anonymous_182 /* objc-autosynthesis-property-ivar-name-match */, 14000, /* DiagArray648 */ 1784, 0, R"()")
DIAG_ENTRY(ObjCBoolConstantConversion /* objc-bool-constant-conversion */, 14044, /* DiagArray649 */ 1786, 0, R"()")
DIAG_ENTRY(ObjCBoxing /* objc-boxing */, 14074, /* DiagArray650 */ 1788, 0, R"()")
DIAG_ENTRY(anonymous_263 /* objc-circular-container */, 14086, /* DiagArray651 */ 1790, 0, R"()")
DIAG_ENTRY(ObjCCocoaAPI /* objc-cocoa-api */, 14110, 0, /* DiagSubGroup652 */ 512, R"()")
DIAG_ENTRY(ObjCDesignatedInit /* objc-designated-initializers */, 14125, /* DiagArray653 */ 1792, 0, R"()")
DIAG_ENTRY(anonymous_202 /* objc-dictionary-duplicate-keys */, 14154, /* DiagArray654 */ 1799, 0, R"()")
DIAG_ENTRY(anonymous_87 /* objc-duplicate-category-definition */, 14185, /* DiagArray655 */ 1801, 0, R"()")
DIAG_ENTRY(ObjCFlexibleArray /* objc-flexible-array */, 14220, /* DiagArray656 */ 1803, 0, R"()")
DIAG_ENTRY(anonymous_240 /* objc-forward-class-redefinition */, 14240, /* DiagArray657 */ 1806, 0, R"()")
DIAG_ENTRY(anonymous_241 /* objc-interface-ivars */, 14272, /* DiagArray658 */ 1808, 0, R"()")
DIAG_ENTRY(ObjCLiteralComparison /* objc-literal-compare */, 14293, /* DiagArray659 */ 1810, /* DiagSubGroup659 */ 514, R"()")
DIAG_ENTRY(ObjCLiteralConversion /* objc-literal-conversion */, 14314, /* DiagArray660 */ 1812, 0, R"()")
DIAG_ENTRY(anonymous_133 /* objc-macro-redefinition */, 14338, /* DiagArray661 */ 1815, 0, R"()")
DIAG_ENTRY(anonymous_187 /* objc-messaging-id */, 14362, /* DiagArray662 */ 1817, 0, R"()")
DIAG_ENTRY(MethodAccess /* objc-method-access */, 14380, /* DiagArray663 */ 1819, 0, R"()")
DIAG_ENTRY(anonymous_183 /* objc-missing-property-synthesis */, 14399, /* DiagArray664 */ 1826, 0, R"()")
DIAG_ENTRY(ObjCMissingSuperCalls /* objc-missing-super-calls */, 14431, /* DiagArray665 */ 1828, 0, R"()")
DIAG_ENTRY(ObjCMultipleMethodNames /* objc-multiple-method-names */, 14456, /* DiagArray666 */ 1830, 0, R"()")
DIAG_ENTRY(ObjCRetainBlockProperty /* objc-noncopy-retain-block-property */, 14483, /* DiagArray667 */ 1832, 0, R"()")
DIAG_ENTRY(ObjCNonUnifiedException /* objc-nonunified-exceptions */, 14518, /* DiagArray668 */ 1834, 0, R"()")
DIAG_ENTRY(ObjCPropertyAssignOnObjectType /* objc-property-assign-on-object-type */, 14545, /* DiagArray669 */ 1836, 0, R"()")
DIAG_ENTRY(ObjCPropertyImpl /* objc-property-implementation */, 14581, /* DiagArray670 */ 1838, 0, R"()")
DIAG_ENTRY(anonymous_178 /* objc-property-implicit-mismatch */, 14610, /* DiagArray671 */ 1843, 0, R"()")
DIAG_ENTRY(anonymous_180 /* objc-property-matches-cocoa-ownership-rule */, 14642, /* DiagArray672 */ 1845, 0, R"()")
DIAG_ENTRY(ObjCPropertyNoAttribute /* objc-property-no-attribute */, 14685, /* DiagArray673 */ 1847, 0, R"()")
DIAG_ENTRY(ObjCNoPropertyAutoSynthesis /* objc-property-synthesis */, 14712, /* DiagArray674 */ 1850, 0, R"()")
DIAG_ENTRY(ObjCProtocolMethodImpl /* objc-protocol-method-implementation */, 14736, /* DiagArray675 */ 1854, 0, R"()")
DIAG_ENTRY(anonymous_181 /* objc-protocol-property-synthesis */, 14772, /* DiagArray676 */ 1856, 0, R"()")
DIAG_ENTRY(ObjCProtocolQualifiers /* objc-protocol-qualifiers */, 14805, /* DiagArray677 */ 1858, 0, R"()")
DIAG_ENTRY(ObjCReadonlyPropertyHasSetter /* objc-readonly-with-setter-property */, 14830, /* DiagArray678 */ 1860, 0, R"()")
DIAG_ENTRY(ObjCRedundantAPIUse /* objc-redundant-api-use */, 14865, 0, /* DiagSubGroup679 */ 516, R"()")
DIAG_ENTRY(ObjCRedundantLiteralUse /* objc-redundant-literal-use */, 14888, /* DiagArray680 */ 1862, 0, R"()")
DIAG_ENTRY(ObjCRootClass /* objc-root-class */, 14915, /* DiagArray681 */ 1864, 0, R"()")
DIAG_ENTRY(ObjCSignedCharBool /* objc-signed-char-bool */, 14931, 0, /* DiagSubGroup682 */ 518, R"()")
DIAG_ENTRY(ObjCSignedCharBoolImplicitFloatConversion /* objc-signed-char-bool-implicit-float-conversion */, 14953, /* DiagArray683 */ 1866, 0, R"()")
DIAG_ENTRY(ObjCSignedCharBoolImplicitIntConversion /* objc-signed-char-bool-implicit-int-conversion */, 15001, /* DiagArray684 */ 1868, 0, R"()")
DIAG_ENTRY(ObjCStringComparison /* objc-string-compare */, 15047, /* DiagArray685 */ 1870, 0, R"()")
DIAG_ENTRY(ObjCStringConcatenation /* objc-string-concatenation */, 15067, /* DiagArray686 */ 1872, 0, R"()")
DIAG_ENTRY(anonymous_264 /* objc-unsafe-perform-selector */, 15093, /* DiagArray687 */ 1874, 0, R"()")
DIAG_ENTRY(ODR /* odr */, 15122, /* DiagArray688 */ 1876, 0, R"()")
DIAG_ENTRY(OldStyleCast /* old-style-cast */, 15126, /* DiagArray689 */ 1895, 0, R"()")
DIAG_ENTRY(anonymous_39 /* old-style-definition */, 15141, 0, 0, R"()")
DIAG_ENTRY(OpenACC /* openacc */, 15162, 0, /* DiagSubGroup691 */ 523, R"()")
DIAG_ENTRY(anonymous_307 /* openacc-deprecated-clause-alias */, 15170, /* DiagArray692 */ 1897, 0, R"()")
DIAG_ENTRY(anonymous_306 /* openacc-self-if-potential-conflict */, 15202, /* DiagArray693 */ 1899, 0, R"()")
DIAG_ENTRY(OpenCLUnsupportedRGBA /* opencl-unsupported-rgba */, 15237, /* DiagArray694 */ 1901, 0, R"()")
DIAG_ENTRY(OpenMP /* openmp */, 15261, 0, /* DiagSubGroup695 */ 525, R"()")
DIAG_ENTRY(OpenMP51Ext /* openmp-51-extensions */, 15268, /* DiagArray696 */ 1903, 0, R"()")
DIAG_ENTRY(OpenMPClauses /* openmp-clauses */, 15289, /* DiagArray697 */ 1905, 0, R"()")
DIAG_ENTRY(OpenMPExtensions /* openmp-extensions */, 15304, /* DiagArray698 */ 1925, 0, R"()")
DIAG_ENTRY(OpenMPLoopForm /* openmp-loop-form */, 15322, /* DiagArray699 */ 1927, 0, R"()")
DIAG_ENTRY(OpenMPMapping /* openmp-mapping */, 15339, /* DiagArray700 */ 1930, 0, R"()")
DIAG_ENTRY(OpenMPTarget /* openmp-target */, 15354, /* DiagArray701 */ 1932, /* DiagSubGroup701 */ 534, R"()")
DIAG_ENTRY(OpenMPTargetException /* openmp-target-exception */, 15368, /* DiagArray702 */ 1936, 0, R"()")
DIAG_ENTRY(OptionIgnored /* option-ignored */, 15392, /* DiagArray703 */ 1939, 0, R"()")
DIAG_ENTRY(OrderedCompareFunctionPointers /* ordered-compare-function-pointers */, 15407, /* DiagArray704 */ 1958, 0, R"()")
DIAG_ENTRY(OutOfLineDeclaration /* out-of-line-declaration */, 15441, /* DiagArray705 */ 1961, 0, R"()")
DIAG_ENTRY(anonymous_165 /* out-of-scope-function */, 15465, /* DiagArray706 */ 1963, 0, R"()")
DIAG_ENTRY(OveralignedType /* over-aligned */, 15487, /* DiagArray707 */ 1965, 0, R"()")
DIAG_ENTRY(anonymous_40 /* overflow */, 15500, 0, 0, R"()")
DIAG_ENTRY(OverlengthStrings /* overlength-strings */, 15509, /* DiagArray709 */ 1967, 0, R"()")
DIAG_ENTRY(OverloadedShiftOpParentheses /* overloaded-shift-op-parentheses */, 15528, /* DiagArray710 */ 1969, 0, R"()")
DIAG_ENTRY(OverloadedVirtual /* overloaded-virtual */, 15560, /* DiagArray711 */ 1971, 0, R"()")
DIAG_ENTRY(anonymous_36 /* override-init */, 15579, 0, /* DiagSubGroup712 */ 536, R"()")
DIAG_ENTRY(anonymous_106 /* override-module */, 15593, /* DiagArray713 */ 1973, 0, R"()")
DIAG_ENTRY(OverridingMethodMismatch /* overriding-method-mismatch */, 15609, /* DiagArray714 */ 1975, 0, R"()")
DIAG_ENTRY(anonymous_94 /* overriding-option */, 15636, /* DiagArray715 */ 1983, 0, R"()")
DIAG_ENTRY(Packed /* packed */, 15654, /* DiagArray716 */ 1985, /* DiagSubGroup716 */ 538, R"()")
DIAG_ENTRY(PackedNonPod /* packed-non-pod */, 15661, /* DiagArray717 */ 1987, 0, R"()")
DIAG_ENTRY(Padded /* padded */, 15676, /* DiagArray718 */ 1989, /* DiagSubGroup718 */ 540, R"()")
DIAG_ENTRY(PaddedBitField /* padded-bitfield */, 15683, /* DiagArray719 */ 1993, 0, R"()")
DIAG_ENTRY(Parentheses /* parentheses */, 15699, /* DiagArray720 */ 1996, /* DiagSubGroup720 */ 542, R"()")
DIAG_ENTRY(ParenthesesOnEquality /* parentheses-equality */, 15711, /* DiagArray721 */ 2001, 0, R"()")
DIAG_ENTRY(anonymous_8 /* partial-availability */, 15732, 0, /* DiagSubGroup722 */ 551, R"()")
DIAG_ENTRY(BackendOptimizationRemark /* pass */, 15753, /* DiagArray723 */ 2003, 0, R"()")
DIAG_ENTRY(BackendOptimizationRemarkAnalysis /* pass-analysis */, 15758, /* DiagArray724 */ 2005, 0, R"()")
DIAG_ENTRY(BackendOptimizationFailure /* pass-failed */, 15772, /* DiagArray725 */ 2009, 0, R"()")
DIAG_ENTRY(BackendOptimizationRemarkMissed /* pass-missed */, 15784, /* DiagArray726 */ 2011, 0, R"()")
DIAG_ENTRY(anonymous_309 /* pch-date-time */, 15796, /* DiagArray727 */ 2013, 0, R"()")
DIAG_ENTRY(anonymous_308 /* pch-vfs-diff */, 15810, /* DiagArray728 */ 2015, 0, R"()")
DIAG_ENTRY(Pedantic /* pedantic */, 15823, /* DiagArray729 */ 2017, /* DiagSubGroup729 */ 553, R"()")
DIAG_ENTRY(OpenCLCoreFeaturesDiagGroup /* pedantic-core-features */, 15832, /* DiagArray730 */ 2100, 0, R"()")
DIAG_ENTRY(PedanticMacros /* pedantic-macros */, 15855, 0, /* DiagSubGroup731 */ 612, R"()")
DIAG_ENTRY(PerfConstraintImpliesNoexcept /* perf-constraint-implies-noexcept */, 15871, /* DiagArray732 */ 2103, 0, R"()")
DIAG_ENTRY(PessimizingMove /* pessimizing-move */, 15904, /* DiagArray733 */ 2105, 0, R"()")
DIAG_ENTRY(PointerArith /* pointer-arith */, 15921, /* DiagArray734 */ 2108, /* DiagSubGroup734 */ 618, R"()")
DIAG_ENTRY(PointerBoolConversion /* pointer-bool-conversion */, 15935, /* DiagArray735 */ 2112, 0, R"()")
DIAG_ENTRY(anonymous_217 /* pointer-compare */, 15959, /* DiagArray736 */ 2115, 0, R"()")
DIAG_ENTRY(anonymous_262 /* pointer-integer-compare */, 15975, /* DiagArray737 */ 2117, 0, R"()")
DIAG_ENTRY(anonymous_274 /* pointer-sign */, 15999, /* DiagArray738 */ 2119, 0, R"()")
DIAG_ENTRY(PointerToEnumCast /* pointer-to-enum-cast */, 16012, /* DiagArray739 */ 2121, /* DiagSubGroup739 */ 620, R"()")
DIAG_ENTRY(PointerToIntCast /* pointer-to-int-cast */, 16033, /* DiagArray740 */ 2123, /* DiagSubGroup740 */ 622, R"()")
DIAG_ENTRY(anonymous_281 /* pointer-type-mismatch */, 16053, /* DiagArray741 */ 2125, 0, R"()")
DIAG_ENTRY(anonymous_93 /* poison-system-directories */, 16075, /* DiagArray742 */ 2127, 0, R"()")
DIAG_ENTRY(ObjCPotentiallyDirectSelector /* potentially-direct-selector */, 16101, /* DiagArray743 */ 2129, 0, R"()")
DIAG_ENTRY(PotentiallyEvaluatedExpression /* potentially-evaluated-expression */, 16129, /* DiagArray744 */ 2131, 0, R"()")
DIAG_ENTRY(PragmaClangAttribute /* pragma-clang-attribute */, 16162, /* DiagArray745 */ 2133, 0, R"()")
DIAG_ENTRY(anonymous_127 /* pragma-once-outside-header */, 16185, /* DiagArray746 */ 2135, 0, R"()")
DIAG_ENTRY(PragmaPack /* pragma-pack */, 16212, /* DiagArray747 */ 2137, /* DiagSubGroup747 */ 625, R"()")
DIAG_ENTRY(PragmaPackSuspiciousInclude /* pragma-pack-suspicious-include */, 16224, /* DiagArray748 */ 2140, 0, R"()")
DIAG_ENTRY(anonymous_128 /* pragma-system-header-outside-header */, 16255, /* DiagArray749 */ 2142, 0, R"()")
DIAG_ENTRY(Pragmas /* pragmas */, 16291, /* DiagArray750 */ 2144, /* DiagSubGroup750 */ 627, R"()")
DIAG_ENTRY(CXXPre14Compat /* pre-c++14-compat */, 16299, /* DiagArray751 */ 2147, 0, R"()")
DIAG_ENTRY(CXXPre14CompatPedantic /* pre-c++14-compat-pedantic */, 16316, 0, /* DiagSubGroup752 */ 632, R"()")
DIAG_ENTRY(CXXPre17Compat /* pre-c++17-compat */, 16342, /* DiagArray753 */ 2159, 0, R"()")
DIAG_ENTRY(CXXPre17CompatPedantic /* pre-c++17-compat-pedantic */, 16359, /* DiagArray754 */ 2177, /* DiagSubGroup754 */ 635, R"()")
DIAG_ENTRY(CXXPre20Compat /* pre-c++20-compat */, 16385, /* DiagArray755 */ 2180, 0, R"()")
DIAG_ENTRY(CXXPre20CompatPedantic /* pre-c++20-compat-pedantic */, 16402, /* DiagArray756 */ 2209, /* DiagSubGroup756 */ 637, R"()")
DIAG_ENTRY(CXXPre23Compat /* pre-c++23-compat */, 16428, /* DiagArray757 */ 2212, 0, R"()")
DIAG_ENTRY(CXXPre23CompatPedantic /* pre-c++23-compat-pedantic */, 16445, 0, /* DiagSubGroup758 */ 639, R"()")
DIAG_ENTRY(CXXPre26Compat /* pre-c++26-compat */, 16471, /* DiagArray759 */ 2227, 0, R"()")
DIAG_ENTRY(CXXPre26CompatPedantic /* pre-c++26-compat-pedantic */, 16488, 0, /* DiagSubGroup760 */ 641, R"()")
DIAG_ENTRY(anonymous_21 /* pre-c++2c-compat */, 16514, 0, /* DiagSubGroup761 */ 643, R"()")
DIAG_ENTRY(anonymous_22 /* pre-c++2c-compat-pedantic */, 16531, 0, /* DiagSubGroup762 */ 645, R"()")
DIAG_ENTRY(CPre11Compat /* pre-c11-compat */, 16557, /* DiagArray763 */ 2233, 0, R"()")
DIAG_ENTRY(CPre11CompatPedantic /* pre-c11-compat-pedantic */, 16572, 0, /* DiagSubGroup764 */ 647, R"()")
DIAG_ENTRY(CPre23Compat /* pre-c23-compat */, 16596, /* DiagArray765 */ 2235, 0, R"()")
DIAG_ENTRY(CPre23CompatPedantic /* pre-c23-compat-pedantic */, 16611, 0, /* DiagSubGroup766 */ 649, R"()")
DIAG_ENTRY(anonymous_13 /* pre-c2x-compat */, 16635, 0, /* DiagSubGroup767 */ 651, R"()")
DIAG_ENTRY(anonymous_14 /* pre-c2x-compat-pedantic */, 16650, 0, /* DiagSubGroup768 */ 653, R"()")
DIAG_ENTRY(CPre2yCompat /* pre-c2y-compat */, 16674, /* DiagArray769 */ 2252, 0, R"()")
DIAG_ENTRY(CPre2yCompatPedantic /* pre-c2y-compat-pedantic */, 16689, 0, /* DiagSubGroup770 */ 655, R"()")
DIAG_ENTRY(OpenMPPre51Compat /* pre-openmp-51-compat */, 16713, /* DiagArray771 */ 2256, 0, R"()")
DIAG_ENTRY(anonymous_160 /* predefined-identifier-outside-function */, 16734, /* DiagArray772 */ 2258, 0, R"()")
DIAG_ENTRY(PrivateExtern /* private-extern */, 16773, /* DiagArray773 */ 2260, 0, R"()")
DIAG_ENTRY(anonymous_140 /* private-header */, 16788, /* DiagArray774 */ 2262, 0, R"()")
DIAG_ENTRY(PrivateModule /* private-module */, 16803, /* DiagArray775 */ 2264, 0, R"()")
DIAG_ENTRY(ProfileInstrMissing /* profile-instr-missing */, 16818, /* DiagArray776 */ 2269, 0, R"()")
DIAG_ENTRY(ProfileInstrOutOfDate /* profile-instr-out-of-date */, 16840, /* DiagArray777 */ 2271, 0, R"()")
DIAG_ENTRY(ProfileInstrUnprofiled /* profile-instr-unprofiled */, 16866, /* DiagArray778 */ 2273, 0, R"()")
DIAG_ENTRY(PropertyAccessDotSyntax /* property-access-dot-syntax */, 16891, /* DiagArray779 */ 2275, 0, R"()")
DIAG_ENTRY(PropertyAttr /* property-attribute-mismatch */, 16918, /* DiagArray780 */ 2277, 0, R"()")
DIAG_ENTRY(Protocol /* protocol */, 16946, /* DiagArray781 */ 2282, 0, R"()")
DIAG_ENTRY(anonymous_176 /* protocol-property-synthesis-ambiguity */, 16955, /* DiagArray782 */ 2285, 0, R"()")
DIAG_ENTRY(anonymous_111 /* psabi */, 16993, /* DiagArray783 */ 2287, 0, R"()")
DIAG_ENTRY(PtrAuthNullPointers /* ptrauth-null-pointers */, 16999, /* DiagArray784 */ 2289, 0, R"()")
DIAG_ENTRY(anonymous_246 /* qualified-void-return-type */, 17021, /* DiagArray785 */ 2292, 0, R"()")
DIAG_ENTRY(FrameworkHdrQuotedInclude /* quoted-include-in-framework-header */, 17048, /* DiagArray786 */ 2294, 0, R"()")
DIAG_ENTRY(RangeLoopAnalysis /* range-loop-analysis */, 17083, 0, /* DiagSubGroup787 */ 657, R"()")
DIAG_ENTRY(RangeLoopBindReference /* range-loop-bind-reference */, 17103, /* DiagArray788 */ 2296, 0, R"()")
DIAG_ENTRY(RangeLoopConstruct /* range-loop-construct */, 17129, /* DiagArray789 */ 2298, 0, R"()")
DIAG_ENTRY(ReadOnlyPlacementChecks /* read-only-types */, 17150, /* DiagArray790 */ 2301, 0, R"()")
DIAG_ENTRY(anonymous_186 /* readonly-iboutlet-property */, 17166, /* DiagArray791 */ 2303, 0, R"()")
DIAG_ENTRY(ObjCReceiver /* receiver-expr */, 17193, /* DiagArray792 */ 2305, 0, R"()")
DIAG_ENTRY(ForwardClassReceiver /* receiver-forward-class */, 17207, /* DiagArray793 */ 2307, 0, R"()")
DIAG_ENTRY(RedeclaredClassMember /* redeclared-class-member */, 17230, /* DiagArray794 */ 2310, 0, R"()")
DIAG_ENTRY(anonymous_189 /* redundant-consteval-if */, 17254, /* DiagArray795 */ 2312, 0, R"()")
DIAG_ENTRY(anonymous_41 /* redundant-decls */, 17277, 0, 0, R"()")
DIAG_ENTRY(RedundantMove /* redundant-move */, 17293, /* DiagArray797 */ 2314, 0, R"()")
DIAG_ENTRY(anonymous_164 /* redundant-parens */, 17308, /* DiagArray798 */ 2316, 0, R"()")
DIAG_ENTRY(Register /* register */, 17325, /* DiagArray799 */ 2318, /* DiagSubGroup799 */ 660, R"()")
DIAG_ENTRY(ReinterpretBaseClass /* reinterpret-base-class */, 17334, /* DiagArray800 */ 2320, 0, R"()")
DIAG_ENTRY(RemarkBackendPlugin /* remark-backend-plugin */, 17357, /* DiagArray801 */ 2322, 0, R"()")
DIAG_ENTRY(Reorder /* reorder */, 17379, 0, /* DiagSubGroup802 */ 662, R"()")
DIAG_ENTRY(ReorderCtor /* reorder-ctor */, 17387, /* DiagArray803 */ 2324, 0, R"()")
DIAG_ENTRY(ReorderInitList /* reorder-init-list */, 17400, /* DiagArray804 */ 2327, 0, R"()")
DIAG_ENTRY(anonymous_139 /* reproducible-caching */, 17418, /* DiagArray805 */ 2329, 0, R"()")
DIAG_ENTRY(anonymous_223 /* requires-super-attribute */, 17439, /* DiagArray806 */ 2331, 0, R"()")
DIAG_ENTRY(ReservedIdAsMacroAlias /* reserved-id-macro */, 17464, 0, /* DiagSubGroup807 */ 665, R"()")
DIAG_ENTRY(ReservedIdentifier /* reserved-identifier */, 17482, /* DiagArray808 */ 2333, /* DiagSubGroup808 */ 667, R"()")
DIAG_ENTRY(ReservedIdAsMacro /* reserved-macro-identifier */, 17502, /* DiagArray809 */ 2335, 0, R"()")
DIAG_ENTRY(ReservedModuleIdentifier /* reserved-module-identifier */, 17528, /* DiagArray810 */ 2337, 0, R"()")
DIAG_ENTRY(ReservedUserDefinedLiteral /* reserved-user-defined-literal */, 17555, /* DiagArray811 */ 2339, /* DiagSubGroup811 */ 671, R"()")
DIAG_ENTRY(RestrictExpansionMacro /* restrict-expansion */, 17585, /* DiagArray812 */ 2342, 0, R"()")
DIAG_ENTRY(anonymous_239 /* retained-language-linkage */, 17604, /* DiagArray813 */ 2344, 0, R"()")
DIAG_ENTRY(anonymous_29 /* return-local-addr */, 17630, 0, /* DiagSubGroup814 */ 673, R"()")
DIAG_ENTRY(ReturnMismatch /* return-mismatch */, 17648, /* DiagArray815 */ 2346, 0, R"()")
DIAG_ENTRY(ReturnStackAddress /* return-stack-address */, 17664, /* DiagArray816 */ 2350, 0, R"()")
DIAG_ENTRY(ReturnStdMove /* return-std-move */, 17685, 0, 0, R"()")
DIAG_ENTRY(ReturnType /* return-type */, 17701, /* DiagArray818 */ 2354, /* DiagSubGroup818 */ 675, R"()")
DIAG_ENTRY(ReturnTypeCLinkage /* return-type-c-linkage */, 17713, /* DiagArray819 */ 2361, 0, R"()")
DIAG_ENTRY(anonymous_226 /* rewrite-not-bool */, 17735, /* DiagArray820 */ 2364, 0, R"()")
DIAG_ENTRY(RoundTripCC1Args /* round-trip-cc1-args */, 17752, /* DiagArray821 */ 2366, 0, R"()")
DIAG_ENTRY(RTTI /* rtti */, 17772, /* DiagArray822 */ 2368, 0, R"()")
DIAG_ENTRY(SanitizeAddressRemarks /* sanitize-address */, 17777, /* DiagArray823 */ 2371, 0, R"()")
DIAG_ENTRY(anonymous_103 /* sarif-format-unstable */, 17794, /* DiagArray824 */ 2374, 0, R"()")
DIAG_ENTRY(UsedSearchPath /* search-path-usage */, 17816, /* DiagArray825 */ 2376, 0, R"()")
DIAG_ENTRY(Section /* section */, 17834, /* DiagArray826 */ 2378, 0, R"()")
DIAG_ENTRY(Selector /* selector */, 17842, /* DiagArray827 */ 2382, /* DiagSubGroup827 */ 678, R"()")
DIAG_ENTRY(SelectorTypeMismatch /* selector-type-mismatch */, 17851, /* DiagArray828 */ 2384, 0, R"()")
DIAG_ENTRY(SelfAssignment /* self-assign */, 17874, /* DiagArray829 */ 2386, /* DiagSubGroup829 */ 680, R"()")
DIAG_ENTRY(SelfAssignmentField /* self-assign-field */, 17886, /* DiagArray830 */ 2388, 0, R"()")
DIAG_ENTRY(SelfAssignmentOverloaded /* self-assign-overloaded */, 17904, /* DiagArray831 */ 2390, 0, R"()")
DIAG_ENTRY(SelfMove /* self-move */, 17927, /* DiagArray832 */ 2392, 0, R"()")
DIAG_ENTRY(SemiBeforeMethodBody /* semicolon-before-method-body */, 17937, /* DiagArray833 */ 2394, 0, R"()")
DIAG_ENTRY(Sentinel /* sentinel */, 17966, /* DiagArray834 */ 2396, 0, R"()")
DIAG_ENTRY(anonymous_44 /* sequence-point */, 17975, 0, /* DiagSubGroup835 */ 683, R"()")
DIAG_ENTRY(SerializedDiagnostics /* serialized-diagnostics */, 17990, /* DiagArray836 */ 2399, 0, R"()")
DIAG_ENTRY(Shadow /* shadow */, 18013, /* DiagArray837 */ 2403, /* DiagSubGroup837 */ 685, R"()")
DIAG_ENTRY(ShadowAll /* shadow-all */, 18020, 0, /* DiagSubGroup838 */ 688, R"()")
DIAG_ENTRY(ShadowField /* shadow-field */, 18031, /* DiagArray839 */ 2405, 0, R"()")
DIAG_ENTRY(ShadowFieldInConstructor /* shadow-field-in-constructor */, 18044, /* DiagArray840 */ 2407, /* DiagSubGroup840 */ 693, R"()")
DIAG_ENTRY(ShadowFieldInConstructorModified /* shadow-field-in-constructor-modified */, 18072, /* DiagArray841 */ 2409, 0, R"()")
DIAG_ENTRY(ShadowIvar /* shadow-ivar */, 18109, /* DiagArray842 */ 2411, 0, R"()")
DIAG_ENTRY(ShadowUncapturedLocal /* shadow-uncaptured-local */, 18121, /* DiagArray843 */ 2413, 0, R"()")
DIAG_ENTRY(anonymous_251 /* shift-count-negative */, 18145, /* DiagArray844 */ 2415, 0, R"()")
DIAG_ENTRY(anonymous_252 /* shift-count-overflow */, 18166, /* DiagArray845 */ 2417, 0, R"()")
DIAG_ENTRY(anonymous_250 /* shift-negative-value */, 18187, /* DiagArray846 */ 2419, 0, R"()")
DIAG_ENTRY(ShiftOpParentheses /* shift-op-parentheses */, 18208, /* DiagArray847 */ 2421, 0, R"()")
DIAG_ENTRY(anonymous_253 /* shift-overflow */, 18229, /* DiagArray848 */ 2423, 0, R"()")
DIAG_ENTRY(anonymous_254 /* shift-sign-overflow */, 18244, /* DiagArray849 */ 2425, 0, R"()")
DIAG_ENTRY(Shorten64To32 /* shorten-64-to-32 */, 18264, /* DiagArray850 */ 2427, 0, R"()")
DIAG_ENTRY(SignCompare /* sign-compare */, 18281, /* DiagArray851 */ 2429, 0, R"()")
DIAG_ENTRY(SignConversion /* sign-conversion */, 18294, /* DiagArray852 */ 2431, 0, R"()")
DIAG_ENTRY(anonymous_42 /* sign-promo */, 18310, 0, 0, R"()")
DIAG_ENTRY(SignedEnumBitfield /* signed-enum-bitfield */, 18321, /* DiagArray854 */ 2435, 0, R"()")
DIAG_ENTRY(anonymous_297 /* signed-unsigned-wchar */, 18342, /* DiagArray855 */ 2437, 0, R"()")
DIAG_ENTRY(SingleBitBitFieldConstantConversion /* single-bit-bitfield-constant-conversion */, 18364, /* DiagArray856 */ 2439, 0, R"()")
DIAG_ENTRY(SizeofArrayArgument /* sizeof-array-argument */, 18404, /* DiagArray857 */ 2441, 0, R"()")
DIAG_ENTRY(SizeofArrayDecay /* sizeof-array-decay */, 18426, /* DiagArray858 */ 2443, 0, R"()")
DIAG_ENTRY(anonymous_219 /* sizeof-array-div */, 18445, /* DiagArray859 */ 2445, 0, R"()")
DIAG_ENTRY(anonymous_218 /* sizeof-pointer-div */, 18462, /* DiagArray860 */ 2447, 0, R"()")
DIAG_ENTRY(SizeofPointerMemaccess /* sizeof-pointer-memaccess */, 18481, /* DiagArray861 */ 2449, 0, R"()")
DIAG_ENTRY(anonymous_99 /* slash-u-filename */, 18506, /* DiagArray862 */ 2452, 0, R"()")
DIAG_ENTRY(anonymous_86 /* slh-asm-goto */, 18523, /* DiagArray863 */ 2454, 0, R"()")
DIAG_ENTRY(anonymous_89 /* sloc-usage */, 18536, /* DiagArray864 */ 2456, 0, R"()")
DIAG_ENTRY(UninitializedSometimes /* sometimes-uninitialized */, 18547, /* DiagArray865 */ 2458, 0, R"()")
DIAG_ENTRY(BackendSourceMgr /* source-mgr */, 18571, /* DiagArray866 */ 2460, 0, R"()")
DIAG_ENTRY(SourceUsesOpenACC /* source-uses-openacc */, 18582, /* DiagArray867 */ 2462, 0, R"()")
DIAG_ENTRY(SourceUsesOpenMP /* source-uses-openmp */, 18602, /* DiagArray868 */ 2466, 0, R"()")
DIAG_ENTRY(SpirCompat /* spir-compat */, 18621, /* DiagArray869 */ 2475, 0, R"()")
DIAG_ENTRY(anonymous_76 /* spirv-compat */, 18633, 0, /* DiagSubGroup870 */ 695, R"()")
DIAG_ENTRY(anonymous_82 /* stack-exhausted */, 18646, /* DiagArray871 */ 2477, 0, R"()")
DIAG_ENTRY(anonymous_85 /* stack-protector */, 18662, /* DiagArray872 */ 2479, 0, R"()")
DIAG_ENTRY(StaticFloatInit /* static-float-init */, 18678, /* DiagArray873 */ 2481, /* DiagSubGroup873 */ 697, R"()")
DIAG_ENTRY(StaticInInline /* static-in-inline */, 18696, /* DiagArray874 */ 2483, 0, R"()")
DIAG_ENTRY(anonymous_157 /* static-inline-explicit-instantiation */, 18713, /* DiagArray875 */ 2486, 0, R"()")
DIAG_ENTRY(StaticLocalInInline /* static-local-in-inline */, 18750, /* DiagArray876 */ 2488, 0, R"()")
DIAG_ENTRY(UninitializedStaticSelfInit /* static-self-init */, 18773, /* DiagArray877 */ 2490, 0, R"()")
DIAG_ENTRY(anonymous_102 /* stdlibcxx-not-found */, 18790, /* DiagArray878 */ 2492, 0, R"()")
DIAG_ENTRY(anonymous_48 /* strict-aliasing */, 18810, 0, 0, R"()")
DIAG_ENTRY(anonymous_45 /* strict-aliasing=0 */, 18826, 0, 0, R"()")
DIAG_ENTRY(anonymous_46 /* strict-aliasing=1 */, 18844, 0, 0, R"()")
DIAG_ENTRY(anonymous_47 /* strict-aliasing=2 */, 18862, 0, 0, R"()")
DIAG_ENTRY(anonymous_55 /* strict-overflow */, 18880, 0, 0, R"()")
DIAG_ENTRY(anonymous_49 /* strict-overflow=0 */, 18896, 0, 0, R"()")
DIAG_ENTRY(anonymous_50 /* strict-overflow=1 */, 18914, 0, 0, R"()")
DIAG_ENTRY(anonymous_51 /* strict-overflow=2 */, 18932, 0, 0, R"()")
DIAG_ENTRY(anonymous_52 /* strict-overflow=3 */, 18950, 0, 0, R"()")
DIAG_ENTRY(anonymous_53 /* strict-overflow=4 */, 18968, 0, 0, R"()")
DIAG_ENTRY(anonymous_54 /* strict-overflow=5 */, 18986, 0, 0, R"()")
DIAG_ENTRY(ObjCStrictPotentiallyDirectSelector /* strict-potentially-direct-selector */, 19004, /* DiagArray890 */ 2494, /* DiagSubGroup890 */ 699, R"()")
DIAG_ENTRY(anonymous_227 /* strict-primary-template-shadow */, 19039, /* DiagArray891 */ 2496, 0, R"()")
DIAG_ENTRY(StrictPrototypes /* strict-prototypes */, 19070, /* DiagArray892 */ 2498, /* DiagSubGroup892 */ 701, R"()")
DIAG_ENTRY(StrictSelector /* strict-selector-match */, 19088, /* DiagArray893 */ 2500, 0, R"()")
DIAG_ENTRY(StringCompare /* string-compare */, 19110, /* DiagArray894 */ 2502, 0, R"()")
DIAG_ENTRY(StringConcatation /* string-concatenation */, 19125, /* DiagArray895 */ 2504, 0, R"()")
DIAG_ENTRY(StringConversion /* string-conversion */, 19146, /* DiagArray896 */ 2506, 0, R"()")
DIAG_ENTRY(StringPlusChar /* string-plus-char */, 19164, /* DiagArray897 */ 2508, 0, R"()")
DIAG_ENTRY(StringPlusInt /* string-plus-int */, 19181, /* DiagArray898 */ 2510, 0, R"()")
DIAG_ENTRY(anonymous_169 /* strlcpy-strlcat-size */, 19197, /* DiagArray899 */ 2512, 0, R"()")
DIAG_ENTRY(StrncatSize /* strncat-size */, 19218, /* DiagArray900 */ 2514, 0, R"()")
DIAG_ENTRY(CXX11WarnSuggestOverrideDestructor /* suggest-destructor-override */, 19231, /* DiagArray901 */ 2518, 0, R"()")
DIAG_ENTRY(CXX11WarnSuggestOverride /* suggest-override */, 19259, /* DiagArray902 */ 2520, 0, R"()")
DIAG_ENTRY(SuperSubClassMismatch /* super-class-method-mismatch */, 19276, /* DiagArray903 */ 2522, 0, R"()")
DIAG_ENTRY(SuspiciousBzero /* suspicious-bzero */, 19304, /* DiagArray904 */ 2524, 0, R"()")
DIAG_ENTRY(SuspiciousMemaccess /* suspicious-memaccess */, 19321, 0, /* DiagSubGroup905 */ 703, R"()")
DIAG_ENTRY(SwiftNameAttribute /* swift-name-attribute */, 19342, /* DiagArray906 */ 2526, 0, R"()")
DIAG_ENTRY(anonymous_224 /* swift-newtype-attribute */, 19363, /* DiagArray907 */ 2540, 0, R"()")
DIAG_ENTRY(Switch /* switch */, 19387, /* DiagArray908 */ 2542, 0, R"()")
DIAG_ENTRY(SwitchBool /* switch-bool */, 19394, /* DiagArray909 */ 2546, 0, R"()")
DIAG_ENTRY(SwitchDefault /* switch-default */, 19406, /* DiagArray910 */ 2548, 0, R"()")
DIAG_ENTRY(SwitchEnum /* switch-enum */, 19421, /* DiagArray911 */ 2550, 0, R"()")
DIAG_ENTRY(SyncAlignment /* sync-alignment */, 19433, /* DiagArray912 */ 2552, 0, R"()")
DIAG_ENTRY(anonymous_296 /* sync-fetch-and-nand-semantics-changed */, 19448, /* DiagArray913 */ 2554, 0, R"()")
DIAG_ENTRY(anonymous_43 /* synth */, 19486, 0, 0, R"()")
DIAG_ENTRY(TargetClonesMixedSpecifiers /* target-clones-mixed-specifiers */, 19492, /* DiagArray915 */ 2556, 0, R"()")
DIAG_ENTRY(TautologicalBitwiseCompare /* tautological-bitwise-compare */, 19523, /* DiagArray916 */ 2558, 0, R"()")
DIAG_ENTRY(TautologicalCompare /* tautological-compare */, 19552, /* DiagArray917 */ 2561, /* DiagSubGroup917 */ 709, R"()")
DIAG_ENTRY(TautologicalConstantCompare /* tautological-constant-compare */, 19573, /* DiagArray918 */ 2564, /* DiagSubGroup918 */ 717, R"()")
DIAG_ENTRY(TautologicalInRangeCompare /* tautological-constant-in-range-compare */, 19603, 0, /* DiagSubGroup919 */ 719, R"()")
DIAG_ENTRY(TautologicalOutOfRangeCompare /* tautological-constant-out-of-range-compare */, 19642, /* DiagArray920 */ 2568, 0, R"()")
DIAG_ENTRY(TautologicalNegationCompare /* tautological-negation-compare */, 19685, /* DiagArray921 */ 2570, 0, R"()")
DIAG_ENTRY(TautologicalObjCBoolCompare /* tautological-objc-bool-compare */, 19715, /* DiagArray922 */ 2573, 0, R"()")
DIAG_ENTRY(TautologicalOverlapCompare /* tautological-overlap-compare */, 19746, /* DiagArray923 */ 2575, 0, R"()")
DIAG_ENTRY(TautologicalPointerCompare /* tautological-pointer-compare */, 19775, /* DiagArray924 */ 2577, 0, R"()")
DIAG_ENTRY(TautologicalTypeLimitCompare /* tautological-type-limit-compare */, 19804, /* DiagArray925 */ 2580, 0, R"()")
DIAG_ENTRY(TautologicalUndefinedCompare /* tautological-undefined-compare */, 19836, /* DiagArray926 */ 2582, 0, R"()")
DIAG_ENTRY(TautologicalUnsignedCharZeroCompare /* tautological-unsigned-char-zero-compare */, 19867, /* DiagArray927 */ 2585, 0, R"()")
DIAG_ENTRY(TautologicalUnsignedEnumZeroCompare /* tautological-unsigned-enum-zero-compare */, 19907, /* DiagArray928 */ 2587, 0, R"()")
DIAG_ENTRY(TautologicalUnsignedZeroCompare /* tautological-unsigned-zero-compare */, 19947, /* DiagArray929 */ 2589, 0, R"()")
DIAG_ENTRY(TautologicalValueRangeCompare /* tautological-value-range-compare */, 19982, /* DiagArray930 */ 2591, 0, R"()")
DIAG_ENTRY(anonymous_305 /* tcb-enforcement */, 20015, /* DiagArray931 */ 2593, 0, R"()")
DIAG_ENTRY(anonymous_271 /* template-in-declaration-name */, 20031, /* DiagArray932 */ 2595, 0, R"()")
DIAG_ENTRY(anonymous_258 /* tentative-definition-array */, 20060, /* DiagArray933 */ 2597, 0, R"()")
DIAG_ENTRY(anonymous_257 /* tentative-definition-incomplete-type */, 20087, /* DiagArray934 */ 2599, 0, R"()")
DIAG_ENTRY(ThreadSafety /* thread-safety */, 20124, 0, /* DiagSubGroup935 */ 722, R"()")
DIAG_ENTRY(ThreadSafetyAnalysis /* thread-safety-analysis */, 20138, /* DiagArray936 */ 2601, 0, R"()")
DIAG_ENTRY(ThreadSafetyAttributes /* thread-safety-attributes */, 20161, /* DiagArray937 */ 2620, 0, R"()")
DIAG_ENTRY(ThreadSafetyBeta /* thread-safety-beta */, 20186, /* DiagArray938 */ 2627, 0, R"()")
DIAG_ENTRY(ThreadSafetyNegative /* thread-safety-negative */, 20205, /* DiagArray939 */ 2629, 0, R"()")
DIAG_ENTRY(ThreadSafetyPrecise /* thread-safety-precise */, 20228, /* DiagArray940 */ 2631, 0, R"()")
DIAG_ENTRY(ThreadSafetyReference /* thread-safety-reference */, 20250, /* DiagArray941 */ 2635, /* DiagSubGroup941 */ 727, R"()")
DIAG_ENTRY(ThreadSafetyReferenceReturn /* thread-safety-reference-return */, 20274, /* DiagArray942 */ 2638, 0, R"()")
DIAG_ENTRY(ThreadSafetyVerbose /* thread-safety-verbose */, 20305, /* DiagArray943 */ 2641, 0, R"()")
DIAG_ENTRY(Trigraphs /* trigraphs */, 20327, /* DiagArray944 */ 2643, 0, R"()")
DIAG_ENTRY(TypeLimits /* type-limits */, 20337, 0, /* DiagSubGroup945 */ 729, R"()")
DIAG_ENTRY(TypeSafety /* type-safety */, 20349, /* DiagArray946 */ 2648, 0, R"()")
DIAG_ENTRY(anonymous_238 /* typedef-redefinition */, 20361, /* DiagArray947 */ 2652, 0, R"()")
DIAG_ENTRY(anonymous_232 /* typename-missing */, 20382, /* DiagArray948 */ 2654, 0, R"()")
DIAG_ENTRY(anonymous_107 /* unable-to-open-stats-file */, 20399, /* DiagArray949 */ 2656, 0, R"()")
DIAG_ENTRY(UnalignedAccess /* unaligned-access */, 20425, /* DiagArray950 */ 2658, 0, R"()")
DIAG_ENTRY(anonymous_299 /* unaligned-qualifier-implicit-cast */, 20442, /* DiagArray951 */ 2660, 0, R"()")
DIAG_ENTRY(UnavailableDeclarations /* unavailable-declarations */, 20476, /* DiagArray952 */ 2662, 0, R"()")
DIAG_ENTRY(UndeclaredSelector /* undeclared-selector */, 20501, /* DiagArray953 */ 2664, 0, R"()")
DIAG_ENTRY(anonymous_131 /* undef */, 20521, /* DiagArray954 */ 2667, 0, R"()")
DIAG_ENTRY(anonymous_132 /* undef-prefix */, 20527, /* DiagArray955 */ 2669, 0, R"()")
DIAG_ENTRY(anonymous_199 /* undefined-arm-za */, 20540, /* DiagArray956 */ 2671, 0, R"()")
DIAG_ENTRY(anonymous_200 /* undefined-arm-zt0 */, 20557, /* DiagArray957 */ 2673, 0, R"()")
DIAG_ENTRY(UndefinedBoolConversion /* undefined-bool-conversion */, 20575, /* DiagArray958 */ 2675, 0, R"()")
DIAG_ENTRY(UndefinedFuncTemplate /* undefined-func-template */, 20601, /* DiagArray959 */ 2678, 0, R"()")
DIAG_ENTRY(anonymous_237 /* undefined-inline */, 20625, /* DiagArray960 */ 2680, 0, R"()")
DIAG_ENTRY(anonymous_235 /* undefined-internal */, 20642, /* DiagArray961 */ 2682, 0, R"()")
DIAG_ENTRY(anonymous_236 /* undefined-internal-type */, 20661, /* DiagArray962 */ 2684, 0, R"()")
DIAG_ENTRY(UndefinedReinterpretCast /* undefined-reinterpret-cast */, 20685, /* DiagArray963 */ 2686, 0, R"()")
DIAG_ENTRY(UndefinedVarTemplate /* undefined-var-template */, 20712, /* DiagArray964 */ 2689, 0, R"()")
DIAG_ENTRY(UnderalignedExceptionObject /* underaligned-exception-object */, 20735, /* DiagArray965 */ 2691, 0, R"()")
DIAG_ENTRY(UnevaluatedExpression /* unevaluated-expression */, 20765, /* DiagArray966 */ 2693, /* DiagSubGroup966 */ 734, R"()")
DIAG_ENTRY(UnguardedAvailability /* unguarded-availability */, 20788, /* DiagArray967 */ 2695, /* DiagSubGroup967 */ 736, R"()")
DIAG_ENTRY(UnguardedAvailabilityNew /* unguarded-availability-new */, 20811, /* DiagArray968 */ 2698, 0, R"()")
DIAG_ENTRY(Unicode /* unicode */, 20838, /* DiagArray969 */ 2701, 0, R"()")
DIAG_ENTRY(anonymous_117 /* unicode-homoglyph */, 20846, /* DiagArray970 */ 2709, 0, R"()")
DIAG_ENTRY(anonymous_116 /* unicode-whitespace */, 20864, /* DiagArray971 */ 2711, 0, R"()")
DIAG_ENTRY(anonymous_118 /* unicode-zero-width */, 20883, /* DiagArray972 */ 2713, 0, R"()")
DIAG_ENTRY(Uninitialized /* uninitialized */, 20902, /* DiagArray973 */ 2715, /* DiagSubGroup973 */ 738, R"()")
DIAG_ENTRY(UninitializedConstReference /* uninitialized-const-reference */, 20916, /* DiagArray974 */ 2723, 0, R"()")
DIAG_ENTRY(UnknownArgument /* unknown-argument */, 20946, /* DiagArray975 */ 2725, 0, R"()")
DIAG_ENTRY(UnknownAssumption /* unknown-assumption */, 20963, /* DiagArray976 */ 2729, 0, R"()")
DIAG_ENTRY(UnknownAttributes /* unknown-attributes */, 20982, /* DiagArray977 */ 2731, 0, R"()")
DIAG_ENTRY(CudaUnknownVersion /* unknown-cuda-version */, 21001, /* DiagArray978 */ 2733, 0, R"()")
DIAG_ENTRY(anonymous_136 /* unknown-directives */, 21022, /* DiagArray979 */ 2736, 0, R"()")
DIAG_ENTRY(anonymous_121 /* unknown-escape-sequence */, 21041, /* DiagArray980 */ 2738, 0, R"()")
DIAG_ENTRY(UnknownPragmas /* unknown-pragmas */, 21065, /* DiagArray981 */ 2740, 0, R"()")
DIAG_ENTRY(UnknownSanitizers /* unknown-sanitizers */, 21081, /* DiagArray982 */ 2761, 0, R"()")
DIAG_ENTRY(UnknownWarningOption /* unknown-warning-option */, 21100, /* DiagArray983 */ 2763, 0, R"()")
DIAG_ENTRY(UnnamedTypeTemplateArgs /* unnamed-type-template-args */, 21123, /* DiagArray984 */ 2767, /* DiagSubGroup984 */ 742, R"()")
DIAG_ENTRY(UnneededInternalDecl /* unneeded-internal-declaration */, 21150, /* DiagArray985 */ 2769, 0, R"()")
DIAG_ENTRY(UnneededMemberFunction /* unneeded-member-function */, 21180, /* DiagArray986 */ 2772, 0, R"()")
DIAG_ENTRY(anonymous_228 /* unqualified-std-cast-call */, 21205, /* DiagArray987 */ 2774, 0, R"()")
DIAG_ENTRY(UnreachableCode /* unreachable-code */, 21231, /* DiagArray988 */ 2776, /* DiagSubGroup988 */ 744, R"()")
DIAG_ENTRY(UnreachableCodeAggressive /* unreachable-code-aggressive */, 21248, 0, /* DiagSubGroup989 */ 748, R"()")
DIAG_ENTRY(UnreachableCodeBreak /* unreachable-code-break */, 21276, /* DiagArray990 */ 2778, 0, R"()")
DIAG_ENTRY(UnreachableCodeFallthrough /* unreachable-code-fallthrough */, 21299, /* DiagArray991 */ 2780, 0, R"()")
DIAG_ENTRY(UnreachableCodeGenericAssoc /* unreachable-code-generic-assoc */, 21328, /* DiagArray992 */ 2782, 0, R"()")
DIAG_ENTRY(UnreachableCodeLoopIncrement /* unreachable-code-loop-increment */, 21359, /* DiagArray993 */ 2784, 0, R"()")
DIAG_ENTRY(UnreachableCodeReturn /* unreachable-code-return */, 21391, /* DiagArray994 */ 2786, 0, R"()")
DIAG_ENTRY(UnsafeBufferUsage /* unsafe-buffer-usage */, 21415, /* DiagArray995 */ 2788, /* DiagSubGroup995 */ 752, R"()")
DIAG_ENTRY(UnsafeBufferUsageInContainer /* unsafe-buffer-usage-in-container */, 21435, /* DiagArray996 */ 2791, 0, R"()")
DIAG_ENTRY(UnsafeBufferUsageInLibcCall /* unsafe-buffer-usage-in-libc-call */, 21468, /* DiagArray997 */ 2793, 0, R"()")
DIAG_ENTRY(Unsequenced /* unsequenced */, 21501, /* DiagArray998 */ 2795, 0, R"()")
DIAG_ENTRY(UnsupportedABI /* unsupported-abi */, 21513, /* DiagArray999 */ 2798, 0, R"()")
DIAG_ENTRY(UnsupportedAbs /* unsupported-abs */, 21529, /* DiagArray1000 */ 2801, 0, R"()")
DIAG_ENTRY(anonymous_215 /* unsupported-availability-guard */, 21545, /* DiagArray1001 */ 2804, 0, R"()")
DIAG_ENTRY(UnsupportedCB /* unsupported-cb */, 21576, /* DiagArray1002 */ 2806, 0, R"()")
DIAG_ENTRY(anonymous_211 /* unsupported-dll-base-class-template */, 21591, /* DiagArray1003 */ 2808, 0, R"()")
DIAG_ENTRY(UnsupportedFPOpt /* unsupported-floating-point-opt */, 21627, /* DiagArray1004 */ 2810, 0, R"()")
DIAG_ENTRY(UnsupportedFriend /* unsupported-friend */, 21658, /* DiagArray1005 */ 2813, 0, R"()")
DIAG_ENTRY(UnsupportedGPOpt /* unsupported-gpopt */, 21677, /* DiagArray1006 */ 2816, 0, R"()")
DIAG_ENTRY(UnsupportedNan /* unsupported-nan */, 21695, /* DiagArray1007 */ 2818, 0, R"()")
DIAG_ENTRY(UnsupportedTargetOpt /* unsupported-target-opt */, 21711, /* DiagArray1008 */ 2821, 0, R"()")
DIAG_ENTRY(anonymous_221 /* unsupported-visibility */, 21734, /* DiagArray1009 */ 2824, 0, R"()")
DIAG_ENTRY(anonymous_230 /* unusable-partial-specialization */, 21757, /* DiagArray1010 */ 2826, 0, R"()")
DIAG_ENTRY(Unused /* unused */, 21789, 0, /* DiagSubGroup1011 */ 755, R"()")
DIAG_ENTRY(UnusedArgument /* unused-argument */, 21796, 0, 0, R"()")
DIAG_ENTRY(UnusedButSetParameter /* unused-but-set-parameter */, 21812, /* DiagArray1013 */ 2828, 0, R"()")
DIAG_ENTRY(UnusedButSetVariable /* unused-but-set-variable */, 21837, /* DiagArray1014 */ 2830, 0, R"()")
DIAG_ENTRY(UnusedCommandLineArgument /* unused-command-line-argument */, 21861, /* DiagArray1015 */ 2832, 0, R"()")
DIAG_ENTRY(UnusedComparison /* unused-comparison */, 21890, /* DiagArray1016 */ 2847, 0, R"()")
DIAG_ENTRY(UnusedConstVariable /* unused-const-variable */, 21908, /* DiagArray1017 */ 2849, 0, R"()")
DIAG_ENTRY(UnusedExceptionParameter /* unused-exception-parameter */, 21930, /* DiagArray1018 */ 2851, 0, R"()")
DIAG_ENTRY(UnusedFunction /* unused-function */, 21957, /* DiagArray1019 */ 2853, /* DiagSubGroup1019 */ 766, R"()")
DIAG_ENTRY(UnusedGetterReturnValue /* unused-getter-return-value */, 21973, /* DiagArray1020 */ 2855, 0, R"()")
DIAG_ENTRY(UnusedLabel /* unused-label */, 22000, /* DiagArray1021 */ 2857, 0, R"()")
DIAG_ENTRY(UnusedLambdaCapture /* unused-lambda-capture */, 22013, /* DiagArray1022 */ 2859, 0, R"()")
DIAG_ENTRY(UnusedLocalTypedef /* unused-local-typedef */, 22035, /* DiagArray1023 */ 2861, 0, R"()")
DIAG_ENTRY(anonymous_66 /* unused-local-typedefs */, 22056, 0, /* DiagSubGroup1024 */ 768, R"()")
DIAG_ENTRY(anonymous_130 /* unused-macros */, 22078, /* DiagArray1025 */ 2863, 0, R"()")
DIAG_ENTRY(UnusedMemberFunction /* unused-member-function */, 22092, /* DiagArray1026 */ 2865, /* DiagSubGroup1026 */ 770, R"()")
DIAG_ENTRY(UnusedParameter /* unused-parameter */, 22115, /* DiagArray1027 */ 2867, 0, R"()")
DIAG_ENTRY(UnusedPrivateField /* unused-private-field */, 22132, /* DiagArray1028 */ 2869, 0, R"()")
DIAG_ENTRY(UnusedPropertyIvar /* unused-property-ivar */, 22153, /* DiagArray1029 */ 2871, 0, R"()")
DIAG_ENTRY(UnusedResult /* unused-result */, 22174, /* DiagArray1030 */ 2873, 0, R"()")
DIAG_ENTRY(UnusedTemplate /* unused-template */, 22188, /* DiagArray1031 */ 2876, /* DiagSubGroup1031 */ 772, R"()")
DIAG_ENTRY(UnusedValue /* unused-value */, 22204, /* DiagArray1032 */ 2878, /* DiagSubGroup1032 */ 774, R"()")
DIAG_ENTRY(UnusedVariable /* unused-variable */, 22217, /* DiagArray1033 */ 2886, /* DiagSubGroup1033 */ 778, R"()")
DIAG_ENTRY(anonymous_283 /* unused-volatile-lvalue */, 22233, /* DiagArray1034 */ 2888, 0, R"()")
DIAG_ENTRY(UsedButMarkedUnused /* used-but-marked-unused */, 22256, /* DiagArray1035 */ 2890, 0, R"()")
DIAG_ENTRY(UserDefinedLiterals /* user-defined-literals */, 22279, /* DiagArray1036 */ 2892, 0, R"()")
DIAG_ENTRY(UserDefinedWarnings /* user-defined-warnings */, 22301, /* DiagArray1037 */ 2894, 0, R"()")
DIAG_ENTRY(Varargs /* varargs */, 22323, /* DiagArray1038 */ 2896, 0, R"()")
DIAG_ENTRY(VariadicMacros /* variadic-macros */, 22331, /* DiagArray1039 */ 2900, 0, R"()")
DIAG_ENTRY(anonymous_201 /* vec-elem-size */, 22347, /* DiagArray1040 */ 2904, 0, R"()")
DIAG_ENTRY(VectorConversion /* vector-conversion */, 22361, /* DiagArray1041 */ 2906, 0, R"()")
DIAG_ENTRY(anonymous_65 /* vector-conversions */, 22379, 0, /* DiagSubGroup1042 */ 780, R"()")
DIAG_ENTRY(VexingParse /* vexing-parse */, 22398, /* DiagArray1043 */ 2908, 0, R"()")
DIAG_ENTRY(Visibility /* visibility */, 22411, /* DiagArray1044 */ 2912, 0, R"()")
DIAG_ENTRY(VLA /* vla */, 22422, /* DiagArray1045 */ 2915, /* DiagSubGroup1045 */ 782, R"()")
DIAG_ENTRY(VLACxxExtension /* vla-cxx-extension */, 22426, /* DiagArray1046 */ 2917, /* DiagSubGroup1046 */ 784, R"()")
DIAG_ENTRY(VLAExtension /* vla-extension */, 22444, /* DiagArray1047 */ 2920, /* DiagSubGroup1047 */ 786, R"()")
DIAG_ENTRY(VLAUseStaticAssert /* vla-extension-static-assert */, 22458, /* DiagArray1048 */ 2922, 0, R"()")
DIAG_ENTRY(VoidPointerToEnumCast /* void-pointer-to-enum-cast */, 22486, /* DiagArray1049 */ 2925, 0, R"()")
DIAG_ENTRY(VoidPointerToIntCast /* void-pointer-to-int-cast */, 22512, /* DiagArray1050 */ 2927, /* DiagSubGroup1050 */ 788, R"()")
DIAG_ENTRY(VoidPointerDeref /* void-ptr-dereference */, 22537, /* DiagArray1051 */ 2929, 0, R"()")
DIAG_ENTRY(VolatileRegisterVar /* volatile-register-var */, 22558, 0, 0, R"()")
DIAG_ENTRY(WebAssemblyExceptionSpec /* wasm-exception-spec */, 22580, /* DiagArray1053 */ 2931, 0, R"()")
DIAG_ENTRY(anonymous_192 /* weak-template-vtables */, 22600, /* DiagArray1054 */ 2933, 0, R"()")
DIAG_ENTRY(anonymous_191 /* weak-vtables */, 22622, /* DiagArray1055 */ 2935, 0, R"()")
DIAG_ENTRY(WritableStrings /* writable-strings */, 22635, /* DiagArray1056 */ 2937, /* DiagSubGroup1056 */ 790, R"()")
DIAG_ENTRY(GCCWriteStrings /* write-strings */, 22652, 0, /* DiagSubGroup1057 */ 792, R"(**Note:** enabling this warning in C will change the semantic behavior of the
program by treating all string literals as having type ``const char *``
instead of ``char *``. This can cause unexpected behaviors with type-sensitive
constructs like ``_Generic``.)")
DIAG_ENTRY(XorUsedAsPow /* xor-used-as-pow */, 22666, /* DiagArray1058 */ 2939, 0, R"()")
DIAG_ENTRY(anonymous_304 /* zero-as-null-pointer-constant */, 22682, /* DiagArray1059 */ 2943, 0, R"()")
DIAG_ENTRY(ZeroLengthArray /* zero-length-array */, 22712, /* DiagArray1060 */ 2945, 0, R"()")
#endif // DIAG_ENTRY


#ifdef GET_CATEGORY_TABLE
CATEGORY("", DiagCat_None)
CATEGORY("Lexical or Preprocessor Issue", DiagCat_Lexical_or_Preprocessor_Issue)
CATEGORY("Semantic Issue", DiagCat_Semantic_Issue)
CATEGORY("Parse Issue", DiagCat_Parse_Issue)
CATEGORY("Lambda Issue", DiagCat_Lambda_Issue)
CATEGORY("Verification", DiagCat_Verification)
CATEGORY("ARC Semantic Issue", DiagCat_ARC_Semantic_Issue)
CATEGORY("ARC and @properties", DiagCat_ARC_and__properties)
CATEGORY("ARC Casting Rules", DiagCat_ARC_Casting_Rules)
CATEGORY("ARC Parse Issue", DiagCat_ARC_Parse_Issue)
CATEGORY("ARC Weak References", DiagCat_ARC_Weak_References)
CATEGORY("ARC Restrictions", DiagCat_ARC_Restrictions)
CATEGORY("OpenMP Issue", DiagCat_OpenMP_Issue)
CATEGORY("Inline Assembly Issue", DiagCat_Inline_Assembly_Issue)
CATEGORY("AST Deserialization Issue", DiagCat_AST_Deserialization_Issue)
CATEGORY("Modules Issue", DiagCat_Modules_Issue)
CATEGORY("Codegen ABI Check", DiagCat_Codegen_ABI_Check)
CATEGORY("Coroutines Issue", DiagCat_Coroutines_Issue)
CATEGORY("Command line", DiagCat_Command_line)
CATEGORY("Concepts Issue", DiagCat_Concepts_Issue)
CATEGORY("Dependency Directive Source Scanner Issue", DiagCat_Dependency_Directive_Source_Scanner_Issue)
CATEGORY("Backend Issue", DiagCat_Backend_Issue)
CATEGORY("SourceMgr Reported Issue", DiagCat_SourceMgr_Reported_Issue)
CATEGORY("Refactoring Continuation Issue", DiagCat_Refactoring_Continuation_Issue)
CATEGORY("API Notes Issue", DiagCat_API_Notes_Issue)
CATEGORY("Related Result Type Issue", DiagCat_Related_Result_Type_Issue)
CATEGORY("Rename Issue", DiagCat_Rename_Issue)
CATEGORY("AST Serialization Issue", DiagCat_AST_Serialization_Issue)
CATEGORY("Nullability Issue", DiagCat_Nullability_Issue)
CATEGORY("Generics Issue", DiagCat_Generics_Issue)
CATEGORY("User-Defined Issue", DiagCat_User_Defined_Issue)
CATEGORY("Refactoring Invocation Issue", DiagCat_Refactoring_Invocation_Issue)
CATEGORY("VTable ABI Issue", DiagCat_VTable_ABI_Issue)
CATEGORY("Value Conversion Issue", DiagCat_Value_Conversion_Issue)
CATEGORY("Documentation Issue", DiagCat_Documentation_Issue)
CATEGORY("ARC Retain Cycle", DiagCat_ARC_Retain_Cycle)
CATEGORY("Deprecations", DiagCat_Deprecations)
CATEGORY("Format String Issue", DiagCat_Format_String_Issue)
CATEGORY("Cocoa API Issue", DiagCat_Cocoa_API_Issue)
CATEGORY("#pragma message Directive", DiagCat__pragma_message_Directive)
CATEGORY("Instrumentation Issue", DiagCat_Instrumentation_Issue)
CATEGORY("Unused Entity Issue", DiagCat_Unused_Entity_Issue)
#endif // GET_CATEGORY_TABLE

