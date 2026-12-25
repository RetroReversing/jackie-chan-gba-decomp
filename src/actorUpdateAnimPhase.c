#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
u32 __udivsi3(u8, s32);                           /* extern */
u8 __umodsi3(u8, s32);                           /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} ActorRef;
typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0x2];
    u8 m8;
    u8 m9;
    char padA[0x1];
    u8 mB;
    u8 mC;
    char padD[0x1];
    u16 mE;
} SpriteState;
typedef struct {
    char pad0[0xC];
    u8 mC;
} SpriteFlags;

/**
 * Picks the walk or animation frame for an actor's sprite each frame. Bits 0
 * and 1 of the global flag byte at 0x03000BE7 choose which of the two phases
 * is running. Otherwise the frame index m8 advances in steps of 3, with the
 * phase (m8 % 3) taken from the global counter at 0x03000BE8. The 0x08 bit of
 * mC is cleared when the frame changes.
 */
void actorUpdateAnimPhase(void *actor) {
    s32 opk0_;
    u16 posX;
    u8 flags;
    s32 bit0;
    u8 frame;
    u8 flag1;
    u32 quotient;
    u8 newMC;
    void *sprite;
    void *spriteFlags;
    void *spriteFlags2;

    sprite = (((ActorRef *) actor)->m18);
    posX = (((SpriteState *) sprite)->mE);
    flags = *(u8 *)0x03000BE7;
    bit0 = 1 & flags;
    if (bit0 != 0) {
        (((SpriteState *) sprite)->m5) = 3U;
        spriteFlags = (((ActorRef *) actor)->m18);
        (((SpriteFlags *) spriteFlags)->mC) = (u8) (2 | (((SpriteFlags *) spriteFlags)->mC));
        if ((s32) (posX << 0x10) <= 0) {
            (((SpriteState *) sprite)->m5) = 0U;
            (((SpriteState *) sprite)->m4) = 0U;
            *(u8 *)0x03000BE7 &= 0xFE;
        }
    } else {
        flag1 = (opk0_ = 2, opk0_ &= flags);
        if (flag1 != 0) {
            (((SpriteState *) sprite)->m5) = 3U;
            spriteFlags2 = (((ActorRef *) actor)->m18);
            (((SpriteFlags *) spriteFlags2)->mC) = (u8) (0xFD & (((SpriteFlags *) spriteFlags2)->mC));
            if ((s32) (s16) posX > 0x45) {
                (((SpriteState *) sprite)->m5) = bit0;
                (((SpriteState *) sprite)->m4) = bit0;
                *(u8 *)0x03000BE7 &= 0xFD;
            }
        } else {
            (((SpriteState *) sprite)->m5) = flag1;
            (((SpriteState *) sprite)->m4) = flag1;
            frame = (((SpriteState *) sprite)->m8);
            quotient = __udivsi3(frame, 3);
            if ((u8)quotient == *(u8 *)0x03000BE8) {
                if (__umodsi3(frame, 3) != 1) {
                    (((SpriteState *) sprite)->m8) = (u8) (((u8)quotient * 3) + 1);
                    (((SpriteState *) sprite)->m9) = flag1;
                    (((SpriteState *) sprite)->mB) = flag1;
                    newMC = 0xF7 & (((SpriteState *) sprite)->mC);
                    goto block_11;
                }
            } else if (__umodsi3(frame, 3) == 1) {
                (((SpriteState *) sprite)->m8) = (u8) (((u8)quotient * 3) + 2);
                (((SpriteState *) sprite)->m9) = flag1;
                (((SpriteState *) sprite)->mB) = flag1;
                newMC = 0xF7 & (((SpriteState *) sprite)->mC);
block_11:
                (((SpriteState *) sprite)->mC) = newMC;
            }
        }
    }
}
