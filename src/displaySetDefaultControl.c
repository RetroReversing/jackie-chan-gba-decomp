#include "common.h"

/** Sets the display control register to 0x1F40: every layer on, one-dimensional sprite tiles. */
void displaySetDefaultControl(void) {
    *(vu16 *)0x04000000 = 0x1F40;
}
