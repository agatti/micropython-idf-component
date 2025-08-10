// This definition must be present, and its value has to match the function name
// you plan to use for MicroPython's entry point.  MicroPython *does not* export
// the entry point function via a headerfile (on purpose), so you will have to
// provide the function prototype yourself.  It's a void function with no
// arguments - it cannot be easier than that.
//
// In this case the main source file will need to contain
// "extern void micropython_app_main(void);" and then you can call that function
// whenever you're ready to give up control to the interpreter.

#define MICROPY_ESP_IDF_ENTRY micropython_app_main

// The usual board-level configuration bits must be put here.

#define MICROPY_HW_BOARD_NAME "Custom ESP32S3"
#define MICROPY_HW_MCU_NAME   "ESP32S3"
