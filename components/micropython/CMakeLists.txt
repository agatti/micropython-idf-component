# You can inject compile-time definitions from here: entries contained in the
# "MICROPY_DEF_COMPONENT" variable, if present, are injected into the build
# environment when compiling the MicroPython interpreter.
set(MICROPY_DEF_COMPONENT MICROPY_ESPIDF_COMPONENT=1)

# And compiler flags can be injected from here: entries contained in the
# "MICROPY_COMPILE_COMPONENT" variable, if present, are injected into the
# compiler's command line to build the MicroPython interpreter with.
# set(MICROPY_COMPILE_COMPONENT -Werror)

# Leave the rest alone unless you've got some special requirements.
get_filename_component(MICROPY_DIR ${CMAKE_CURRENT_LIST_DIR}/micropython ABSOLUTE)
get_filename_component(MICROPY_PORT_DIR ${MICROPY_DIR}/ports/esp32 ABSOLUTE)
include(${MICROPY_PORT_DIR}/esp32_common.cmake)
