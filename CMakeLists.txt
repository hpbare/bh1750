if(ESP_PLATFORM)
    idf_component_register(
        SRCS "bh1750.c" "port/ESP/bh1750_esp.c"
        INCLUDE_DIRS "include" "port/ESP/include"
        REQUIRES esp_driver_i2c
    )
else()
    add_library(bh1750 STATIC bh1750.c)
    target_include_directories(bh1750 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
endif()
