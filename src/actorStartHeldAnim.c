#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 anim;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags; /* bit 3 and bit 4 are cleared by this code; bits 0-2 and 5-7 are unused here */
} Sprite;
typedef struct Obj Obj;
struct Obj {
    u8 f0 : 1;
    u8 f1 : 7;
    u8 pad1[2];
    u8 state;
    u8 flag;
    u8 pad5[0x13];
    Sprite *sprite;
    u8 pad1C[8];
    void *cb;
};
extern u32 gRelocBase;
extern s32 D_03003E8C;
extern s32 D_03003E78;
extern u8 gCmdByte;
extern s32 blockPoolAlloc(s32);
extern void sub_08003CA4(s32, s32);
extern void actorRepeatCountdownCb(void);
extern s32 D_03000A98;

static inline s32 valid(u8 v) {
    s32 r = 0;
    if (v != 0xFF)
        r--;
    return r;
}

static inline void *resolveA(u16 **slot, u32 *anchor) {
    u32 e = (u32)*slot; u32 base; do { base = *anchor; } while (0); if (e) { e = *(vu16 *)e; e += base; } return (void *)e;
}

/**
 * Starts the held actor's animation when the gate words at 0x03003E8C and 0x03003E78 are clear and
 * gCmdByte holds a valid animation id (not 0xFF). It clears the sprite flags on the current actor and
 * on the held actor, sets the held actor's animation to gCmdByte from frame 0, allocates a 256-byte
 * block into gHeldObj, and hands the actor to actorRepeatCountdownCb. Called once per frame by
 * easeSpriteFrame.
 */
void actorStartHeldAnim(void) {
    Obj *held;
    u32 base;
    s32 animId;
    s32 flagMask;
    s32 startFrame;

    if (*(s32 *)0x03003E8C == 0 && (startFrame = *(s32 *)0x03003E78) == 0) {
        animId = *(vu8 *)0x03000AA0;
        if (valid((u8)animId)) {
            do { do {
            { u16 **slot = (u16 **)0x03003E1C; u8 *flags; base = (u32)&gRelocBase; flags = (u8 *)((Obj *)resolveA(slot, (u32 *)base))->sprite + 0xC; flagMask = 0xEF; *flags = flagMask & *flags; } } while (0);
            do { do { { u32 entry = *(u32 *)0x03000A58; base = *(u32 *)base; if (entry) { entry = *(u16 *)entry; if (entry & 0x10000) entry = 0; entry += base; } held = (Obj *)entry; } } while (0); } while (0);
            { u8 *flags = (u8 *)held->sprite + 0xC; *flags = flagMask & *flags; }
            { Sprite *sprite = held->sprite; sprite->anim = animId; sprite->frame = startFrame; sprite->timer = startFrame; *((u8 *)sprite + 0xC) &= 0xF7; } } while (0);
            {
                s32 flagValue;
                void *cbPtr;
                s32 blockSize;
                cbPtr = actorRepeatCountdownCb;
                flagValue = 1;
                blockSize = flagValue << 8;
                do { held->state = 0xC2; } while (0);
                do { do { held->flag = flagValue; } while (0); } while (0);
                do { do { held->cb = cbPtr; } while (0); } while (0);
                do { animId = 0x03000A98; } while (0);
                *(s32 *)animId = blockPoolAlloc(blockSize);
            }
            sub_08003CA4(*(s32 *)0x03000A98, 2);
            do { do { held->f0 = 0; } while (0); } while (0);
            { u8 *flags = (u8 *)held->sprite + 0xC; flagMask &= *flags; *flags = flagMask; }
        }
    }
}
