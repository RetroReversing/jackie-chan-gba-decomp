#include "common.h"

extern void tickFadeTimer();
extern void objSetCmd16AndInstallStep();
extern void objStartFadeTaskAlt3();

struct Obj {
    u8 pad0[0x14];
    u8 m14;
    u8 pad15[3];
    u8 m18;
    u8 pad19[3];
    u16 m1C;
    u16 m1E;
};
struct G { u8 pad0[0x18]; struct Obj *m18; };
struct Arg { u8 pad0[0x20]; void *m20; void *m24; };
extern struct G gSpriteTable;
extern void *gObjDoneHook;
extern s32 gFadeTimer;

/**
 * Starts a fade on the sprite in gSpriteTable.m18: it sets flag bits 0x04 and 0x02 on the sprite, sets
 * two 16-bit fields to 0x50 and 0x40, and installs objStartFadeTaskAlt3 as the done hook. It also starts a
 * two-frame countdown in gFadeTimer, queues objSetCmd16AndInstallStep as the next callback, and sets tickFadeTimer
 * as the current one.
 */
void startSingleSpriteFade(struct Arg *fade) {
    gSpriteTable.m18->m14 |= 4;
    gSpriteTable.m18->m18 |= 4;
    gSpriteTable.m18->m14 |= 2;
    gSpriteTable.m18->m18 |= 2;
    gSpriteTable.m18->m1C = 0x50;
    gSpriteTable.m18->m1E = 0x40;
    gObjDoneHook = objStartFadeTaskAlt3;
    {
    s32 fadeFrames = 2;
    void *nextCb = objSetCmd16AndInstallStep;
    gFadeTimer = fadeFrames;
    fade->m24 = nextCb;
    }
    fade->m20 = tickFadeTimer;
}
