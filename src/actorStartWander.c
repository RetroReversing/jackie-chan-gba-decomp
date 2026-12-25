#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Anim;
typedef struct { u8 pad0[0x18]; Anim *m18; } Sub;
typedef struct Arg { u8 pad0[0x18]; Anim *m18; u8 pad1C[4]; void (*m20)(struct Arg *); void (*m24)(void); u8 pad28[0x40]; s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *m84; } Arg;
extern u32 gRelocBase;
extern u8 gActorWanderAnims[];
extern void objRunAltCallback(Arg *);
extern void actorPickRandomSpot(void);
static inline void SetAnim(Anim *a, u8 n) {
    if (a->m8 != n) { a->m8 = n; a->m9 = 0; a->mB = 0; a->mC &= 0xF7; }
}
/**
 * Puts an actor into its wandering state: sets its walk timer, picks the animation (from
 * gActorWanderAnims) based on whether it is attached to a linked sprite, and installs
 * actorPickRandomSpot as the next-goal callback. If the actor has a linked sprite, that sprite is also
 * set to animation 2.
 */
void actorStartWander(Arg *actor) {
 u16 **linkField; u32 linkedObj; u32 relocBase; u32 *relocBasePtr;
 do {
do {
do {
linkField = &actor->m84; relocBasePtr = &gRelocBase; linkedObj = (u32)*linkField; do { relocBase = *relocBasePtr; } while (0);
} while (0);
} while (0);
} while (0);
 if (linkedObj) { linkedObj = *(u16 *)linkedObj; if (linkedObj & 0x10000) relocBase = 0; linkedObj += relocBase; }
 do {
do {
do {
actor->m68 = 0x350; actor->m70 = 0;
} while (0);
} while (0);
do {
SetAnim(actor->m18, gActorWanderAnims[*linkField ? 5 : 4]);
} while (0);
} while (0);
 if (*linkField) SetAnim(((Sub *)linkedObj)->m18, 2);
 do { do { do {
 actor->m24 = actorPickRandomSpot; actor->m20 = objRunAltCallback; actor->m20(actor);
 } while (0); } while (0); } while (0);
}
