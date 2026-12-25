#include "common.h"

void screenRunUntilBPressed(const void *);
extern u8 D_08022B20[];
void actorTickTimersAndInput(void);
typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Anim;
typedef struct { u8 pad0[0x18]; Anim *anim; u8 pad1C[4]; void (*func)(void); } Obj;
static inline void SetAnim(Obj *o, u8 n) {
    Anim *a = o->anim;
    a->m8 = n;
    a->m9 = 0;
    a->mB = 0;
    a->mC &= 0xF7;
}
/**
 * Advances the player's block animation from its current state to the next one in the 0x33/0x35/0x37
 * chain, then sets the object's per-frame callback to actorTickTimersAndInput. Any other state shows the
 * "Player_Block(): Unknown sequence" message on screen and halts.
 */
void playerBlockNextAnim(Obj *o) {
    u8 n;
    switch (o->anim->m8) {
    case 0x33:
        n = 0x34;
        break;
    case 0x35:
        n = 0x36;
        break;
    case 0x37:
        n = 0x38;
        break;
    default:
        screenRunUntilBPressed(D_08022B20);
        for (;;) {
        }
    }
    SetAnim(o, n);
    o->func = actorTickTimersAndInput;
}
