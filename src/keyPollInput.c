#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
/*
 * Reads the GBA key input register once per frame. The register is active low,
 * so it is inverted first: a set bit means the key is held. Keys that were not
 * held last frame are stored in gKeysPressed, and the current state becomes
 * gKeysHeld for the next frame.
 */
void keyPollInput(void) {
    u16 keysHeld = *(volatile u16 *)0x04000130 ^ 0x3FF;
    *(s16 *)0x03004FD0 = keysHeld & ~*(u16 *)0x03004FD4;
    *(u16 *)0x03004FD4 = keysHeld;
}
