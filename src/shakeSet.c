#include "common.h"

typedef struct { s32 x; s32 y; s32 time; } Shake;
extern Shake gShake;

/** Sets the three values of the screen shake. Nothing calls it. */
void shakeSet(s32 x, s32 y, s32 time) {
    gShake.x = x;
    gShake.y = y;
    gShake.time = time;
}
