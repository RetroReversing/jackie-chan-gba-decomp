#include "common.h"

typedef struct Sub18 { u8 pad0[0xC]; u8 unkC; } Sub18;
typedef struct Actor {
    u8 pad0[0x18];
    Sub18 *unk18;
    u8 pad1C[4];
    void (*state)(struct Actor *);
    u8 pad24[4];
    u8 bit0:1; u8 bit1:1; u8 bit2:1; u8 bit3:1; u8 bit4:1; u8 bit5:1; u8 bit6:1; u8 bit7:1;
    u8 pad29[0x1B];
    s32 unk44;
    u8 pad48[0x10];
    u32 unk58;
    u32 unk5C;
    u8 pad60[8];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    u8 pad74[0x6C];
    s32 unkE0;
} Actor;

extern u16 *gCurActorRef;
extern u32 gRelocBase;
s32 randNext(void);
s32 randModulo(s32, s32);
u8 actorCompareTarget(Actor *, Actor *, s32, s32, s32, s32);
void actorBeginHoldState(Actor *);
void objEnterAnimStep14(Actor *);
void objBeginRandomPick(Actor *);
void actorStartStateSeven(Actor *);

/**
 * Per-frame state chooser for an actor that tracks the current target. It compares the actor's
 * position with the target's and switches the actor's state to the matching handler, or steers it
 * by setting its facing and velocity fields. Nothing is returned; the next state is stored in
 * actor->state.
 */
void actorChooseNextState(Actor *actor) {
    u16 **targetSlot = &gCurActorRef;
    u32 *relocBaseRef = &gRelocBase;
    Actor *target = (Actor *)*targetSlot;
    u32 relocBase;
    u8 result;

    do { relocBase = *relocBaseRef; } while (0);
    if (target != NULL) {
        target = (Actor *)(u32)*(u16 *)target;
        if ((u32)target & 0x10000)
            target = 0;
        target = (Actor *)((u32)target + relocBase);
    }

    actor->unk68 = 0;
    actor->unk70 = 0;
    if (actor->unk5C < target->unk5C && (actor->unk18->unkC & 1)) {
        actor->state = objEnterAnimStep14;
        return;
    }
    if (*(volatile u32 *)&actor->unk5C > target->unk5C && !(actor->unk18->unkC & 1)) {
        actor->state = objEnterAnimStep14;
        return;
    }
    if (target->unkE0 != 0) {
        if (randModulo(randNext(), 4) == 0 && !actorCompareTarget(actor, target, 0x46, 5, 0, 0)) {
            actor->state = actorStartStateSeven;
            return;
        }
    }
    if (actor->unk44 != 0 && !actorCompareTarget(actor, target, 2, 4, 0x3C, 0)) {
        actor->state = actorBeginHoldState;
        return;
    }
    result = actorCompareTarget(actor, target, 0x1E, 4, 0, 0);
    if (result == 0) {
        actor->state = objBeginRandomPick;
        return;
    }
    if (result & 1) {
        actor->bit3 = 1;
        actor->unk68 = 0x80;
    } else if (result & 2) {
        actor->bit3 = 0;
        actor->unk68 = 0x80;
    }
    if (result & 8) {
        if (!(actor->unk58 & 0x1000)) {
            actor->bit5 = 0;
            actor->unk70 = 0x80;
        }
    } else if (result & 4) {
        if (!(actor->unk58 & 0x800)) {
            actor->bit5 = 1;
            actor->unk70 = 0x80;
        }
    }
}
