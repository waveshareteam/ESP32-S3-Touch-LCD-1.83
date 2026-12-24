# For more information about build system see
# https://docs.espressif.com/projects/esp-idf/en/latest/api-guides/build-system.html
# The following five lines of boilerplate have to be in your project's
# CMakeLists in this exact order for cmake to work correctly
cmake_minimum_required(VERSION 3.5)
include($ENV{IDF_PATH}/tools/cmake/project.cmake)
include(../common/board.cmake)
list(APPEND EXTRA_COMPONENT_DIRS "../common/board_display" "../common/board_audio")
add_compile_options(-Wno-error=attributes -Wno-error=cpp)
project(esp_brookesia_phone)
