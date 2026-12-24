idf_component_register(SRCS "board_audio.c" INCLUDE_DIRS "."
                       REQUIRES esp_driver_i2s
                       PRIV_REQUIRES esp_board_manager)
