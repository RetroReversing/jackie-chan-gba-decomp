#include "common.h"

void keyPollInput(void);
void VBlankIntrWait(void);
extern u16 gKeysPressed;

/**
 * Waits up to seconds seconds, counting 60 frames to the second, and returns early when a key is newly
 * pressed. Each frame it polls the keys and then waits for vblank. Its caller is creatureListScreen, which is
 * not yet named.
 */
void waitSecondsOrKeyPress(u16 seconds) {
    u16 second;
    u16 frame;

    for (second = 0; second < seconds; second++) {
        for (frame = 0; frame < 60; frame++) {
            keyPollInput();
            if (gKeysPressed != 0) {
                return;
            }
            VBlankIntrWait();
        }
    }
}
