#include "common.h"

struct Obj06D40 { u8 pad0[0x14]; u8 flags; u8 pad15[7]; s16 h1C; };
struct Glob03003E30 { u8 pad0[0x14]; struct Obj06D40 *a; struct Obj06D40 *b; };
struct Arg06D40 { u8 pad0[0x20]; void (*cb20)(void); void (*cb24)(void); };
extern struct Glob03003E30 gSpriteTable;
extern void (*gObjDoneHook)(void);
extern s32 gFadeTimer;
void tickFadeTimer(void);
void spriteFadeNextStep(void);
void spriteFadeDone(void);


/**
 * Starts a two-sprite fade on the two entries in gSpriteTable: it sets flag 0x04 and clears flag 0x02
 * on both, and sets their scale. It installs the done hook and starts a two-frame countdown in
 * gFadeTimer that tickFadeTimer runs each frame.
 */
void startSpriteFade(struct Arg06D40 *fade) {
    gSpriteTable.a->flags |= 4;
    gSpriteTable.b->flags |= 4;
    gSpriteTable.a->flags &= 0xFD;
    gSpriteTable.b->flags &= 0xFD;
    gSpriteTable.a->h1C = 0x800;
    gSpriteTable.b->h1C = 4;
    gObjDoneHook = spriteFadeDone;
    {
        s32 n = 2;
        void (*cb)(void) = spriteFadeNextStep;
        gFadeTimer = n;
        fade->cb24 = cb;
    }
    fade->cb20 = tickFadeTimer;
}
