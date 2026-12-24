idf_component_register(
    SRCS "main.cpp"
    INCLUDE_DIRS "."
    PRIV_REQUIRES board_display board_audio esp_board_manager apps nvs_flash esp_driver_gpio esp_driver_uart)

target_compile_options(${COMPONENT_LIB} PUBLIC -Wno-missing-field-initializers)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fexceptions")

spiffs_create_partition_image(
    storage
    ../spiffs
    FLASH_IN_PROJECT
    SPIFFS_IMAGE_FLAGS="-b 4096 -p 256 -s 0x100000 -q"
)
