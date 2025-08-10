set(SDKCONFIG_DEFAULTS
    # If you need to customise the configuration set, you can include pre-baked
    # fragments provided by MicroPython itself.  Keep in mind that to reference
    # MicroPython's "/ports/esp32" directory you have to use ${MPY_ESP32_ROOT}
    # instead.
    ${MPY_ESP32_ROOT}/boards/sdkconfig.base
    ${MPY_ESP32_ROOT}/boards/sdkconfig.usb
    ${MPY_ESP32_ROOT}/boards/sdkconfig.ble
    ${MPY_ESP32_ROOT}/boards/sdkconfig.240mhz
    ${MPY_ESP32_ROOT}/boards/sdkconfig.spiram_sx
    ${MPY_ESP32_ROOT}/boards/sdkconfig.spiram_oct
    
    # This should be the last entry in the list - leave the name as it is.
    ${CMAKE_BINARY_DIR}/sdkconfig.board
)

# And the usual configuration entries follow.

set(IDF_TARGET esp32s3)
set(MICROPY_PY_BTREE OFF)