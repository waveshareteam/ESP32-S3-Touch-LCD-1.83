# Board Manager supplies device selection. Apply each application's memory
# and clock settings last, including the PMU example's small flash profile.
set(board_defaults "components/gen_bmgr_codes/board_manager.defaults")
if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/${board_defaults}")
    set(SDKCONFIG_DEFAULTS "${board_defaults};sdkconfig.defaults")
endif()
