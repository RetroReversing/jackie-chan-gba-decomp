#include "common.h"

void actorStartShortWaitState(void);
void actorAnimCountdownTick(void);
void actorSnapToBound(void);
void objNoopHookH(void);
void actorSetSpriteDelay(void);
void actorNoopState(void);
void setCmdByte(s32);
void actorInitFromDef(void *, const void *);
extern u8 D_083C5298[];

typedef struct {
    u8 m0_0:4;
    u8 m0_4:1;
    u8 m0_5:3;
    u8 pad1[0x1F];
    void (*m20)(void);
    u8 pad24[5];
    u8 m29;
    u8 pad2A[0xA];
    void (*m34)(void);
    void (*m38)(void);
    void (*m3C)(void);
    void (*m40)(void);
    u8 pad44[0x4C];
    void (*m90)(void);
} Obj;

/**
 * Initialises an actor's state. It installs the four state callbacks, sets up its sprite from the
 * D_083C5298 record table, clears one flag, and sets the update and draw hooks. It is reached through
 * a pointer, not a direct call.
 */
void actorInitSprite(Obj *actor) {
    actor->m34 = actorSnapToBound;
    actor->m38 = objNoopHookH;
    actor->m3C = actorSetSpriteDelay;
    actor->m40 = actorNoopState;
    actorInitFromDef(actor, D_083C5298);
    actor->m0_4 = 0;
    actor->m29 |= 4;
    actor->m90 = actorAnimCountdownTick;
    actor->m20 = actorStartShortWaitState;
    setCmdByte(0x2C);
}
