#include "common.h"

extern u8 *gRelocBase;
extern u16 *gCurActorRef;
extern void *actorSpawnChildSprite(s32, void *, s32, s32, s32);
extern void actorUpdateOrderFlag(void *, u16 *);
extern void actorBeginTargetCheck(void);

struct Obj18 { u8 pad[0xC]; u8 f; };
struct Obj { u8 pad[0x18]; struct Obj18 *p18; u8 pad2[4]; void (*p20)(void); };
struct New { u8 pad[0x68]; s32 x68; };

/**
 * Per-frame callback for an actor waiting on an effect flag. When bit 0x08 of the flag byte at +0x18
 * +0xC is set, it spawns effect 0x76 at the current actor record, sets its +0x68 timer to 0x300, and
 * switches the actor's callback to actorBeginTargetCheck. Installed by actorStartEffectWait.
 */
void actorCheckEffectFlag(struct Obj *obj) {
    u16 **actorSlot;
    u8 **relocBasePtr;
    u32 actorRec;
    u8 *relocBase;
    struct New *effect;
    actorSlot = &gCurActorRef;
    relocBasePtr = &gRelocBase;
    actorRec = (u32)*actorSlot;
    do { relocBase = *relocBasePtr; } while (0);
    if (actorRec != 0) {
        actorRec = *(u16 *)actorRec;
        if (actorRec & 0x10000)
            actorRec = 0;
        actorRec += (u32)relocBase;
    }
do {
do {
do {
do {
    if (8 & obj->p18->f) {
        effect = actorSpawnChildSprite(0x76, obj, 0x14, 0x23, 0);
        actorUpdateOrderFlag(effect, (u16 *)actorRec);
        effect->x68 = 0x300;
        obj->p20 = actorBeginTargetCheck;
    }
} while (0);
} while (0);
} while (0);
} while (0);
}
