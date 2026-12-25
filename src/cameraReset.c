#include "common.h"

extern s32 gCamX;
extern s32 gCamY;

/**
 * Resets the camera origin to (0, 0) by clearing gCamX and gCamY. The attract-scene sequence calls it
 * before a scene starts so the view begins at the top-left of the stage.
 */
void cameraReset(void) {
    gCamX = 0;
    gCamY = 0;
}
