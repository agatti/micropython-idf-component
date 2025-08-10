cmake_minimum_required(VERSION 3.16)

# The board name, the same value to pass to BOARD=... when running make to build
# MicroPython as a stand-alone firmware.  Change this to suit your project's
# needs.
set(MICROPY_BOARD CUSTOM_ESP32S3)

# The board variant name, the same value to pass to VARIANT=... when running
# make to build MicroPython as a stand-alone firmware.
# set(MICROPY_BOARD_VARIANT ...)

# The directory where the MicroPython board configuration directories will be
# looked for.  Feel free to change this to suit your project's layout.
set(MPY_BOARDS_DIR ${CMAKE_CURRENT_SOURCE_DIR}/micropython)

# Leave this section alone unless you've got special requirements.  Also, make
# sure this bit appears *before* including tools/cmake/project.cmake from
# ESP-IDF and before you set the project name.
set(MPY_COMPONENT_ROOT ${CMAKE_CURRENT_SOURCE_DIR}/components/micropython)
set(MPY_SOURCE_ROOT ${MPY_COMPONENT_ROOT}/micropython)
set(MPY_ESP32_ROOT ${MPY_SOURCE_ROOT}/ports/esp32)
include(${MPY_COMPONENT_ROOT}/micropython.cmake)

# Add your project's root-level CMake rules here if needed.

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(micropython)
