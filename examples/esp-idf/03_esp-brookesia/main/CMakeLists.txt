idf_component_register(
    SRCS "main.cpp"
    INCLUDE_DIRS ".")

target_compile_options(${COMPONENT_LIB} PUBLIC -Wno-missing-field-initializers)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fexceptions")

spiffs_create_partition_image(
    storage
    ../spiffs
    FLASH_IN_PROJECT
    SPIFFS_IMAGE_FLAGS="-b 4096 -p 256 -s 0x100000 -q"
)
