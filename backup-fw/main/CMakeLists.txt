idf_component_register(SRCS "main.c"
                       PRIV_REQUIRES esp_wifi esp_netif esp_event nvs_flash esp_http_server
                                     app_update esp_partition spi_flash esp_timer bootloader_support mbedtls esp_driver_spi esp_driver_gpio esp_lcd)
