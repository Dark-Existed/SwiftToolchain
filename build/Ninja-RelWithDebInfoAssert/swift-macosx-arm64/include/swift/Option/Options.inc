/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Option Parsing Definitions                                                 *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

/////////
// Prefixes

#ifdef PREFIX
#define COMMA ,
PREFIX(prefix_0, {llvm::StringLiteral("")})
PREFIX(prefix_1, {llvm::StringLiteral("-") COMMA llvm::StringLiteral("")})
PREFIX(prefix_2, {llvm::StringLiteral("-") COMMA llvm::StringLiteral("--") COMMA llvm::StringLiteral("")})
PREFIX(prefix_3, {llvm::StringLiteral("--") COMMA llvm::StringLiteral("")})
#undef COMMA
#endif // PREFIX

/////////
// Prefix Union

#ifdef PREFIX_UNION
#define COMMA ,
PREFIX_UNION({
llvm::StringLiteral("-") COMMA llvm::StringLiteral("--") COMMA llvm::StringLiteral("")})
#undef COMMA
#endif // PREFIX_UNION

/////////
// ValuesCode

#ifdef OPTTABLE_VALUES_CODE
#endif
/////////
// Groups

#ifdef OPTION
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<optimization level options>", O_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<code formatting options>", code_formatting_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<automatic crashing options>", debug_crash_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<debug info options>", g_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<swift internal options>", internal_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<swift debug/development internal options>", internal_debug_Group, Group, internal_Group, INVALID, nullptr, 0, 0, 0,
       "DEBUG/DEVELOPMENT OPTIONS", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<linker-specific options>", linker_option_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<mode options>", modes_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0,
       "MODES", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<plugin search options>", plugin_search_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(llvm::ArrayRef<llvm::StringLiteral>(), "<options to control warning treating>", warning_treating_Group, Group, INVALID, INVALID, nullptr, 0, 0, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)

//////////
// Options

OPTION(prefix_0, "<input>", INPUT, Input, INVALID, INVALID, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_0, "<unknown>", UNKNOWN, Unknown, INVALID, INVALID, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-###", _HASH_HASH_HASH, Flag, INVALID, driver_print_jobs, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-abi", abi, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Dumping ABI interface", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-abort-on-module-fail", abort_on_module_fail, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Abort if a module failed to load", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-access-notes-path=", access_notes_path_EQ, Joined, INVALID, access_notes_path, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-access-notes-path", access_notes_path, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0,
       "Specify YAML file to override attributes on Swift declarations in this module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-alias-module-names-in-module-interface", alias_module_names_in_module_interface, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "When emitting a module interface, disambiguate modules using distinct alias names", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-allow-non-resilient-access", allow_non_resilient_access, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Ensures all contents are generated besides exportable decls in the binary module, so non-resilient access can be allowed", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-allowable-client", allowable_client, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption | NewDriverOnlyOption, DefaultVis, 0,
       "Module names that are allowed to import this module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<vers>", nullptr)
OPTION(prefix_1, "-always-compile-output-files", always_compile_output_files, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Always compile output files even it might not change the results", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-analyze-request-evaluator", analyze_request_evaluator, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Print out request evaluator cache statistics at the end of the compilation job", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-analyze-requirement-machine", analyze_requirement_machine, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Print out requirement machine statistics at the end of the compilation job", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-api-diff-data-dir", api_diff_data_dir, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Load platform and version specific API migration data files from <path>. Ignored if -api-diff-data-file is specified.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-api-diff-data-file", api_diff_data_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "API migration data is from <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-application-extension-library", enable_app_extension_library, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Restrict code to those available for App Extension Libraries", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-application-extension", enable_app_extension, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Restrict code to those available for App Extensions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-assert-config", AssertConfig, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Specify the assert_configuration replacement. Possible values are Debug, Release, Unchecked, DisableReplacement.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-assume-single-threaded", AssumeSingleThreaded, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Assume that code will be executed in a single-threaded environment", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-autolink-force-load", autolink_force_load, Flag, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption | HelpHidden, DefaultVis, 0,
       "Force ld to link against this module even if no symbols are used", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-autolink-library", autolink_library, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Add dependent library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-avoid-emit-module-source-info", avoid_emit_module_source_info, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "don't emit Swift source info file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-avoid-location", avoid_location, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Avoid serializing the file paths of SDK nodes.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-avoid-tool-args", avoid_tool_args, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Avoid serializing the arguments for invoking the tool.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-backup-module-interface-path=", backup_module_interface_path_EQ, Joined, INVALID, backup_module_interface_path, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-backup-module-interface-path", backup_module_interface_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Directory of module interfaces as backups to those from SDKs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-bad-file-descriptor-retry-count", bad_file_descriptor_retry_count, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Number of retrying opening a file if previous open returns a bad file descriptor error.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-baseline-dir", baseline_dir, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "The path to a directory containing baseline files: macos.json, iphoneos.json, appletvos.json, watchos.json, and iosmac.json", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-baseline-path", baseline_path, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "The path to the Json file that we should use as the baseline", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-batch-scan-input-file", batch_scan_input_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Specify a JSON file containing modules to perform batch dependencies scanning", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-BF=", BF_EQ, Joined, INVALID, BF, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-BF", BF, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "add a directory to the baseline framework search path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-BI=", BI_EQ, Joined, INVALID, BI, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-BI", BI, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "add a module for baseline input", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-blocklist-file", block_list_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | ArgumentIsPath, DefaultVis, 0,
       "The path to a blocklist configuration file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-breakage-allowlist-path", breakage_allowlist_path, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "An allowlist of breakages to not complain about", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-bridging-header-directory-for-print", bridging_header_directory_for_print, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Directory for bridging header to be printed in compatibility header", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-bridging-header-pch-key", bridging_header_pch_key, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Cache Key for bridging header pch", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-bsdk", bsdk, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "path to the baseline SDK to import frameworks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-build-id=", build_id_EQ, Joined, INVALID, build_id, nullptr, NewDriverOnlyOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-build-id", build_id, JoinedOrSeparate, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Specify the build ID argument passed to the linker", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<build-id>", nullptr)
