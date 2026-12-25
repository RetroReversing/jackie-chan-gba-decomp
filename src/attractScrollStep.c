#include "common.h"

extern void sub_08000C28(void *, void *);
extern void cameraUpdateScroll(u32, u32, u32);
extern u32 gCamX;
extern u32 gCamY;

/**
 * Per-frame step for the attract scene: advances gCamY by 0x60, clamps the camera position through
 * sub_08000C28, and passes it to cameraUpdateScroll. Installed with
 * setCurrentEntryValue(attractScrollStep).
 */
void attractScrollStep(void)
{
    gCamY += 0x60;
    sub_08000C28(&gCamX, &gCamY);
    cameraUpdateScroll(gCamX, gCamY, 4);
}
