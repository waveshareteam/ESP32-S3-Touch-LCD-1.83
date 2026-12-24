idf_component_register(SRCS "main.cpp"
                    "port_axp2101.cpp"
                    INCLUDE_DIRS "."
                    PRIV_REQUIRES esp_driver_i2c esp_board_manager gen_bmgr_codes)
