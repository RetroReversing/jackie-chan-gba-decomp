#include "common.h"

void cameraUpdateScroll(s32, s32, s32);
void clampPosToBounds(s32 *, s32 *);
extern u16 gKeysHeld;
extern u16 gKeysPressed;
extern s32 gCamX;
extern s32 gCamY;

/**
 * Moves the camera from the held keys each frame: the D-pad moves it by 0x100 units, and the A button
 * (bit 0) makes the step four times larger. It clamps the position to the stage bounds, applies it to the
 * sprite scroll, and clears the key state for the next frame.
 */
void cameraHandleInput(void) {
    s32 step = 0x100;

    if (gKeysHeld & 1)
        step <<= 2;
    if (gKeysHeld & 0x20)
        gCamX -= step;
    else if (gKeysHeld & 0x10)
        gCamX += step;
    if (gKeysHeld & 0x40)
        gCamY -= step;
    else if (gKeysHeld & 0x80)
        gCamY += step;
    clampPosToBounds(&gCamX, &gCamY);
    cameraUpdateScroll(gCamX, gCamY, 4);
    gKeysPressed = 0;
    gKeysHeld = 0;
}