OPTION(prefix_1, "-build-module-from-parseable-interface", build_module_from_parseable_interface, Flag, modes_Group, compile_module_from_interface, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-bypass-batch-mode-checks", bypass_batch_mode_checks, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Bypass checks for batch-mode errors.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-bypass-resilience-checks", bypass_resilience, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Ignore all checks for module resilience.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cache-compile-job", cache_compile_job, Flag, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption, DefaultVis, 0,
       "Enable compiler caching", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cache-disable-replay", cache_disable_replay, Flag, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption | CacheInvariant, DefaultVis, 0,
       "Skip loading the compilation result from cache", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cache-replay-prefix-map", cache_replay_prefix_map, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Remap paths when replaying outputs from cache", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<prefix=replacement>", nullptr)
OPTION(prefix_1, "-candidate-module-file", candidate_module_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Specify Swift module may be ready to use for an interface", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-cas-backend-mode=", cas_backend_mode, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "CASBackendMode for output kind", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "native|casid|verify", nullptr)
OPTION(prefix_1, "-cas-backend", cas_backend, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Enable using CASBackend for object file output", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cas-emit-casid-file", cas_emit_casid_file, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Emit .casid file next to object file when CAS Backend is enabled", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cas-fs", cas_fs, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Root CASID for CAS FileSystem", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<cas-id>", nullptr)
OPTION(prefix_1, "-cas-path", cas_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption | CacheInvariant, DefaultVis, 0,
       "Path to CAS", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-cas-plugin-option", cas_plugin_option, Separate, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption | CacheInvariant, DefaultVis, 0,
       "Option pass to CAS Plugin", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<name>=<option>", nullptr)
OPTION(prefix_1, "-cas-plugin-path", cas_plugin_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption | CacheInvariant, DefaultVis, 0,
       "Path to CAS Plugin", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-check-api-availability-only", check_api_availability_only, Flag, INVALID, INVALID, nullptr, HelpHidden | FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Deprecated, has no effect", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-check-onone-completeness", check_onone_completeness, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Print errors if the compile OnoneSupport module is missing symbols", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-checked-async-objc-bridging=", checked_async_objc_bridging, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Control whether checked continuations are used when bridging async calls from Swift to ObjC: 'on', 'off' ", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-clang-build-session-file", clang_build_session_file, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0,
       "Use the last modification time of <file> as the underlying Clang build session timestamp", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-clang-header-expose-decls=", clang_header_expose_decls, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Which declarations should be exposed in the generated clang header.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "all-public|has-expose-attr", nullptr)
OPTION(prefix_1, "-clang-header-expose-module", clang_header_expose_module, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allow the compiler to assume that APIs from the specified module are exposed to C/C++/Objective-C in another generated header, so that APIs in the current module that depend on declarations from the specified module can be exposed in the generated header.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<imported-module-name>=<generated-header-name>", nullptr)
OPTION(prefix_1, "-clang-include-tree-filelist", clang_include_tree_filelist, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Clang Include Tree FileList CASID", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<cas-id>", nullptr)
OPTION(prefix_1, "-clang-include-tree-root", clang_include_tree_root, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Clang Include Tree CASID", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<cas-id>", nullptr)
OPTION(prefix_1, "-clang-scanner-module-cache-path", clang_scanner_module_cache_path, Separate, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Specifies the Clang dependency scanner module cache path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-clang-target", clang_target, Separate, INVALID, INVALID, nullptr, FrontendOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Separately set the target we should use for internal Clang instance", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-code-complete-call-pattern-heuristics", code_complete_call_pattern_heuristics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use heuristics to guess whether we want call pattern completions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-code-complete-inits-in-postfix-expr", code_complete_inits_in_postfix_expr, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Include initializers when completing a postfix expression", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-color-diagnostics", color_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Print diagnostics in color", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-compare-to-baseline-path", compare_to_baseline_path, Separate, INVALID, INVALID, nullptr, NoInteractiveOption | ArgumentIsPath | NewDriverOnlyOption, DefaultVis, 0,
       "Compare the built module to the baseline at <path> and diagnose breaking changes using the API digester", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-compile-module-from-interface", compile_module_from_interface, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Treat the (single) input as a swiftinterface and produce a module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-compiler-assertions", compiler_assertions, Flag, internal_debug_Group, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | CacheInvariant, DefaultVis, 0,
       "Enable internal self-checks while compiling", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-compiler-style-diags", compiler_style_diags, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Print compiler style diagnostics to stderr.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-concurrency-model=", concurrency_model_EQ, Joined, INVALID, concurrency_model, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-concurrency-model", concurrency_model, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Which concurrency model is used.  Defaults to standard.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "standard|task-to-thread", nullptr)
OPTION(prefix_1, "-conditional-runtime-records", conditional_runtime_records, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allow removal of runtime metadata records (public types, protocol conformances) based on whether they're used or unused", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-const-gather-protocols-file", const_gather_protocols_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Specify a list of protocols for extraction of conformances' const values'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-continue-building-after-errors", continue_building_after_errors, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Continue building, even after errors are encountered", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-coverage-prefix-map", coverage_prefix_map, Separate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Remap source paths in coverage info", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<prefix=replacement>", nullptr)
OPTION(prefix_1, "-cross-module-optimization", CrossModuleOptimization, Flag, INVALID, INVALID, nullptr, HelpHidden | FrontendOption, DefaultVis, 0,
       "Perform cross-module optimization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-crosscheck-unqualified-lookup", crosscheck_unqualified_lookup, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Compare legacy DeclContext- to ASTScope-based unqualified name lookup (for debugging)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cxx-interop-getters-setters-as-properties", cxx_interop_getters_setters_as_properties, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Import getters and setters as computed properties in Swift", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cxx-interop-use-opaque-pointer-for-moveonly", cxx_interop_use_opaque_pointer_for_moveonly, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Testing flag that will be eliminated soon. Do not use.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-cxx-interoperability-mode=", cxx_interoperability_mode, Joined, INVALID, INVALID, nullptr, FrontendOption | SwiftSymbolGraphExtractOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Enables C++ interoperability; pass 'default' to enable or 'off' to disable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-c", c, Flag, modes_Group, emit_object, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-assert-after-parse", debug_assert_after_parse, Flag, debug_crash_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Force an assertion failure after parsing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-assert-immediately", debug_assert_immediately, Flag, debug_crash_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Force an assertion failure immediately", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-constraints-attempt", debug_constraints_attempt, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Debug the constraint solver at a given attempt", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-constraints-on-line=", debug_constraints_on_line_EQ, Joined, INVALID, debug_constraints_on_line, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-constraints-on-line", debug_constraints_on_line, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Debug the constraint solver for expressions on <line>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<line>", nullptr)
OPTION(prefix_1, "-debug-constraints", debug_constraints, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Debug the constraint-based type checker", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-crash-after-parse", debug_crash_after_parse, Flag, debug_crash_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Force a crash after parsing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-crash-immediately", debug_crash_immediately, Flag, debug_crash_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Force a crash immediately", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-cycles", debug_cycles, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Print out debug dumps when cycles are detected in evaluation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-diagnostic-names", debug_diagnostic_names, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | HelpHidden, DefaultVis, 0,
       "Include diagnostic names when printing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-emit-invalid-swiftinterface-syntax", debug_emit_invalid_swiftinterface_syntax, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Write an invalid declaration into swiftinterface files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-forbid-typecheck-prefix", debug_forbid_typecheck_prefix, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Triggers llvm fatal_error if typechecker tries to typecheck a decl with the provided prefix name", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-generic-signatures", debug_generic_signatures, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Debug generic signatures", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-info-for-profiling", debug_info_for_profiling, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Emit extra debug info (DWARF discriminators) to make sampling-based profiling more accurate", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-info-format=", debug_info_format, Joined, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Specify the debug info format type to either 'dwarf' or 'codeview'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-info-store-invocation", debug_info_store_invocation, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Emit the compiler invocation in the debug info.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-inverse-requirements", debug_inverse_requirements, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Print real requirements in -debug-generic-signatures output", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-debug-mapping", debug_mapping, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Dumping information for debug purposes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-prefix-map", debug_prefix_map, Separate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Remap source paths in debug info", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<prefix=replacement>", nullptr)
OPTION(prefix_1, "-debug-requirement-machine=", debug_requirement_machine, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Fine-grained debug output from the generics implementation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-time-expression-type-checking", debug_time_expression_type_checking, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Dumps the time it takes to type-check each expression", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debug-time-function-bodies", debug_time_function_bodies, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Dumps the time it takes to type-check each function body", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debugger-support", debugger_support, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Process swift code as if running in the debugger", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-debugger-testing-transform", debugger_testing_transform, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Instrument the code with calls to an intrinsic that record the expected values of local variables so they can be compared against the results from the debugger.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-define-availability", define_availability, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Define an availability macro in the format 'macroName : iOS 13.0, macOS 10.15'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<macro>", nullptr)
OPTION(prefix_1, "-dependency-scan-cache-path", dependency_scan_cache_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "The path to output the dependency scanner's internal state.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-deprecated-integrated-repl", deprecated_integrated_repl, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoBatchOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-deserialize-diff", deserialize_diff, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Deserialize diff items in a JSON file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-deserialize-sdk", deserialize_sdk, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Deserialize sdk digester in a JSON file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-diagnose-sdk", diagnose_sdk, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Diagnose SDK content in JSON file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-diagnostic-documentation-path", diagnostic_documentation_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Path to diagnostic documentation resources", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-diagnostic-style=", diagnostic_style_EQ, Joined, INVALID, diagnostic_style, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<style>", nullptr)
OPTION(prefix_1, "-diagnostic-style", diagnostic_style, Separate, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "The formatting style used when printing diagnostics ('swift' or 'llvm')", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<style>", nullptr)
OPTION(prefix_1, "-diagnostics-editor-mode", diagnostics_editor_mode, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Diagnostics will be used in editor", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-digester-breakage-allowlist-path", digester_breakage_allowlist_path, Separate, INVALID, INVALID, nullptr, NoInteractiveOption | ArgumentIsPath | NewDriverOnlyOption, DefaultVis, 0,
       "The path to a list of permitted breaking changes the API digester should ignore", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-digester-mode", digester_mode, Separate, INVALID, INVALID, nullptr, NoInteractiveOption | NewDriverOnlyOption, DefaultVis, 0,
       "Whether the API digester should run in API or ABI mode (defaults to API checking)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<api|abi>", nullptr)
OPTION(prefix_1, "-direct-clang-cc1-module-build", direct_clang_cc1_module_build, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use the specified -Xcc options to build a PCM by using Clang frontend directly, bypassing the Clang driver", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-access-control", disable_access_control, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't respect access control restrictions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-actor-data-race-checks", disable_actor_data_race_checks, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Disable runtime checks for actor data races", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-aggressive-reg2mem", disable_aggressive_reg2mem, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable a more aggressive reg2mem heuristic", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-alias-module-names-in-module-interface", disable_alias_module_names_in_module_interface, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "When emitting a module interface, disable disambiguating modules using distinct alias names", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-all-autolinking", disable_all_autolinking, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable all Swift autolink directives", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-arc-opts", disable_arc_opts, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't run SIL ARC optimization passes.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-ast-verifier", disable_ast_verifier, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not run the AST verifier during compilation. NOTE: This lets the user override the default behavior on whether or not the ASTVerifier is run. The default behavior is to run the verifier when asserts are enabled and not run it when asserts are disabled. NOTE: Can not be used if enable-ast-verifier is used as well", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-async-frame-pointer-all", disable_async_frame_pointer_all, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable always emit async frame stack frames", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-async-frame-push-pop-metadata", disable_async_frame_push_pop_metadata, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable async frame push pop metadata", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-autolink-frameworks", disable_autolink_frameworks, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable autolinking against all frameworks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-autolink-framework", disable_autolink_framework, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable autolinking against the provided framework", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-autolink-library", disable_autolink_library, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable autolinking against the provided library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-autolinking-runtime-compatibility-concurrency", disable_autolinking_runtime_compatibility_concurrency, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Do not use autolinking for the concurrency runtime compatibility library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-autolinking-runtime-compatibility-dynamic-replacements", disable_autolinking_runtime_compatibility_dynamic_replacements, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Do not use autolinking for the dynamic replacement runtime compatibility library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-autolinking-runtime-compatibility", disable_autolinking_runtime_compatibility, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Do not use autolinking for runtime compatibility libraries", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-availability-checking", disable_availability_checking, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable checking for potentially unavailable APIs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-batch-mode", disable_batch_mode, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0,
       "Disable combining frontend jobs into batches", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-bridging-pch", disable_bridging_pch, Flag, INVALID, INVALID, nullptr, HelpHidden, DefaultVis, 0,
       "Disable automatic generation of bridging PCH files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-building-interface", disable_building_interface, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disallow building binary module from textual interface", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-clang-spi", disable_clang_spi, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Don't import Clang SPIs as Swift SPIs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-clang-target", disable_clang_target, Flag, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Disable a separately specified target triple for Clang instance to use", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-clangimporter-source-import", disable_clangimporter_source_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable ClangImporter and forward all requests straight the DWARF importer.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-cmo", disableCrossModuleOptimization, Flag, INVALID, INVALID, nullptr, HelpHidden | FrontendOption, DefaultVis, 0,
       "Disable cross-module optimization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-collocate-metadata-functions", disable_collocate_metadata_functions, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable collocate metadata functions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-colocate-type-descriptors", disable_colocate_type_descriptors, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable colocate type descriptors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-concrete-type-metadata-mangled-name-accessors", disable_concrete_type_metadata_mangled_name_accessors, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable concrete type metadata access by mangled name", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-constraint-solver-performance-hacks", disable_constraint_solver_performance_hacks, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable all the hacks in the constraint solver", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-cross-import-overlay-search", disable_cross_import_overlay_search, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Disable searching for cross import overlay file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-cross-import-overlays", disable_cross_import_overlays, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Do not automatically import declared cross-import overlays.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-cxx-interop-requirement-at-import", cxx_interop_disable_requirement_at_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not require C++ interoperability to be enabled when importing a Swift module that enables C++ interoperability", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-debugger-shadow-copies", disable_debugger_shadow_copies, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable debugger shadow copies of local variables.This option is only useful for testing the compiler.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-deserialization-recovery", disable_deserialization_recovery, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't attempt to recover from missing xrefs (etc) in swiftmodules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-deserialization-safety", disable_deserialization_safety, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't avoid reading potentially unsafe decls in swiftmodules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-diagnostic-passes", disable_diagnostic_passes, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't run diagnostic passes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-dynamic-actor-isolation", disable_dynamic_actor_isolation, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Disable dynamic actor isolation checks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-emit-generic-class-ro_t-list", disable_emit_generic_class_ro_t_list, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable emission of a section with references to class_ro_t of generic class patterns", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-experimental-clang-importer-diagnostics", disable_experimental_clang_importer_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Disable experimental diagnostics when importing C, C++, and Objective-C libraries", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-experimental-feature", disable_experimental_feature, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Disable an experimental feature", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-experimental-lifetime-dependence-inference", disable_experimental_lifetime_dependence_inference, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable experimental lifetime dependence inference", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-experimental-opened-existential-types", disable_experimental_opened_existential_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable experimental support for implicitly opened existentials", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-experimental-parser-round-trip", disable_experimental_parser_round_trip, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Disable round trip through the new swift parser", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-experimental-string-processing", disable_experimental_string_processing, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable experimental string processing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-disable-fail-on-error", disable_fail_on_error, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Don't exit with a nonzero status if errors are emitted", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-fine-module-tracing", disable_fine_module_tracing, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Skip the emission of fine grained module tracing file.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-force-load-symbols", disable_force_load_symbols, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable generation of all Swift _FORCE_LOAD symbols", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-fragile-relative-protocol-tables", disable_fragile_resilient_protocol_witnesses, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable relative protocol witness tables", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-generic-metadata-prespecialization", disable_generic_metadata_prespecialization, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not statically specialize metadata for generic types at types that are known to be used in source.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-implicit-backtracing-module-import", disable_implicit_backtracing_module_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the implicit import of the _Backtracing module.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-implicit-concurrency-module-import", disable_implicit_concurrency_module_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the implicit import of the _Concurrency module.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-implicit-cxx-module-import", disable_implicit_cxx_module_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the implicit import of the C++ Standard Library module.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-implicit-string-processing-module-import", disable_implicit_string_processing_module_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the implicit import of the _StringProcessing module.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-implicit-swift-modules", disable_implicit_swift_modules, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Disable building Swift modules implicitly by the compiler", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-import-ptrauth-field-function-pointers", disable_import_ptrauth_field_function_pointers, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable import of custom ptrauth qualified field function pointers", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-incremental-imports", disable_incremental_imports, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Disable cross-module incremental build metadata and driver scheduling for Swift modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-incremental-llvm-codegen", disable_incremental_llvm_codegeneration, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable incremental llvm code generation.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-infer-public-sendable", disable_infer_public_concurrent_value, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Disable inference of Sendable conformances for public structs and enums", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-interface-lock", disable_interface_lockfile, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't lock interface file when building module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-invalid-ephemeralness-as-error", disable_invalid_ephemeralness_as_error, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Diagnose invalid ephemeral to non-ephemeral conversions as warnings", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-large-loadable-types-reg2mem", disable_large_loadable_types_reg2mem, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable large loadable types register to memory pass", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-layout-string-value-witnesses-instantiation", disable_layout_string_value_witnesses_instantiation, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable runtime instantiation of layout string value witnesses for generic types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-layout-string-value-witnesses", disable_layout_string_value_witnesses, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable layout string based value witnesses", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-legacy-type-info", disable_legacy_type_info, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Completely disable legacy type layout", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-lifetime-dependence-diagnostics", disable_lifetime_dependence_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable lifetime dependence diagnostics for Nonescapable types.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-llvm-merge-functions-pass", disable_llvm_merge_functions_pass, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the MergeFunctionPass LLVM IR pass", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-llvm-optzns", disable_llvm_optzns, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't run LLVM optimization passes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-llvm-value-names", disable_llvm_value_names, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't add names to local values in LLVM IR", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-llvm-verify", disable_llvm_verify, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't run the LLVM IR verifier.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-migrator-fixits", disable_migrator_fixits, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Disable the Migrator phase which automatically applies fix-its", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-modules-validate-system-headers", disable_modules_validate_system_headers, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable validating system headers in the Clang importer", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-named-lazy-import-as-member-loading", disable_named_lazy_import_as_member_loading, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Import all of a type's import-as-member globals together, as Swift 5.10 and earlier did; temporary workaround for modules that are sensitive to this change", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-named-lazy-member-loading", disable_named_lazy_member_loading, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable per-name lazy member loading (obsolete)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-new-llvm-pass-manager", disable_new_llvm_pass_manager, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the new llvm pass manager", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-new-operator-lookup", disable_new_operator_lookup, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the new operator decl and precedencegroup lookup behavior", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-nonfrozen-enum-exhaustivity-diagnostics", disable_nonfrozen_enum_exhaustivity_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allow switches over non-frozen enums without catch-all cases", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-noreturn-prediction", disable_noreturn_prediction, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disables optimization assumption that calls to no-return functions are cold.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-nskeyedarchiver-diagnostics", disable_nskeyedarchiver_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allow classes with unstable mangled names to adopt NSCoding", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-objc-attr-requires-foundation-module", disable_objc_attr_requires_foundation_module, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Disable requiring uses of @objc to require importing the Foundation module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-objc-interop", disable_objc_interop, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Disable Objective-C interop code generation and config directives", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-objective-c-protocol-symbolic-references", disable_objective_c_protocol_symbolic_references, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable objective-c protocol symbolic references", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-only-one-dependency-file", disable_only_one_dependency_file, Flag, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Disables incremental build optimization that only produces one dependencies file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-disable-os-checks", disable_os_checks, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Skip OS related diagnostics", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-ossa-complete-lifetimes", disable_ossa_complete_lifetimes, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not require linear OSSA lifetimes after SILGen", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-ossa-opts", disable_ossa_opts, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't run SIL OSSA optimization passes.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-ossa-verify-complete", disable_ossa_verify_complete, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not verify linear OSSA lifetimes after SILGen", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-playground-transform", disable_playground_transform, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable playground transformation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-preallocated-instantiation-caches", disable_preallocated_instantiation_caches, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Avoid preallocating metadata instantiation caches in globals", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-previous-implementation-calls-in-dynamic-replacements", disable_previous_implementation_calls_in_dynamic_replacements, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable calling the previous implementation in dynamic replacements", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-print-missing-imports-in-module-interface", disable_print_missing_imports_in_module_interface, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable adding to the module interface imports used from API and missing from the sources", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-profiling-marker-thunks", disable_profiling_marker_thunks, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable profiling marker thunks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-readonly-static-objects", disable_readonly_static_objects, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Avoid allocating static objects in a read-only data section", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-reflection-metadata", disable_reflection_metadata, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable emission of reflection metadata for nominal types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-reflection-names", disable_reflection_names, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable emission of names of stored properties and enum cases inreflection metadata", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-relative-protocol-witness-tables", disable_relative_protocol_witness_tables, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable relative protocol witness tables", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-disable-remove-deprecated-check", disable_remove_deprecated_check, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Skip diagnosing removal of deprecated symbols", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-requirement-machine-concrete-contraction", disable_requirement_machine_concrete_contraction, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable preprocessing pass to eliminate conformance requirements on generic parameters which are made concrete", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-requirement-machine-loop-normalization", disable_requirement_machine_loop_normalization, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable stronger minimization algorithm, for debugging only", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-requirement-machine-reuse", disable_requirement_machine_reuse, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable re-use of requirement machines for minimization, for debugging only", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-round-trip-debug-types", disable_round_trip_debug_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disables verification of debug info mangling", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-sandbox", disable_sandbox, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Disable using the sandbox when executing subprocesses", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-sending-args-and-results-with-region-based-isolation", disable_sending_args_and_results_with_region_isolation, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable sending args and results when region based isolation is enabled. Only enabled with asserts", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-sil-opaque-values", disable_sil_opaque_values, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable SIL Opaque Values", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-sil-ownership-verifier", disable_sil_ownership_verifier, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not verify ownership invariants during SIL Verification ", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-sil-partial-apply", disable_sil_partial_apply, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable use of partial_apply in SIL generation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-sil-perf-optzns", disable_sil_perf_optzns, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't run SIL performance optimization passes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-split-cold-code", disable_split_cold_code, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable splitting of cold code when optimizing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-stack-protector", disable_stack_protector, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the stack-protector", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-standard-substitutions-in-reflection-mangling", disable_standard_substitutions_in_reflection_mangling, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable referencing stdlib symbols via mangled names in reflection mangling", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-subst-sil-function-types", disable_subst_sil_function_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable substituted function types for SIL type lowering of function values", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-swift-bridge-attr", disable_swift_bridge_attr, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Disable using the swift bridge attribute", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-swift-specific-llvm-optzns", disable_swift_specific_llvm_optzns, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't run Swift specific LLVM optimization passes.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-swift3-objc-inference", disable_swift3_objc_inference, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Deprecated, has no effect", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-target-os-checking", disable_target_os_checking, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Disable checking the target OS of serialized modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-testable-attr-requires-testable-module", disable_testable_attr_requires_testable_module, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Disable checking of @testable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-throws-prediction", disable_throws_prediction, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disables optimization assumption that functions rarely throw errors.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-type-layout", disable_type_layouts, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable type layout based lowering", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-typo-correction", disable_typo_correction, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Disable typo correction", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-upcoming-feature", disable_upcoming_feature, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Disable a feature that will be introduced in an upcoming language version", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disable-verify-exclusivity", disable_verify_exclusivity, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable verification of access markers used to enforce exclusivity.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-disallow-use-new-driver", disallow_forwarding_driver, Flag, INVALID, INVALID, nullptr, 0, DefaultVis, 0,
       "Disable using new swift-driver", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-downgrade-typecheck-interface-error", downgrade_typecheck_interface_error, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Downgrade error to warning when typechecking emitted module interfaces", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-always-rebuild-dependents", driver_always_rebuild_dependents, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Always rebuild dependents of files that have been modified", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-batch-count", driver_batch_count, Separate, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Use the given number of batch-mode partitions, rather than partitioning dynamically", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-batch-seed", driver_batch_seed, Separate, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Use the given seed value to randomize batch-mode partitions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-batch-size-limit", driver_batch_size_limit, Separate, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Use the given number as the upper limit on dynamic batch-mode partition size", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-emit-fine-grained-dependency-dot-file-after-every-import", driver_emit_fine_grained_dependency_dot_file_after_every_import, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit dot files every time driver imports an fine-grained swiftdeps file.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-filelist-threshold=", driver_filelist_threshold_EQ, Joined, INVALID, driver_filelist_threshold, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-filelist-threshold", driver_filelist_threshold, Separate, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Pass input or output file names as filelists if there are more than <n>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-driver-force-response-files", driver_force_response_files, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Force the use of response files for testing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_3, "--driver-mode=", driver_mode, Joined, INVALID, INVALID, nullptr, HelpHidden, DefaultVis, 0,
       "Set the driver mode to either 'swift' or 'swiftc'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-print-actions", driver_print_actions, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Dump list of actions to perform", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-print-bindings", driver_print_bindings, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Dump list of job inputs and outputs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-print-derived-output-file-map", driver_print_derived_output_file_map, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Dump the contents of the derived output file map", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-print-graphviz", driver_print_graphviz, Flag, INVALID, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild | NewDriverOnlyOption, DefaultVis, 0,
       "Write the job graph as a graphviz file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-print-jobs", driver_print_jobs, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Dump list of jobs to execute", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-print-output-file-map", driver_print_output_file_map, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Dump the contents of the output file map", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-show-incremental", driver_show_incremental, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "With -v, dump information about why files are being rebuilt", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-show-job-lifecycle", driver_show_job_lifecycle, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Show every step in the lifecycle of driver jobs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-skip-execution", driver_skip_execution, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Skip execution of subtasks when performing compilation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-time-compilation", driver_time_compilation, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Prints the total time it took to execute all compilation tasks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-use-filelists", driver_use_filelists, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Pass input files as filelists whenever possible", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-use-frontend-path", driver_use_frontend_path, Separate, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Use the given executable to perform compilations. Arguments can be passed as a ';' separated list", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-verify-fine-grained-dependency-graph-after-every-import", driver_verify_fine_grained_dependency_graph_after_every_import, Flag, internal_debug_Group, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Debug DriverGraph by verifying it after every import", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-driver-warn-unused-options", driver_warn_unused_options, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Emit warnings for any provided options which are unused by the driver", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-api-path", dump_api_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "The path to output swift interface files for the compiled source files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-ast-format", dump_ast_format, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Desired format for -dump-ast output ('default', 'json', or 'json-zlib'); no format is guaranteed stable across different compiler versions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<format>", nullptr)
OPTION(prefix_1, "-dump-ast", dump_ast, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse and type-check input file(s) and dump AST(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-availability-scopes", dump_availability_scopes, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Type-check input file(s) and dump availability scopes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-clang-diagnostics", dump_clang_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Dump Clang diagnostics to stderr", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-clang-lookup-tables", dump_clang_lookup_tables, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Dump the importer's Swift-name-to-Clang-name lookup tables to stderr", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-interface-hash", dump_interface_hash, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Parse input file(s) and dump interface token hash(es)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-jit", dump_jit, JoinedOrSeparate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Dump JIT contents", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-macro-expansions", dump_macro_expansions, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Dumps the results of each macro expansion", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-migration-states-dir", dump_migration_states_dir, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Dump the input text, output text, and states for migration to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-dump-parse", dump_parse, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse input file(s) and dump AST(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-pcm", dump_pcm, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Dump debugging information about a precompiled Clang module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-requirement-machine", dump_requirement_machine, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enables dumping rewrite systems from the generics implementation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-scope-maps", dump_scope_maps, Separate, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse and type-check input file(s) and dump the scope map(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<expanded-or-list-of-line:column>", nullptr)
OPTION(prefix_2, "-dump-sdk", dump_sdk, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Dump SDK content to JSON file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-type-info", dump_type_info, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Output YAML dump of fixed-size types from all imported modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-type-witness-systems", dump_type_witness_systems, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enables dumping type witness systems from associated type inference", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dump-usr", dump_usr, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Dump USR for each declaration reference", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-dwarf-version=", dwarf_version, Joined, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "DWARF debug info version to produce if requested", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<version>", nullptr)
OPTION(prefix_1, "-D", D, JoinedOrSeparate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Marks a conditional compilation flag as true", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-embed-bitcode-marker", embed_bitcode_marker, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Embed placeholder LLVM IR data as a marker", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-embed-bitcode", embed_bitcode, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Embed LLVM IR bitcode as data", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-embed-tbd-for-module", embed_tbd_for_module, Separate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Embed symbols from the module in the emitted tbd file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-abi-descriptor-path", emit_abi_descriptor_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Output the ABI descriptor of current module to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-api-descriptor-path", emit_api_descriptor_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Output a JSON file describing the module's API to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-api-descriptor", emit_api_descriptor, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Output a JSON file describing the module's API", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-assembly", emit_assembly, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit assembly file(s) (-S)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-ast", emit_ast, Flag, INVALID, dump_ast, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-bc", emit_bc, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit LLVM BC file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-clang-header-nonmodular-includes", emit_clang_header_nonmodular_includes, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Augment emitted Objective-C header with textual imports for every included modular import", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-clang-header-path", emit_clang_header_path, Separate, INVALID, emit_objc_header_path, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Emit an Objective-C and C++ header file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-const-values-path", emit_const_values_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Emit the extracted compile-time known values to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-const-values", emit_const_values, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | SupplementaryOutput, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-dependencies-path", emit_dependencies_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Output basic Make-compatible dependencies file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-dependencies", emit_dependencies, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Emit basic Make-compatible dependencies files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-digester-baseline-path", emit_digester_baseline_path, Separate, INVALID, INVALID, nullptr, NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | NewDriverOnlyOption, DefaultVis, 0,
       "Emit a baseline file for the module to <path> using the API digester", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-digester-baseline", emit_digester_baseline, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | SupplementaryOutput | NewDriverOnlyOption, DefaultVis, 0,
       "Emit a baseline file for the module using the API digester", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-empty-object-file", emit_empty_object_file, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Produce a valid but dummy object file when building a library module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-executable", emit_executable, Flag, modes_Group, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit a linked executable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-extension-block-symbols", emit_extension_block_symbols, Flag, INVALID, INVALID, nullptr, SwiftSymbolGraphExtractOption | FrontendOption | NoInteractiveOption | SupplementaryOutput | HelpHidden, DefaultVis, 0,
       "Emit 'swift.extension' symbols for extensions to external types instead of directly associating members and conformances with the extended nominal when generating symbol graphs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-fine-grained-dependency-sourcefile-dot-files", emit_fine_grained_dependency_sourcefile_dot_files, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Emit dot files for every source file.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-fixits-path", emit_fixits_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Output compiler fixits as source edits to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-imported-modules", emit_imported_modules, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit a list of the imported modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-irgen", emit_irgen, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit LLVM IR file(s) before LLVM optimizations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-ir", emit_ir, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit LLVM IR file(s) after LLVM optimizations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-library", emit_library, Flag, modes_Group, INVALID, nullptr, NoInteractiveOption, DefaultVis, 0,
       "Emit a linked library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-loaded-module-trace-path=", emit_loaded_module_trace_path_EQ, Joined, INVALID, emit_loaded_module_trace_path, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-loaded-module-trace-path", emit_loaded_module_trace_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Emit the loaded module trace JSON to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-loaded-module-trace", emit_loaded_module_trace, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Emit a JSON file containing information about what modules were loaded", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-lowered-sil", emit_lowered_sil, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit lowered SIL file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-macro-expansion-files", emit_macro_expansion_files, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Specify when to emit macro expansion file: 'none', 'debug', or 'diagnostics'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-migrated-file-path", emit_migrated_file_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit the migrated source file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-dependencies-path", emit_module_dependencies_path, Separate, INVALID, INVALID, nullptr, ArgumentIsPath | SupplementaryOutput | NewDriverOnlyOption, DefaultVis, 0,
       "Emit a discovered dependencies file for the emit-module task to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-doc-path", emit_module_doc_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Output module documentation file <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-doc", emit_module_doc, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Emit a module documentation file based on documentation comments", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-module-interface-path", emit_module_interface_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Output module interface file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-interface", emit_module_interface, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Output module interface file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-module-path=", emit_module_path_EQ, Joined, INVALID, emit_module_path, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-module-path", emit_module_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Emit an importable module to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-semantic-info-path", emit_module_semantic_info_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Output semantic info of current module to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-separately-wmo", emit_module_separately_WMO, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Emit module files as a distinct job in wmo builds", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-module-serialize-diagnostics-path", emit_module_serialize_diagnostics_path, Separate, INVALID, INVALID, nullptr, ArgumentIsPath | SupplementaryOutput | NewDriverOnlyOption, DefaultVis, 0,
       "Emit a serialized diagnostics file for the emit-module task to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-source-info-path", emit_module_source_info_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput, DefaultVis, 0,
       "Output module source info file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-source-info", emit_module_source_info, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Output module source info file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-module-summary-path", emit_module_summary_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Output module summary file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-module-summary", emit_module_summary, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Output module summary file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-module", emit_module, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Emit an importable module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-objc-header-path", emit_objc_header_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Emit an Objective-C header file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-objc-header", emit_objc_header, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Emit an Objective-C header file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-object", emit_object, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit object file(s) (-c)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-package-module-interface-path", emit_package_module_interface_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Output package module interface file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-parseable-module-interface-path", emit_parseable_module_interface_path, Separate, INVALID, emit_module_interface_path, nullptr, FrontendOption | NoInteractiveOption | HelpHidden | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-parseable-module-interface", emit_parseable_module_interface, Flag, INVALID, emit_module_interface, nullptr, NoInteractiveOption | HelpHidden | SupplementaryOutput, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-parse", emit_parse, Flag, INVALID, dump_parse, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-pch", emit_pch, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emit PCH for imported Objective-C header file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-pcm", emit_pcm, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit a precompiled Clang module from a module map", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-private-module-interface-path", emit_private_module_interface_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Output private module interface file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-reference-dependencies-path", emit_reference_dependencies_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Output Swift-style dependencies file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-reference-dependencies", emit_reference_dependencies, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Emit a Swift-style dependencies file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-remap-file-path", emit_remap_file_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit the replacement map describing Swift Migrator changes to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-sibgen", emit_sibgen, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit serialized AST + raw SIL file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-sib", emit_sib, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit serialized AST + canonical SIL file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-silgen", emit_silgen, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit raw SIL file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-sil", emit_sil, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit canonical SIL file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-sorted-sil", emit_sorted_sil, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "When printing SIL, print out all sil entities sorted by name to ease diffing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-stack-promotion-checks", stack_promotion_checks, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emit runtime checks for correct stack promotion of objects.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-supported-features", emit_supported_features, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit a JSON file including all supported compiler features", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-symbol-graph-dir", emit_symbol_graph_dir, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | HelpHidden | CacheInvariant, DefaultVis, 0,
       "Emit a symbol graph to directory <dir>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<dir>", nullptr)
OPTION(prefix_1, "-emit-symbol-graph", emit_symbol_graph, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput | HelpHidden, DefaultVis, 0,
       "Emit a symbol graph", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-tbd-path=", emit_tbd_path_EQ, Joined, INVALID, emit_tbd_path, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-tbd-path", emit_tbd_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Emit the TBD file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-emit-tbd", emit_tbd, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput, DefaultVis, 0,
       "Emit a TBD file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-emit-verbose-sil", emit_verbose_sil, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emit locations during SIL emission", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-empty-abi-descriptor", empty_abi_descriptor, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Avoid printing actual module content into ABI descriptor file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-empty-baseline", empty_baseline, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Use empty baseline for diagnostics", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-access-control", enable_access_control, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Respect access control restrictions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-actor-data-race-checks", enable_actor_data_race_checks, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit runtime checks for actor data races", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-aggressive-reg2mem", enable_aggressive_reg2mem, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable a more aggressive reg2mem heuristic", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-anonymous-context-mangled-names", enable_anonymous_context_mangled_names, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable emission of mangled names in anonymous context descriptors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-ast-verifier", enable_ast_verifier, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Run the AST verifier during compilation. NOTE: This lets the user override the default behavior on whether or not the ASTVerifier is run. The default behavior is to run the verifier when asserts are enabled and not run it when asserts are disabled. NOTE: Can not be used if disable-ast-verifier is used as well", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-async-frame-pointer-all", enable_async_frame_pointer_all, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Always emit async frame stack frames (frame-pointer=all)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-async-frame-push-pop-metadata", enable_async_frame_push_pop_metadata, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable async frame push pop metadata", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-autolinking-runtime-compatibility-bytecode-layouts", enable_autolinking_runtime_compatibility_bytecode_layouts, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Enable autolinking for the bytecode layouts runtime compatibility library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-bare-slash-regex", enable_bare_slash_regex, Flag, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Enable the use of forward slash regular-expression literal syntax", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-batch-mode", enable_batch_mode, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0,
       "Enable combining frontend jobs into batches", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-bridging-pch", enable_bridging_pch, Flag, INVALID, INVALID, nullptr, HelpHidden, DefaultVis, 0,
       "Enable automatic generation of bridging PCH files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-builtin-module", enable_builtin_module, Flag, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Enables the explicit import of the Builtin module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-cmo-everything", EnableCMOEverything, Flag, INVALID, INVALID, nullptr, HelpHidden | FrontendOption, DefaultVis, 0,
       "Perform cross-module optimization on everything (all APIs). This is the same level of serialization as Embedded Swift.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-collocate-metadata-functions", enable_collocate_metadata_functions, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable collocate metadata functions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-colocate-type-descriptors", enable_colocate_type_descriptors, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable colocate type descriptors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-copy-propagation=", copy_propagation_state_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Whether to enable copy propagation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "true|requested-passes-only|false", nullptr)
OPTION(prefix_1, "-enable-copy-propagation", enable_copy_propagation, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Run SIL copy propagation with lexical lifetimes to shorten object lifetimes while preserving variable lifetimes.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-cross-import-overlays", enable_cross_import_overlays, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Automatically import declared cross-import overlays.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-default-cmo", EnableDefaultCMO, Flag, INVALID, INVALID, nullptr, HelpHidden | FrontendOption, DefaultVis, 0,
       "Perform conservative cross-module optimization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-deserialization-recovery", enable_deserialization_recovery, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Attempt to recover from missing xrefs (etc) in swiftmodules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-deserialization-safety", enable_deserialization_safety, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Avoid reading potentially unsafe decls in swiftmodules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-destroy-hoisting=", enable_destroy_hoisting, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Whether to enable destroy hoisting", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "true|false", nullptr)
OPTION(prefix_1, "-enable-deterministic-check", enable_deterministic_check, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Check compiler output determinism by running it twice", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-dynamic-replacement-chaining", enable_dynamic_replacement_chaining, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable chaining of dynamic replacements", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-emit-generic-class-ro_t-list", enable_emit_generic_class_ro_t_list, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable emission of a section with references to class_ro_t of generic class patterns", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-additive-arithmetic-derivation", enable_experimental_additive_arithmetic_derivation, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Enable experimental 'AdditiveArithmetic' derived conformances", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-async-demotion", enable_async_demotion, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enables an optimization pass to demote async functions.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-async-top-level", enable_experimental_async_top_level, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental concurrency in top-level code", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-concise-pound-file", enable_experimental_concise_pound_file, Flag, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental concise '#file' identifier", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-concurrency", enable_experimental_concurrency, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental concurrency model", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-cxx-interop", enable_experimental_cxx_interop, Flag, INVALID, INVALID, nullptr, NoDriverOption | FrontendOption | HelpHidden, DefaultVis, 0,
       "Enable experimental C++ interop code generation and config directives", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-distributed", enable_experimental_distributed, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental 'distributed' actors and functions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-eager-clang-module-diagnostics", enable_experimental_eager_clang_module_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental eager diagnostics reporting on the importability of all referenced C, C++, and Objective-C libraries", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-feature", enable_experimental_feature, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Enable an experimental feature", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-flow-sensitive-concurrent-captures", enable_experimental_flow_sensitive_concurrent_captures, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable flow-sensitive concurrent captures", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-forward-mode-differentiation", enable_experimental_forward_mode_differentiation, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Enable experimental forward mode differentiation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-lifetime-dependence-inference", enable_experimental_lifetime_dependence_inference, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental lifetime dependence inference", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-move-only", enable_experimental_move_only, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental move only", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-named-opaque-types", enable_experimental_named_opaque_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental support for named opaque result types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-opaque-type-erasure", enable_experimental_opaque_type_erasure, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Type-erases opaque types that conform to @_typeEraser protocols", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-opened-existential-types", enable_experimental_opened_existential_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental support for implicitly opened existentials", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-pairwise-build-block", enable_experimental_pairwise_build_block, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental pairwise 'buildBlock' for result builders", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-static-assert", enable_experimental_static_assert, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental #assert", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-experimental-string-processing", enable_experimental_string_processing, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental string processing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-explicit-existential-types", enable_explicit_existential_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental support for explicit existential types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-fragile-relative-protocol-tables", enable_fragile_resilient_protocol_witnesses, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable relative protocol witness tables", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-implicit-backtracing-module-import", enable_implicit_backtracing_module_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable the implicit import of the _Backtracing module.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-implicit-dynamic", enable_implicit_dynamic, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Add 'dynamic' to all declarations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-import-ptrauth-field-function-pointers", enable_import_ptrauth_field_function_pointers, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable import of custom ptrauth qualified field function pointers. This is on by default.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-incremental-imports", enable_incremental_imports, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Enable cross-module incremental build metadata and driver scheduling for Swift modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-infer-public-sendable", enable_infer_public_concurrent_value, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Enable inference of Sendable conformances for public structs and enums", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-invalid-ephemeralness-as-error", enable_invalid_ephemeralness_as_error, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Diagnose invalid ephemeral to non-ephemeral conversions as errors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-large-loadable-types-reg2mem", enable_large_loadable_types_reg2mem, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable large loadable types register to memory pass", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-layout-string-value-witnesses-instantiation", enable_layout_string_value_witnesses_instantiation, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable runtime instantiation of layout string value witnesses for generic types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-layout-string-value-witnesses", enable_layout_string_value_witnesses, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable layout string based value witnesses", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-lexical-lifetimes=", enable_lexical_lifetimes, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Whether to enable lexical lifetimes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "true|false", nullptr)
OPTION(prefix_1, "-enable-lexical-lifetimes", enable_lexical_lifetimes_noArg, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Enable lexical lifetimes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-library-evolution", enable_library_evolution, Flag, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Build the module to allow binary-compatible library evolution", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-lifetime-dependence-diagnostics", enable_lifetime_dependence_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable lifetime dependence diagnostics for Nonescapable types.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-llvm-value-names", enable_llvm_value_names, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Add names to local values in LLVM IR", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-llvm-vfe", enable_llvm_vfe, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use LLVM IR Virtual Function Elimination on Swift class virtual tables", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-llvm-wme", enable_llvm_wme, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use LLVM IR Witness Method Elimination on Swift protocol witness tables", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-move-inout-stack-protector", enable_move_inout_stack_protector, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable the stack protector by moving values to temporaries", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-new-llvm-pass-manager", enable_new_llvm_pass_manager, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable the new llvm pass manager", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-new-operator-lookup", enable_new_operator_lookup, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable the new operator decl and precedencegroup lookup behavior", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-nonfrozen-enum-exhaustivity-diagnostics", enable_nonfrozen_enum_exhaustivity_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Diagnose switches over non-frozen enums without catch-all cases", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-noreturn-prediction", enable_noreturn_prediction, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enables optimization assumption that calls to no-return functions are cold.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-nskeyedarchiver-diagnostics", enable_nskeyedarchiver_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Diagnose classes with unstable mangled names adopting NSCoding", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-objc-attr-requires-foundation-module", enable_objc_attr_requires_foundation_module, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable requiring uses of @objc to require importing the Foundation module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-objc-interop", enable_objc_interop, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable Objective-C interop code generation and config directives", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-objective-c-protocol-symbolic-references", enable_objective_c_protocol_symbolic_references, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable objective-c protocol symbolic references", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-only-one-dependency-file", enable_only_one_dependency_file, Flag, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Enables incremental build optimization that only produces one dependencies file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-operator-designated-types", enable_operator_designated_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable operator designated types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-ossa-complete-lifetimes", enable_ossa_complete_lifetimes, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Require linear OSSA lifetimes after SILGen", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-ossa-modules", enable_ossa_modules, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Always serialize SIL in ossa form. If this flag is not passed in, when optimizing ownership will be lowered before serializing SIL", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-ossa-verify-complete", enable_ossa_verify_complete, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Verify linear OSSA lifetimes after SILGen", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-pack-metadata-stack-promotion=", enable_pack_metadata_stack_promotion, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Whether to skip heapifying stack metadata packs when possible.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "true|false", nullptr)
OPTION(prefix_1, "-enable-pack-metadata-stack-promotion", enable_pack_metadata_stack_promotion_noArg, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Skip heapifying stack metadata packs when possible.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-private-imports", enable_private_imports, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0,
       "Allows this module's internal and private API to be accessed", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-profiling-marker-thunks", enable_profiling_marker_thunks, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable profiling marker thunks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-recompilation-to-ossa-module", enable_recompilation_to_ossa_module, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allow recompilation of a non-OSSA module to an OSSA module when imported from another OSSA module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-relative-protocol-witness-tables", enable_relative_protocol_witness_tables, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable relative protocol witness tables", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-enable-remove-deprecated-check", enable_remove_deprecated_check, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Diagnosing removal of deprecated symbols", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-requirement-machine-opaque-archetypes", enable_requirement_machine_opaque_archetypes, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable more correct opaque archetype support, which is off by default because it might fail to produce a convergent rewrite system", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-resilience", enable_resilience, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Deprecated, use -enable-library-evolution instead", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-round-trip-debug-types", enable_round_trip_debug_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enables verification of debug info mangling", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-sil-opaque-values", enable_sil_opaque_values, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable SIL Opaque Values", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-single-module-llvm-emission", enable_single_module_llvm_emission, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emit LLVM IR into a single LLVM module in multithreaded mode.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-source-import", enable_source_import, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable importing of Swift source files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-spec-devirt", enable_spec_devirt, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable speculative devirtualization pass.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-split-cold-code", enable_split_cold_code, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable splitting of cold code when optimizing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-stack-protector", enable_stack_protector, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable the stack protector", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-swift3-objc-inference", enable_swift3_objc_inference, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Deprecated, has no effect", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-target-os-checking", enable_target_os_checking, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Enable checking the target OS of serialized modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-testable-attr-requires-testable-module", enable_testable_attr_requires_testable_module, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Enable checking of @testable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-testing", enable_testing, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0,
       "Allows this module's internal API to be accessed for testing", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-throw-without-try", enable_throw_without_try, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allow throwing function calls without 'try'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-throws-prediction", enable_throws_prediction, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enables optimization assumption that functions rarely throw errors.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-type-layout", enable_type_layouts, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable type layout based lowering", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-upcoming-feature", enable_upcoming_feature, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Enable a feature that will be introduced in an upcoming language version", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-verify-exclusivity", enable_verify_exclusivity, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable verification of access markers used to enforce exclusivity.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enable-volatile-modules", enable_volatile_modules, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Load Swift modules in memory", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-enforce-exclusivity=", enforce_exclusivity_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Enforce law of exclusivity", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<enforcement>", nullptr)
OPTION(prefix_1, "-entry-point-function-name", entry_point_function_name, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Name of the entry point function", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<string>", nullptr)
OPTION(prefix_2, "-error-on-abi-breakage", error_on_abi_breakage, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Always treat ABI checker issues as errors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-allow-module-with-compiler-errors", experimental_allow_module_with_compiler_errors, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Attempt to output .swiftmodule, regardless of compilation errors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-allow-non-resilient-access", experimental_allow_non_resilient_access, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Deprecated; use -allow-non-resilient-access instead", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-allowed-reexported-modules=", experimental_allowed_reexported_modules, CommaJoined, INVALID, INVALID, nullptr, NoDriverOption | SwiftSymbolGraphExtractOption, DefaultVis, 0,
       "Allow reexporting symbols from the provided modules if they are themselves exported from the main module. This is a comma separated list of module names.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-c-foreign-reference-types", experimental_c_foreign_reference_types, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Enable experimental C foreign references types (with reference counting).", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-clang-importer-direct-cc1-scan", experimental_clang_importer_direct_cc1_scan, Flag, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption | HelpHidden, DefaultVis, 0,
       "Enables swift driver to construct swift-frontend invocations using -direct-clang-cc1-module-build", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-emit-module-separately", emit_module_separately, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Emit module files as a distinct job", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-explicit-module-build", driver_experimental_explicit_module_build, Flag, INVALID, driver_explicit_module_build, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Prebuild module dependencies to make them explicit", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-force-workaround-broken-modules", force_workaround_broken_modules, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Attempt unsafe recovery for imported modules with broken modularization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-hermetic-seal-at-link", experimental_hermetic_seal_at_link, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Library code can assume that all clients are visible at linktime, and aggressively strip unused code", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-lazy-typecheck", experimental_lazy_typecheck, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Type-check lazily as needed to produce requested outputs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-one-way-closure-params", experimental_one_way_closure_params, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental support for one-way closure parameters", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-package-bypass-resilience", experimental_package_bypass_resilience, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Deprecated; has no effect", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-package-cmo", ExperimentalPackageCMO, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Deprecated; use -package-cmo instead", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-package-interface-load", experimental_package_interface_load, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Enables loading a package interface if in the same package specified with package-name", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-performance-annotations", ExperimentalPerformanceAnnotations, Flag, INVALID, INVALID, nullptr, HelpHidden | FrontendOption, DefaultVis, 0,
       "Deprecated, has no effect", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-platform-c-calling-convention=", platform_c_calling_convention_EQ, Joined, INVALID, platform_c_calling_convention, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-platform-c-calling-convention", platform_c_calling_convention, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Which calling convention is used to perform non-swift calls. Defaults to llvm's standard C calling convention.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-print-full-convention", experimental_print_full_convention, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "When emitting a module interface or SIL, emit additional @convention arguments, regardless of whether they were written in the source. Also requires -use-clang-function-types to be enabled.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-serialize-debug-info", experimental_serialize_debug_info, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Enables seriailzation/deserialization of debug scopes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-skip-all-function-bodies", experimental_skip_all_function_bodies, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Skip type-checking function bodies and all SIL generation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-skip-deserialization-checks-for-package-cmo", ExperimentalSkipDeserializationChecksForPackageCMO, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Skip deserialization checks for package-cmo; use only for experimental purposes", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-skip-non-exportable-decls", experimental_skip_non_exportable_decls, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Skip decls that are not exported to clients", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-skip-non-inlinable-function-bodies-without-types", experimental_skip_non_inlinable_function_bodies_without_types, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Skip work on non-inlinable function bodies that do not declare nested types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-skip-non-inlinable-function-bodies", experimental_skip_non_inlinable_function_bodies, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Skip type-checking and SIL generation for non-inlinable function bodies", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-spi-imports", experimental_spi_imports, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable experimental support for SPI imports", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-spi-only-imports", experimental_spi_only_imports, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Enable use of @_spiOnly imports", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-experimental-swift-based-closure-specialization", enable_experimental_swift_based_closure_specialization, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use the experimental Swift based closure-specialization optimization pass instead of the existing C++ one", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-explain-module-dependency-detailed", explain_module_dependency_detailed, Separate, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Emit remarks describing every possible dependency path that explains why compilation may depend on a module with a given name.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-explain-module-dependency", explain_module_dependency, Separate, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Emit remark describing why compilation may depend on a module with a given name.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-explicit-auto-linking", explicit_auto_linking, Flag, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Instead of linker-load directives, have the driver specify all link dependencies on the linker invocation. Requires '-explicit-module-build'.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-explicit-dependency-graph-format=", explicit_dependency_graph_format, Joined, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild | HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Specify the explicit dependency graph output format to either 'json' or 'dot'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-explicit-interface-module-build", explicit_interface_module_build, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use the specified command-line to build the module from interface, instead of flags specified in the interface", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-explicit-module-build", driver_explicit_module_build, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Prebuild module dependencies to make them explicit", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-explicit-swift-module-map-file", explicit_swift_module_map, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Specify a JSON file containing information of explicit Swift modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-export-as", export_as, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Module name to use when referenced in clients module interfaces", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-external-pass-pipeline-filename", external_pass_pipeline_filename, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use the pass pipeline defined by <pass_pipeline_file>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<pass_pipeline_file>", nullptr)
OPTION(prefix_1, "-external-plugin-path", external_plugin_path, Separate, plugin_search_Group, INVALID, nullptr, FrontendOption | ArgumentIsPath | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Add directory to the plugin search path with a plugin server executable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>#<plugin-server-path>", nullptr)
OPTION(prefix_1, "-e", e, Separate, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Executes a line of code provided on the command line", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-F=", F_EQ, Joined, INVALID, F, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-file-compilation-dir", file_compilation_dir, Separate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "The compilation directory to embed in the debug info. Coverage mapping is not supported yet.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-file-prefix-map", file_prefix_map, Separate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Remap source paths in debug, coverage, and index info", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<prefix=replacement>", nullptr)
OPTION(prefix_1, "-filelist", filelist, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | ArgumentIsFileList, DefaultVis, 0,
       "Specify source inputs in a file rather than on the command line", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-find-usr", find_usr, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Find USR for decls by given condition", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-fine-grained-timers", fine_grained_timers, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Enable per-request timers", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-fixit-all", fixit_all, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Apply all fixits from diagnostics without any filtering", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-force-public-linkage", force_public_linkage, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Force public linkage for private symbols. Used by LLDB.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-force-single-frontend-invocation", force_single_frontend_invocation, Flag, INVALID, whole_module_optimization, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-force-struct-type-layouts", force_struct_type_layouts, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Force type layout based lowering for structs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-framework", framework, Separate, linker_option_Group, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Specifies a framework which should be linked against", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-frontend-parseable-output", frontend_parseable_output, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Emit textual output in a parseable format", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Fsystem", Fsystem, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath | SwiftSymbolGraphExtractOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Add directory to system framework search path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-function-sections", function_sections, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emit functions to separate sections.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-F", F, JoinedOrSeparate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Add directory to framework search path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-gcc-toolchain", gcc_toolchain, Separate, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption | ArgumentIsPath, DefaultVis, 0,
       "Specify a directory where the clang importer and clang linker can find headers and libraries", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-gdwarf-types", gdwarf_types, Flag, g_Group, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Emit full DWARF type info.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-generate-empty-baseline", generate_empty_baseline, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Generate an empty baseline", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-generate-migration-script", generate_migration_script, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Compare SDK content in JSON file and generate migration script", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-generate-name-correction", generate_name_correction, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Generate name correction template", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-gline-tables-only", gline_tables_only, Flag, g_Group, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Emit minimal debug info for backtraces only", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-gnone", gnone, Flag, g_Group, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Don't emit debug info", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-group-info-path", group_info_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "The path to collect the group information of the compiled module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-gsil", legacy_gsil, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Deprecated, use '-sil-based-debuginfo' instead", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-g", g, Flag, g_Group, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Emit debug info. This is the preferred setting for debugging with LLDB.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-help-hidden", help_hidden, Flag, INVALID, INVALID, nullptr, HelpHidden | FrontendOption, DefaultVis, 0,
       "Display available options, including hidden options", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-help", help, Flag, INVALID, INVALID, nullptr, FrontendOption | AutolinkExtractOption | ModuleWrapOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Display available options", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-h", h, Flag, INVALID, help, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-I=", I_EQ, Joined, INVALID, I, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-iframework", iframework, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "add a directory to the clang importer system framework search path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-ignore-always-inline", ignore_always_inline, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Ignore @inline(__always) attributes.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-ignore-module-source-info", ignore_module_source_info, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Avoid getting source location from .swiftsourceinfo files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-ignore-spi-group", ignore_spi_groups, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "SPI group name to not diagnose about", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-ignored-usrs", ignored_usrs, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "the file containing USRs of removed decls that the digester should ignore", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-import-bridging-header", import_bridging_header, Separate, INVALID, import_objc_header, nullptr, FrontendOption | HelpHidden | ArgumentIsPath, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-import-cf-types", import_cf_types, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Recognize and import CF types as class types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-import-module", import_module, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Implicitly import the specified module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-import-objc-header", import_objc_header, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | ArgumentIsPath, DefaultVis, 0,
       "Implicitly imports an Objective-C header file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-import-prescan", import_prescan, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "When performing a dependency scan, only identify all imports of the main Swift module sources", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-import-underlying-module", import_underlying_module, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Implicitly imports the Objective-C half of a module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-in-place", in_place, Flag, code_formatting_Group, INVALID, nullptr, NoInteractiveOption | NoBatchOption, DefaultVis, 0,
       "Overwrite input file with formatted file.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-in-process-plugin-server-path", in_process_plugin_server_path, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0,
       "Path to dynamic library plugin server", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-include-spi-symbols", include_spi_symbols, Flag, INVALID, INVALID, nullptr, SwiftSymbolGraphExtractOption | FrontendOption | NoInteractiveOption | SupplementaryOutput | HelpHidden, DefaultVis, 0,
       "Add symbols with SPI information to the symbol graph", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-include-submodules", include_submodules, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Also print the declarations synthesized for any Clang submodules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-incremental", incremental, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Perform an incremental build if possible", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-indent-switch-case", indent_switch_case, Flag, code_formatting_Group, INVALID, nullptr, NoInteractiveOption | NoBatchOption, DefaultVis, 0,
       "Indent cases in switch statements.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-indent-width", indent_width, Separate, code_formatting_Group, INVALID, nullptr, NoInteractiveOption | NoBatchOption, DefaultVis, 0,
       "Number of characters to indent.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-index-file-path", index_file_path, Separate, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Produce index data for file <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-index-file", index_file, Flag, modes_Group, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Produce index data for a source file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-index-ignore-clang-modules", index_ignore_clang_modules, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Avoid indexing clang modules (pcms)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-index-ignore-stdlib", index_ignore_stdlib, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Avoid emitting index data for the standard library.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-index-ignore-system-modules", index_ignore_system_modules, Flag, INVALID, INVALID, nullptr, NoInteractiveOption, DefaultVis, 0,
       "Avoid indexing system modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-index-include-locals", index_include_locals, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Include local definitions/references in the produced index data.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-index-store-path", index_store_path, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath | CacheInvariant, DefaultVis, 0,
       "Store indexing data to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-index-system-modules", index_system_modules, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emit index data for imported serialized swift system modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-index-unit-output-path-filelist", index_unit_output_path_filelist, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Specify index unit output paths in a file rather than on the command line", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-index-unit-output-path", index_unit_output_path, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath | CacheInvariant, DefaultVis, 0,
       "Use <path> as the output path in the produced index data.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-input-file-key", input_file_key, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Cache Key for input file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-input-paths", input_paths, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "The SDK contents under comparison", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-interface-compiler-version", swiftinterface_compiler_version, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "The version of the Swift compiler used to generate a .swiftinterface file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<intcvers>", nullptr)
OPTION(prefix_1, "-internalize-at-link", internalize_at_link, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allow internalizing public symbols and vtables at link time (assume all client code of public types is part of the same link unit, or that external symbols are explicitly requested via -exported_symbols_list)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-interpret", interpret, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Immediate mode", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-I", I, JoinedOrSeparate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Add directory to the import search path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-i", i, Flag, modes_Group, INVALID, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-json", json, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Print output in JSON format.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-j", j, JoinedOrSeparate, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Number of commands to execute in parallel", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-L=", L_EQ, Joined, linker_option_Group, L, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-language-mode", language_mode, Separate, INVALID, swift_version, nullptr, FrontendOption | ModuleInterfaceOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Interpret input according to a specific Swift language mode", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<mode>", nullptr)
OPTION(prefix_1, "-ld-path=", ld_path, Joined, INVALID, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Specifies the path to the linker to be used", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-libc", libc, Separate, INVALID, INVALID, nullptr, SwiftSymbolGraphExtractOption, DefaultVis, 0,
       "libc runtime library to use", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-library-level=", library_level_EQ, Joined, INVALID, library_level, nullptr, HelpHidden | FrontendOption | ModuleInterfaceOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<level>", nullptr)
OPTION(prefix_1, "-library-level", library_level, Separate, INVALID, INVALID, nullptr, HelpHidden | FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Library distribution level 'api', 'spi' or 'other' (the default)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<level>", nullptr)
OPTION(prefix_1, "-line-range", line_range, Separate, code_formatting_Group, INVALID, nullptr, NoInteractiveOption | NoBatchOption, DefaultVis, 0,
       "<start line>:<end line>. Formats a range of lines (1-based). Can only be used with one input file.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n:n>", nullptr)
OPTION(prefix_1, "-link-objc-runtime", link_objc_runtime, Flag, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Deprecated", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-lldb-repl", lldb_repl, Flag, modes_Group, INVALID, nullptr, NoBatchOption | HelpHidden, DefaultVis, 0,
       "LLDB-enhanced REPL mode", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-load-dependency-scan-cache", reuse_dependency_scan_cache, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "After performing a dependency scan, serialize the scanner's internal state.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-load-plugin-executable", load_plugin_executable, Separate, plugin_search_Group, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Path to a compiler plugin executable and a comma-separated list of module names where the macro types are declared", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>#<module-names>", nullptr)
OPTION(prefix_1, "-load-plugin-library", load_plugin_library, Separate, plugin_search_Group, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Path to a dynamic library containing compiler plugins such as macros", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-load-resolved-plugin", load_resolved_plugin, Separate, plugin_search_Group, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Path to resolved plugin configuration and a comma-separated list of module names where the macro types are declared. Library path and exectuable path can be empty if not used", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<library-path>#<executable-path>#<module-names>", nullptr)
OPTION(prefix_1, "-locale", locale, Separate, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Choose a language for diagnostic messages", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<locale-code>", nullptr)
OPTION(prefix_1, "-localization-path", localization_path, Separate, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Path to localized diagnostic messages directory", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_2, "-location", location, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Filter nodes with the given location.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<location>", nullptr)
OPTION(prefix_1, "-lto-library", lto_library, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath | NoInteractiveOption, DefaultVis, 0,
       "Perform LTO with <lto-library>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<lto-library>", nullptr)
OPTION(prefix_1, "-lto=", lto, Joined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Specify the LTO type to either 'llvm-thin' or 'llvm-full'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-L", L, JoinedOrSeparate, linker_option_Group, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath | SwiftSymbolGraphExtractOption, DefaultVis, 0,
       "Add directory to library link search path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-l", l, JoinedOrSeparate, linker_option_Group, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Specifies a library which should be linked against", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-merge-modules", merge_modules, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Merge the input modules without otherwise processing them", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-migrate-keep-objc-visibility", migrate_keep_objc_visibility, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "When migrating, add '@objc' to declarations that would've been implicitly visible in Swift 3", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-migrator-update-sdk", migrator_update_sdk, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Does nothing. Temporary compatibility flag for Xcode.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-migrator-update-swift", migrator_update_swift, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Does nothing. Temporary compatibility flag for Xcode.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-migrator", migrator, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Dump Json suitable for generating migration script", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-min-runtime-version", min_runtime_version, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0,
       "Specify the minimum runtime version to build force on non-Darwin systems", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-minimum-access-level", minimum_access_level, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftSymbolGraphExtractOption, DefaultVis, 0,
       "Include symbols with this access level or more", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<level>", nullptr)
OPTION(prefix_1, "-module-abi-name", module_abi_name, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "ABI name to use for the contents of this module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-module-alias", module_alias, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "If a source file imports or references module <alias_name>, the <real_name> is used for the contents of the file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<alias_name=real_name>", nullptr)
OPTION(prefix_1, "-module-cache-path", module_cache_path, Separate, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | ArgumentIsPath | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Specifies the module cache path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-module-can-import-version", module_can_import_version, MultiArg, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 3,
       "Specify canImport module and versions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<moduleName> <version> <underlyingVersion>", nullptr)
OPTION(prefix_1, "-module-can-import", module_can_import, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Specify canImport module name", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<moduleName>", nullptr)
OPTION(prefix_1, "-module-interface-preserve-types-as-written", module_interface_preserve_types_as_written, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "When emitting a module interface, preserve types as they were written in the source", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-module-link-name=", module_link_name_EQ, Joined, INVALID, module_link_name, nullptr, FrontendOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-module-link-name", module_link_name, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Library to link against when using this module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-module-list-file", module_list_file, JoinedOrSeparate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "File containing a new-line separated list of modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-module-load-mode", module_load_mode, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Module loading mode", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "only-interface|prefer-interface|prefer-serialized|only-serialized", nullptr)
OPTION(prefix_1, "-module-name=", module_name_EQ, Joined, INVALID, module_name, nullptr, FrontendOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-module-name", module_name, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption | SwiftSymbolGraphExtractOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Name of the module to build", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-module", module, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Names of modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<name>", nullptr)
OPTION(prefix_1, "-new-driver-path", new_driver_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Path of the new driver to be used", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-no-allocations", no_allocations, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Diagnose any code that needs to heap allocate (classes, closures, etc.)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-clang-include-tree", no_clang_include_tree, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not use clang include tree, fallback to use CAS filesystem to build clang modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-clang-module-breadcrumbs", no_clang_module_breadcrumbs, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Don't emit DWARF skeleton CUs for imported Clang modules. Use this when building a redistributable static archive.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-color-diagnostics", no_color_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Do not print diagnostics in color", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-emit-module-separately-wmo", no_emit_module_separately_WMO, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Force emitting the swiftmodule in the same job in wmo builds", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-emit-module-separately", no_emit_module_separately, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Force using merge-module as the incremental build mode", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-link-objc-runtime", no_link_objc_runtime, Flag, INVALID, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Deprecated", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-parallel-scan", no_parallel_scan, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Perform dependency scanning in a single-threaded fashion.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-scanner-module-validation", no_scanner_module_validation, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not validate binary modules in scanner and delegate the validation to swift-frontend", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-serialize-debugging-options", no_serialize_debugging_options, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Never serialize options for debugging (default: only for apps)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-static-executable", no_static_executable, Flag, INVALID, INVALID, nullptr, HelpHidden, DefaultVis, 0,
       "Don't statically link the executable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-static-stdlib", no_static_stdlib, Flag, INVALID, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Don't statically link the Swift standard library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-stdlib-rpath", no_stdlib_rpath, Flag, INVALID, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Don't add any rpath entries.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-strict-implicit-module-context", no_strict_implicit_module_context, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Disable the strict forwarding of compilation context to downstream implicit module dependencies", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-toolchain-stdlib-rpath", no_toolchain_stdlib_rpath, Flag, INVALID, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Do not add an rpath entry for the toolchain's standard library (default)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-verify-emitted-module-interface", no_verify_emitted_module_interface, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild | FrontendOption | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Don't check that module interfaces emitted during compilation typecheck", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-warnings-as-errors", no_warnings_as_errors, Flag, warning_treating_Group, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Treat warnings as warnings", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-no-whole-module-optimization", no_whole_module_optimization, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Disable optimizing input files together instead of individually", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-nonlib-dependency-scanner", driver_scan_dependencies_non_lib, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Use calls to `swift-frontend -scan-dependencies` instead of dedicated dependency scanning library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-nostartfiles", nostartfiles, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | NoInteractiveOption | HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Do not link in the Swift language startup routines", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-nostdimport", nostdimport, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Don't search the standard library import path for modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-num-threads", num_threads, Separate, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | CacheInvariant, DefaultVis, 0,
       "Enable multi-threading and specify number of threads", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-omit-extension-block-symbols", omit_extension_block_symbols, Flag, INVALID, INVALID, nullptr, SwiftSymbolGraphExtractOption | FrontendOption | NoInteractiveOption | SupplementaryOutput | HelpHidden, DefaultVis, 0,
       "Directly associate members and conformances with the extended nominal when generating symbol graphs instead of emitting 'swift.extension' symbols for extensions to external types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Onone", Onone, Flag, O_Group, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Compile without any optimization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Oplayground", Oplayground, Flag, O_Group, INVALID, nullptr, HelpHidden | FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Compile with optimizations appropriate for a playground", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Osize", Osize, Flag, O_Group, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Compile with optimizations and target small code size", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Ounchecked", Ounchecked, Flag, O_Group, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Compile with optimizations and remove runtime safety checks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-output-dir", output_dir, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "Output directory", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<dir>", nullptr)
OPTION(prefix_1, "-output-file-map=", output_file_map_EQ, Joined, INVALID, output_file_map, nullptr, NoInteractiveOption | ArgumentIsPath, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-output-file-map", output_file_map, Separate, INVALID, INVALID, nullptr, NoInteractiveOption | ArgumentIsPath, DefaultVis, 0,
       "A file which specifies the location of outputs", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-output-filelist", output_filelist, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Specify outputs in a file rather than on the command line", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-O", O, Flag, O_Group, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Compile with optimizations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-o", o, JoinedOrSeparate, INVALID, INVALID, nullptr, FrontendOption | AutolinkExtractOption | ModuleWrapOption | NoInteractiveOption | ArgumentIsPath | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption | CacheInvariant, DefaultVis, 0,
       "Write output to <file>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<file>", nullptr)
OPTION(prefix_1, "-package-cmo", PackageCMO, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Enable optimization to perform defalut CMO within a package boundary", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-package-description-version", package_description_version, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "The version number to be applied on the input for the PackageDescription availability kind", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<vers>", nullptr)
OPTION(prefix_1, "-package-name", package_name, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Name of the package the module belongs to", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-parallel-scan", parallel_scan, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Perform dependency scanning in-parallel.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-parse-as-library", parse_as_library, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Parse the input file(s) as libraries, not scripts", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-parse-sil", parse_sil, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Parse the input file as SIL code, not Swift source", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-parse-stdlib", parse_stdlib, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Parse the input file(s) as the Swift standard library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-parseable-output", parseable_output, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit textual output in a parseable format", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-parse", parse, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse input file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-pc-macro", pc_macro, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Apply the 'program counter simulation' macro", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-pch-disable-validation", pch_disable_validation, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable validating the persistent PCH", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-pch-output-dir", pch_output_dir, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | ArgumentIsPath, DefaultVis, 0,
       "Directory to persist automatically created precompiled bridging headers", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-placeholder-dependency-module-map-file", placeholder_dependency_module_map, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Specify a JSON file containing information of external Swift module dependencies", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-platform-availability-inheritance-map-path", platform_availability_inheritance_map_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Path of the platform inheritance platform map", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-playground-high-performance", playground_high_performance, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Omit instrumentation that has a high runtime performance impact", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-playground-option", playground_option, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Provide an option to the playground transform (if enabled)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-playground", playground, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Apply the playground semantics and transformation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-plugin-path", plugin_path, Separate, plugin_search_Group, INVALID, nullptr, FrontendOption | ArgumentIsPath | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Add directory to the plugin search path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-prebuilt-module-cache-path=", prebuilt_module_cache_path_EQ, Joined, INVALID, prebuilt_module_cache_path, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-prebuilt-module-cache-path", prebuilt_module_cache_path, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Directory of prebuilt modules for loading module interfaces", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-prefix-serialized-debugging-options", prefix_serialized_debugging_options, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Apply debug prefix mappings to serialized debug info in Swiftmodule files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-prespecialize-generic-metadata", prespecialize_generic_metadata, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Statically specialize metadata for generic types at types that are known to be used in source.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-pretty-print", pretty_print, Flag, INVALID, INVALID, nullptr, SwiftSymbolGraphExtractOption, DefaultVis, 0,
       "Pretty-print the output JSON", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-previous-module-installname-map-file", previous_module_installname_map_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Path to a Json file indicating module name to installname map for @_originallyDefinedIn", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-primary-filelist", primary_filelist, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | ArgumentIsFileList, DefaultVis, 0,
       "Specify primary inputs in a file rather than on the command line", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-primary-file", primary_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | ArgumentIsPath, DefaultVis, 0,
       "Produce output for this file, not the whole module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-ast-decl", print_ast_decl, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse and type-check input file(s) and pretty print declarations from AST(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-ast", print_ast, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse and type-check input file(s) and pretty print AST(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-clang-stats", print_clang_stats, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Print Clang importer statistics", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-diagnostic-groups", print_diagnostic_groups, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | HelpHidden, DefaultVis, 0,
       "Include diagnostic groups in printed diagnostic output, if available", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-educational-notes", print_educational_notes, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Include educational notes in printed diagnostic output, if available", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-explicit-dependency-graph", print_explicit_dependency_graph, Flag, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild | HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Print the result of module dependency scanning after external module resolution to output", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-fully-qualified-types", print_fully_qualified_types, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Always print fully qualified type names", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-inst-counts", print_inst_counts, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Before IRGen, count all the various SIL instructions. Must be used in conjunction with -print-stats.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-llvm-inline-tree", print_llvm_inline_tree, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Print the LLVM inline tree.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-print-module", print_module, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Print module names in diagnostics", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-preprocessed-explicit-dependency-graph", print_preprocessed_explicit_dependency_graph, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption, DefaultVis, 0,
       "Print the result of module dependency scanning to output", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-stats", print_stats, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Print various statistics", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-print-target-info", print_target_info, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Print target information for the given target <triple>, such as x86_64-apple-macos10.9", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<triple>", nullptr)
OPTION(prefix_1, "-print-zero-stats", print_zero_stats, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Prints all stats even if they are zero", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-profile-coverage-mapping", profile_coverage_mapping, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Generate coverage data for use with profiled execution counts", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-profile-generate", profile_generate, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Generate instrumented code to collect execution counts", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-profile-sample-use=", profile_sample_use, CommaJoined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath, DefaultVis, 0,
       "Supply sampling-based profiling data from llvm-profdata to enable profile-guided optimization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<profile data>", nullptr)
OPTION(prefix_1, "-profile-stats-entities", profile_stats_entities, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Profile changes to stats in -stats-output-dir, subdivided by source entity", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-profile-stats-events", profile_stats_events, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Profile changes to stats in -stats-output-dir", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-profile-use=", profile_use, CommaJoined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | ArgumentIsPath, DefaultVis, 0,
       "Supply a profdata file to enable profile-guided optimization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<profdata>", nullptr)
OPTION(prefix_1, "-project-name", project_name, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOptionIgnorable | SwiftSymbolGraphExtractOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Name of the project this module to build belongs to", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-protocol-requirement-allow-list", protocol_requirement_allow_list, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption | ArgumentIsPath, DefaultVis, 0,
       "File containing a new-line separated list of protocol names", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-public-autolink-library", public_autolink_library, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden | ModuleInterfaceOption, DefaultVis, 0,
       "Add public dependent library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-public-module-name", public_module_name, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOptionIgnorable, DefaultVis, 0,
       "Public facing module name to use in diagnostics and documentation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Raccess-note=", Raccess_note_EQ, Joined, INVALID, Raccess_note, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Raccess-note", Raccess_note, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Control access note remarks (default: all)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "none|failures|all|all-validate", nullptr)
OPTION(prefix_1, "-Rcache-compile-job", cache_remarks, Flag, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption | CacheInvariant, DefaultVis, 0,
       "Show remarks for compiler caching", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rcross-import", emit_cross_import_remarks, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit a remark if a cross-import of a module is triggered.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rdependency-scan-cache", dependency_scan_cache_remarks, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Emit remarks indicating use of the serialized module dependency scanning cache.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-read-legacy-type-info-path=", read_legacy_type_info_path_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Read legacy type layout from the given path instead of default path", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-reflection-metadata-for-debugger-only", reflection_metadata_for_debugger_only, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emit reflection metadata for debugger only, don't make them available at runtime", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-remove-runtime-asserts", RemoveRuntimeAsserts, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Remove runtime safety checks.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-repl", repl, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoBatchOption | HelpHidden, DefaultVis, 0,
       "REPL mode (the default if there is no input file)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-report-errors-to-debugger", report_errors_to_debugger, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Deprecated, will be removed in future versions.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-require-explicit-availability-target", require_explicit_availability_target, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Suggest fix-its adding @available(<target>, *) to public declarations without availability", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<target>", nullptr)
OPTION(prefix_1, "-require-explicit-availability=", require_explicit_availability_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Set diagnostic level to report public declarations without an availability attribute", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<error,warn,ignore>", nullptr)
OPTION(prefix_1, "-require-explicit-availability", require_explicit_availability, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Warn on public declarations without an availability attribute", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-require-explicit-sendable", require_explicit_sendable, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Require explicit Sendable annotations on public declarations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-requirement-machine-max-concrete-nesting=", requirement_machine_max_concrete_nesting, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Set the maximum concrete type nesting depth before giving up", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-requirement-machine-max-rule-count=", requirement_machine_max_rule_count, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Set the maximum number of rules before giving up", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-requirement-machine-max-rule-length=", requirement_machine_max_rule_length, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Set the maximum rule length before giving up", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-requirement-machine-max-split-concrete-equiv-class-attempts=", requirement_machine_max_split_concrete_equiv_class_attempts, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Set the maximum concrete number of attempts at splitting concrete equivalence classes before giving up. There should never be a reason to change this", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-resolve-imports", resolve_imports, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse and resolve imports in input file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-resource-dir", resource_dir, Separate, INVALID, INVALID, nullptr, FrontendOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption | HelpHidden | ArgumentIsPath, DefaultVis, 0,
       "The directory that holds the compiler resource files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "</usr/lib/swift>", nullptr)
OPTION(prefix_1, "-Rindexing-system-module", remark_indexing_system_module, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit a remark when indexing a system module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rmacro-loading", remark_macro_loading, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit remarks about loaded macro implementations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rmodule-api-import", remark_module_api_import, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit remarks about the import bridging in each element composing the API", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rmodule-interface-rebuild", Rmodule_interface_rebuild, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Emits a remark if an imported module needs to be re-compiled from its module interface", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rmodule-loading", remark_loading_module, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit remarks about loaded module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rmodule-recovery", remark_module_recovery, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit remarks about contextual inconsistencies in loaded modules", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rmodule-serialization", remark_module_serialization, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit remarks about module serialization", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rpass-missed=", Rpass_missed_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Report missed transformations by optimization passes whose name matches the given POSIX regular expression", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rpass=", Rpass_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Report performed transformations by optimization passes whose name matches the given POSIX regular expression", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Rskip-explicit-interface-build", remark_skip_explicit_interface_build, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Emit a remark if an explicit module interface invocation has an early exit because the expected output is up-to-date", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-runtime-compatibility-version", runtime_compatibility_version, Separate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Link compatibility library for Swift runtime version, or 'none'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sanitize-address-use-odr-indicator", sanitize_address_use_odr_indicator, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0,
       "When using AddressSanitizer enable ODR indicator globals to avoid false ODR violation reports in partially sanitized programs at the cost of an increase in binary size", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sanitize-coverage=", sanitize_coverage_EQ, CommaJoined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Specify the type of coverage instrumentation for Sanitizers and additional options separated by commas", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<type>", nullptr)
OPTION(prefix_1, "-sanitize-recover=", sanitize_recover_EQ, CommaJoined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Specify which sanitizer runtime checks (see -sanitize=) will generate instrumentation that allows error recovery. Listed checks should be comma separated. Default behavior is to not allow error recovery.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<check>", nullptr)
OPTION(prefix_1, "-sanitize-stable-abi", sanitize_stable_abi_EQ, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Link against the Sanitizers stable ABI.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sanitize=", sanitize_EQ, CommaJoined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Turn on runtime checks for erroneous behavior.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<check>", nullptr)
OPTION(prefix_1, "-save-optimization-record-passes", save_optimization_record_passes, Separate, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Only include passes which match a specified regular expression in the generated optimization record (by default, include all passes)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<regex>", nullptr)
OPTION(prefix_1, "-save-optimization-record-path", save_optimization_record_path, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0,
       "Specify the file name of any generated optimization record", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-save-optimization-record=", save_optimization_record_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Generate an optimization record file in a specific format (default: YAML)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<format>", nullptr)
OPTION(prefix_1, "-save-optimization-record", save_optimization_record, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Generate a YAML optimization record file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-save-temps", save_temps, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Save intermediate compilation results", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-scan-dependencies", scan_dependencies, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Scan dependencies of the given Swift sources", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-scanner-module-validation", scanner_module_validation, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Validate binary modules in the dependency scanner", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-scanner-prefix-map-sdk", scanner_prefix_map_sdk, Separate, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Remap paths within SDK reported by dependency scanner", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-scanner-prefix-map-toolchain", scanner_prefix_map_toolchain, Separate, INVALID, INVALID, nullptr, NewDriverOnlyOption, DefaultVis, 0,
       "Remap paths within toolchain directory reported by dependency scanner", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-scanner-prefix-map", scanner_prefix_map, Separate, INVALID, INVALID, nullptr, FrontendOption | NewDriverOnlyOption, DefaultVis, 0,
       "Remap paths reported by dependency scanner", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<prefix=replacement>", nullptr)
OPTION(prefix_1, "-sdk", sdk, Separate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Compile against <sdk>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<sdk>", nullptr)
OPTION(prefix_1, "-serialize-breaking-changes-path", serialize_breaking_changes_path, Separate, INVALID, INVALID, nullptr, NoInteractiveOption | ArgumentIsPath | NewDriverOnlyOption, DefaultVis, 0,
       "Serialize breaking changes found by the API digester to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-serialize-debugging-options", serialize_debugging_options, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Always serialize options for debugging (default: only for apps)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-serialize-dependency-scan-cache", serialize_dependency_scan_cache, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "After performing a dependency scan, serialize the scanner's internal state.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-serialize-diagnostics-path=", serialize_diagnostics_path_EQ, Joined, INVALID, serialize_diagnostics_path, nullptr, FrontendOption | SwiftAPIDigesterOption | NoBatchOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-serialize-diagnostics-path", serialize_diagnostics_path, Separate, INVALID, INVALID, nullptr, FrontendOption | SwiftAPIDigesterOption | NoBatchOption | ArgumentIsPath | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Emit a serialized diagnostics file to <path>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-serialize-diagnostics", serialize_diagnostics, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput | CacheInvariant, DefaultVis, 0,
       "Serialize diagnostics in a binary format", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-serialize-module-interface-dependency-hashes", serialize_module_interface_dependency_hashes, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-serialize-parseable-module-interface-dependency-hashes", serialize_parseable_module_interface_dependency_hashes, Flag, INVALID, serialize_module_interface_dependency_hashes, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-serialized-path-obfuscate", serialized_path_obfuscate, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Remap source paths in debug info", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<prefix=replacement>", nullptr)
OPTION(prefix_1, "-show-diagnostics-after-fatal", show_diagnostics_after_fatal, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Keep emitting subsequent diagnostics after a fatal error", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sil-based-debuginfo", debug_on_sil, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Write the SIL into a file and generate debug-info to debug on SIL  level.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sil-debug-serialization", sil_debug_serialization, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Do not eliminate functions in Mandatory Inlining/SILCombine dead functions. (for debugging only)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sil-inline-caller-benefit-reduction-factor", sil_inline_caller_benefit_reduction_factor, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Controls the aggressiveness of performance inlining in -Osize mode by reducing the base benefits of a caller (lower value permits more inlining!)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<2>", nullptr)
OPTION(prefix_1, "-sil-inline-threshold", sil_inline_threshold, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Controls the aggressiveness of performance inlining", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<50>", nullptr)
OPTION(prefix_1, "-sil-stop-optzns-before-lowering-ownership", sil_stop_optzns_before_lowering_ownership, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Stop optimizing at SIL time before we lower ownership from SIL. Intended only for SIL ossa tests", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sil-unroll-threshold", sil_unroll_threshold, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Controls the aggressiveness of loop unrolling", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<250>", nullptr)
OPTION(prefix_1, "-sil-verify-all", sil_verify_all, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Verify SIL after each transform", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-sil-verify-none", sil_verify_none, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Completely disable SIL verification", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-skip-import-in-public-interface", skip_import_in_public_interface, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Skip the import statement corresponding to a module name when printing the public interface.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-skip-inherited-docs", skip_inherited_docs, Flag, INVALID, INVALID, nullptr, SwiftSymbolGraphExtractOption | FrontendOption | NoInteractiveOption | SupplementaryOutput | HelpHidden, DefaultVis, 0,
       "Skip emitting doc comments for members inherited through classes or default implementations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-skip-protocol-implementations", skip_protocol_implementations, Flag, INVALID, INVALID, nullptr, SwiftSymbolGraphExtractOption | FrontendOption | NoInteractiveOption | SupplementaryOutput | HelpHidden, DefaultVis, 0,
       "Skip emitting symbols that are implementations of protocol requirements or inherited from protocol extensions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-skip-synthesized-members", skip_synthesized_members, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftSymbolGraphExtractOption, DefaultVis, 0,
       "Skip members inherited through classes or default implementations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-solver-disable-shrink", solver_disable_shrink, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Disable the shrink phase of expression type checking", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-solver-expression-time-threshold=", solver_expression_time_threshold_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-solver-memory-threshold", solver_memory_threshold, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Set the upper bound for memory consumption, in bytes, by the constraint solver", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-solver-shrink-unsolved-threshold", solver_shrink_unsolved_threshold, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Set The upper bound to number of sub-expressions unsolved before termination of the shrink phrase", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-stack-promotion-limit", stack_promotion_limit, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Limit the size of stack promoted objects to the provided number of bytes.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-static-executable", static_executable, Flag, INVALID, INVALID, nullptr, 0, DefaultVis, 0,
       "Statically link the executable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-static-stdlib", static_stdlib, Flag, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Statically link the Swift standard library", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-static", static, Flag, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption | NoInteractiveOption, DefaultVis, 0,
       "Make this module statically linkable and make the output of -emit-library a static library.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-stats-output-dir", stats_output_dir, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | ArgumentIsPath, DefaultVis, 0,
       "Directory to write unified compilation-statistics files to", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-strict-concurrency=", strict_concurrency, Joined, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Specify the how strict concurrency checking will be. The value may be 'minimal' (most 'Sendable' checking is disabled), 'targeted' ('Sendable' checking is enabled in code that uses the concurrency model, or 'complete' ('Sendable' and other checking is enabled for all code in the module)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-strict-implicit-module-context", strict_implicit_module_context, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Enable the strict forwarding of compilation context to downstream implicit module dependencies", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-supplementary-output-file-map", supplementary_output_file_map, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | CacheInvariant, DefaultVis, 0,
       "Specify supplementary outputs in a file rather than on the command line", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-suppress-remarks", suppress_remarks, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Suppress all remarks", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-suppress-static-exclusivity-swap", suppress_static_exclusivity_swap, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Suppress static violations of exclusive access with swap()", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-suppress-warnings", suppress_warnings, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Suppress all warnings", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-swift-async-frame-pointer=", swift_async_frame_pointer_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "One of 'auto', 'always' or 'never'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-swift-module-cross-import", swift_module_cross_import, MultiArg, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 2,
       "Specify the cross import module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<moduleName> <crossImport.swiftoverlay>", nullptr)
OPTION(prefix_1, "-swift-module-file=", swift_module_file, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Specify Swift module input explicitly built from textual interface", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<name>=<path>", nullptr)
OPTION(prefix_2, "-swift-only", swift_only, Flag, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Only include APIs defined from Swift source", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-swift-version", swift_version, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Interpret input according to a specific Swift language version number", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<vers>", nullptr)
OPTION(prefix_1, "-switch-checking-invocation-threshold=", switch_checking_invocation_threshold_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-symbol-graph-minimum-access-level", symbol_graph_minimum_access_level, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | SupplementaryOutput | HelpHidden, DefaultVis, 0,
       "Include symbols with this access level or more when emitting a symbol graph", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<level>", nullptr)
OPTION(prefix_1, "-sysroot", sysroot, Separate, INVALID, INVALID, nullptr, ArgumentIsPath | FrontendOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Native Platform sysroot", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<sysroot>", nullptr)
OPTION(prefix_1, "-S", S, Flag, modes_Group, emit_assembly, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-tab-width", tab_width, Separate, code_formatting_Group, INVALID, nullptr, NoInteractiveOption | NoBatchOption, DefaultVis, 0,
       "Width of tab character.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-target-cpu", target_cpu, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Generate code for a particular CPU variant", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-target-min-inlining-version", min_inlining_target_version, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Require inlinable code with no '@available' attribute to back-deploy to this version of the '-target' OS", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-target-sdk-name", target_sdk_name, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Canonical name of the target SDK used for compilation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-target-sdk-version", target_sdk_version, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "The version of target SDK used for compilation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-target-variant-sdk-version", target_variant_sdk_version, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "The version of target variant SDK used for compilation", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-target-variant", target_variant, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption, DefaultVis, 0,
       "Generate 'zippered' code for macCatalyst that can run on the specified variant target triple in addition to the main -target triple", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_3, "--target=", target_legacy_spelling, Joined, INVALID, target, nullptr, FrontendOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-target", target, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleWrapOption | ModuleInterfaceOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Generate code for the given target <triple>, such as x86_64-apple-macos10.9", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<triple>", nullptr)
OPTION(prefix_1, "-tbd-compatibility-version=", tbd_compatibility_version_EQ, Joined, INVALID, tbd_compatibility_version, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-tbd-compatibility-version", tbd_compatibility_version, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "The compatibility_version to use in an emitted TBD file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<version>", nullptr)
OPTION(prefix_1, "-tbd-current-version=", tbd_current_version_EQ, Joined, INVALID, tbd_current_version, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-tbd-current-version", tbd_current_version, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "The current_version to use in an emitted TBD file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<version>", nullptr)
OPTION(prefix_1, "-tbd-install_name=", tbd_install_name_EQ, Joined, INVALID, tbd_install_name, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-tbd-install_name", tbd_install_name, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "The install_name to use in an emitted TBD file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-tbd-is-installapi", tbd_is_installapi, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "If the TBD file should indicate it's being generated during InstallAPI", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-test-dependency-scan-cache-serialization", debug_test_dependency_scan_cache_serialization, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "After performing a dependency scan, serialize and then deserialize the scanner's internal state.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-testable-import-module", testable_import_module, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Implicitly import the specified module with @testable", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-throws-as-traps", throws_as_traps, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Turn all throw sites into immediate traps", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-toolchain-stdlib-rpath", toolchain_stdlib_rpath, Flag, INVALID, INVALID, nullptr, HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Add an rpath entry for the toolchain's standard library, rather than the OS's", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-tools-directory", tools_directory, Separate, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild | ArgumentIsPath, DefaultVis, 0,
       "Look for external executables (ld, clang, binutils) in <directory>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<directory>", nullptr)
OPTION(prefix_1, "-trace-stats-events", trace_stats_events, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Trace changes to stats in -stats-output-dir", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-track-system-dependencies", track_system_dependencies, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Track system dependencies while emitting Make-style dependencies", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-trap-function", trap_function, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Lower traps to calls to this function instead of trap instructions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<name>", nullptr)
OPTION(prefix_1, "-triple", triple, Separate, INVALID, target, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-type-info-dump-filter=", type_info_dump_filter_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "One of 'all', 'resilient' or 'fragile'", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-typecheck-module-from-interface", typecheck_module_from_interface, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Treat the (single) input as a swiftinterface and typecheck it", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-typecheck", typecheck, Flag, modes_Group, INVALID, nullptr, FrontendOption | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Parse and type-check input file(s)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-typo-correction-limit", typo_correction_limit, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Limit the number of times the compiler will attempt typo correction to <n>", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-unavailable-decl-optimization=", unavailable_decl_optimization_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Specify the optimization mode for unavailable declarations. The value may be 'none' (no optimization) or 'complete' (code is not generated at all unavailable declarations)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<complete,none>", nullptr)
OPTION(prefix_1, "-update-code", update_code, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Update Swift code", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-use-clang-function-types", use_clang_function_types, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Use stored Clang function types for computing canonical types.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-use-frontend-parseable-output", use_frontend_parseable_output, Flag, INVALID, INVALID, nullptr, HelpHidden | NewDriverOnlyOption | CacheInvariant, DefaultVis, 0,
       "Emit parseable-output from swift-frontend jobs instead of from the driver", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-use-interface-for-module", use_interface_for_module, Separate, INVALID, INVALID, nullptr, NoDriverOption | SwiftAPIDigesterOption, DefaultVis, 0,
       "Prefer loading these modules via interface", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<name>", nullptr)
OPTION(prefix_1, "-use-jit", use_jit, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Register Objective-C classes as if the JIT were in use", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-use-ld=", use_ld, Joined, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Specifies the flavor of the linker to be used", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-use-malloc", use_malloc, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Allocate internal data structures using malloc (for memory debugging)", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-use-static-resource-dir", use_static_resource_dir, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Use resources in the static resource directory", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-use-tabs", use_tabs, Flag, code_formatting_Group, INVALID, nullptr, NoInteractiveOption | NoBatchOption, DefaultVis, 0,
       "Use tabs for indentation.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-user-module-version", user_module_version, Separate, INVALID, INVALID, nullptr, FrontendOption | ModuleInterfaceOption | NewDriverOnlyOption, DefaultVis, 0,
       "Module version specified from Swift module authors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<vers>", nullptr)
OPTION(prefix_1, "-validate-clang-modules-once", validate_clang_modules_once, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Don't verify input files for Clang modules if the module has been successfully validated or loaded during this build session", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-validate-tbd-against-ir=", validate_tbd_against_ir_EQ, Joined, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Compare the symbols in the IR against the TBD file that would be generated.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<level>", nullptr)
OPTION(prefix_1, "-value-recursion-threshold", value_recursion_threshold, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Set the maximum depth for direct recursion in value types", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-additional-file", verify_additional_file, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Verify diagnostics in this file in addition to source files", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-additional-prefix", verify_additional_prefix, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Check for diagnostics with the prefix expected-<PREFIX> as well as expected-", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-all-substitution-maps", verify_all_substitution_maps, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Verify all SubstitutionMaps on construction", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-apply-fixes", verify_apply_fixes, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Like -verify, but updates the original source file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-debug-info", verify_debug_info, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Verify the binary representation of debug output.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-emitted-module-interface", verify_emitted_module_interface, Flag, INVALID, INVALID, nullptr, NoInteractiveOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Check that module interfaces emitted during compilation typecheck", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-generic-signatures", verify_generic_signatures, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Verify the generic signatures in the given module", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<module-name>", nullptr)
OPTION(prefix_1, "-verify-ignore-unknown", verify_ignore_unknown, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Allow diagnostics for '<unknown>' location in verify mode", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-incremental-dependencies", verify_incremental_dependencies, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Enable the dependency verifier for each frontend job", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-verify-type-layout", verify_type_layout, JoinedOrSeparate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Verify compile-time and runtime type layout information for type", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<type>", nullptr)
OPTION(prefix_1, "-verify", verify, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption, DefaultVis, 0,
       "Verify diagnostics against expected-{error|warning|note} annotations", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_2, "-version", version, Flag, INVALID, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Print version information and exit", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-vfsoverlay=", vfsoverlay_EQ, Joined, INVALID, vfsoverlay, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-vfsoverlay", vfsoverlay, JoinedOrSeparate, INVALID, INVALID, nullptr, FrontendOption | ArgumentIsPath, DefaultVis, 0,
       "Add directory to VFS overlay file", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-visualc-tools-root", visualc_tools_root, Separate, INVALID, INVALID, nullptr, ArgumentIsPath | FrontendOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "VisualC++ Tools Root", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<root>", nullptr)
OPTION(prefix_1, "-visualc-tools-version", visualc_tools_version, Separate, INVALID, INVALID, nullptr, FrontendOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "VisualC++ ToolSet Version", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<version>", nullptr)
OPTION(prefix_1, "-v", v, Flag, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Show commands to run and use verbose output", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-concurrency", warn_concurrency, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Warn about code that is unsafe according to the Swift Concurrency model and will become ill-formed in a future language version", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-implicit-overrides", warn_implicit_overrides, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Warn about implicit overrides of protocol members", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-long-expression-type-checking=", warn_long_expression_type_checking_EQ, Joined, INVALID, warn_long_expression_type_checking, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-long-expression-type-checking", warn_long_expression_type_checking, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Warns when type-checking an expression takes longer than <n> ms", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-warn-long-function-bodies=", warn_long_function_bodies_EQ, Joined, INVALID, warn_long_function_bodies, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-long-function-bodies", warn_long_function_bodies, Separate, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Warns when type-checking a function takes longer than <n> ms", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<n>", nullptr)
OPTION(prefix_1, "-warn-on-editor-placeholder", warn_on_editor_placeholder, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Downgrade the editor placeholder error to a warning", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-on-potentially-unavailable-enum-case", warn_on_potentially_unavailable_enum_case, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Deprecated, will be removed in future versions", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-soft-deprecated", warn_soft_deprecated, Flag, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | HelpHidden, DefaultVis, 0,
       "Warn when soft-deprecated declarations are referenced", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-swift3-objc-inference-complete", warn_swift3_objc_inference_complete, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Deprecated, has no effect", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-swift3-objc-inference-minimal", warn_swift3_objc_inference_minimal, Flag, INVALID, INVALID, nullptr, FrontendOption | HelpHidden | DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Deprecated, has no effect", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warn-swift3-objc-inference", warn_swift3_objc_inference, Flag, INVALID, warn_swift3_objc_inference_complete, nullptr, FrontendOption | DoesNotAffectIncrementalBuild | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-warnings-as-errors", warnings_as_errors, Flag, warning_treating_Group, INVALID, nullptr, FrontendOption, DefaultVis, 0,
       "Treat warnings as errors", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-weak-link-at-target", weak_link_at_target, Flag, INVALID, INVALID, nullptr, FrontendOption | NoDriverOption | HelpHidden, DefaultVis, 0,
       "Weakly link symbols for declarations that were introduced at the deployment target. Symbols introduced before the deployment target are still strongly linked.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Werror", Werror, Separate, warning_treating_Group, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Treat this warning group as error", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<diagnostic_group>", nullptr)
OPTION(prefix_1, "-whole-module-optimization", whole_module_optimization, Flag, INVALID, INVALID, nullptr, FrontendOption | NoInteractiveOption, DefaultVis, 0,
       "Optimize input files together instead of individually", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-windows-sdk-root", windows_sdk_root, Separate, INVALID, INVALID, nullptr, ArgumentIsPath | FrontendOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Windows SDK Root", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<root>", nullptr)
OPTION(prefix_1, "-windows-sdk-version", windows_sdk_version, Separate, INVALID, INVALID, nullptr, FrontendOption | SwiftSymbolGraphExtractOption | SwiftAPIDigesterOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Windows SDK Version", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<version>", nullptr)
OPTION(prefix_1, "-wmo", wmo, Flag, INVALID, whole_module_optimization, nullptr, FrontendOption | NoInteractiveOption | HelpHidden, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-working-directory=", working_directory_EQ, Joined, INVALID, working_directory, nullptr, 0, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-working-directory", working_directory, Separate, INVALID, INVALID, nullptr, 0, DefaultVis, 0,
       "Resolve file paths relative to the specified directory", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<path>", nullptr)
OPTION(prefix_1, "-Wwarning", Wwarning, Separate, warning_treating_Group, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Treat this warning group as warning", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<diagnostic_group>", nullptr)
OPTION(prefix_1, "-Xcc", Xcc, Separate, INVALID, INVALID, nullptr, FrontendOption | SwiftSymbolGraphExtractOption | SwiftSynthesizeInterfaceOption, DefaultVis, 0,
       "Pass <arg> to the C/C++/Objective-C compiler", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<arg>", nullptr)
OPTION(prefix_1, "-Xclang-linker", Xclang_linker, Separate, INVALID, INVALID, nullptr, HelpHidden, DefaultVis, 0,
       "Pass <arg> to Clang when it is use for linking.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<arg>", nullptr)
OPTION(prefix_1, "-Xfrontend", Xfrontend, Separate, INVALID, INVALID, nullptr, HelpHidden, DefaultVis, 0,
       "Pass <arg> to the Swift frontend", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<arg>", nullptr)
OPTION(prefix_1, "-Xlinker", Xlinker, Separate, INVALID, INVALID, nullptr, DoesNotAffectIncrementalBuild, DefaultVis, 0,
       "Specifies an option which should be passed to the linker", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
OPTION(prefix_1, "-Xllvm", Xllvm, Separate, INVALID, INVALID, nullptr, FrontendOption | HelpHidden, DefaultVis, 0,
       "Pass <arg> to LLVM.", (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), "<arg>", nullptr)
OPTION(prefix_3, "--", _DASH_DASH, RemainingArgs, INVALID, INVALID, nullptr, FrontendOption | DoesNotAffectIncrementalBuild, DefaultVis, 0, nullptr, (std::array<std::pair<std::array<unsigned, 2>, const char*>, 1>{{ std::make_pair(std::array<unsigned, 2>{{0, 0}}, nullptr) }}), nullptr, nullptr)
#endif // OPTION

#ifdef SIMPLE_ENUM_VALUE_TABLE

struct SimpleEnumValue {
  const char *Name;
  unsigned Value;
};

struct SimpleEnumValueTable {
  const SimpleEnumValue *Table;
  unsigned Size;
};
static const SimpleEnumValueTable SimpleEnumValueTables[] = {};
static const unsigned SimpleEnumValueTablesSize = std::size(SimpleEnumValueTables);
#endif // SIMPLE_ENUM_VALUE_TABLE


