# The board's manifest doesn't require any special handling.  Interpolated
# variables should be set to the proper values as if the board configuration
# was still inside MicroPython's "/ports/esp32/boards/..." directory.

include("$(PORT_DIR)/boards/manifest.py")