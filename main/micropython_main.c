#include <esp_system.h>

// This function name *must* match what has been set to MICROPY_ESP_IDF_ENTRY,
// otherwise the code won't link.
void micropython_app_main(void);

void app_main(void)
{
    // Perform any special initialisation here that should occur even before
    // the MICROPY_BOARD_STARTUP hook.

    // And then give control to MicroPython.
    micropython_app_main();

    // The interpreter isn't supposed to return.  Maybe in the future this can
    // be a possibility but for now, if you get here it's bad news.
    __builtin_unreachable();
}

#if 0

// If the exception handling mechanism encountered a fatal error, you can add
// your own shutdown procedure by providing your own definition for
// "nlr_jump_fail".  If not overridden, the existing implementation will reboot
// the board without any chance for you to clean up first.

void nlr_jump_fail(void *value) {
    esp_restart();
}

#endif
