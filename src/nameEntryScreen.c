#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; u8 padD; u16 mE; u8 pad10[2]; u16 m12; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;

u16 *objSpawnEntity(s32);
void waitFrames(s32);
void keyPollInput(void);
void objUpdateAll(void);
void spriteUpdateAll(void *, s32);

extern u8 gRecordPool;
extern u8 nameLetters[];
extern u16 gKeysPressed;
extern u32 gRelocBase;

static inline Obj *resolve(u16 *h) {
    u32 base = gRelocBase;
    if (h)
        h = (u16 *)(*h + base);
    return (Obj *)h;
}

static inline void set_anim(Spr *s, u8 v) {
    s->m8 = v;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

/**
 * Runs the three-letter name entry screen. It spawns a cursor and three letter sprites, then lets the
 * player cycle each letter through 26 letters with up and down and move the cursor with left and
 * right. Pressing A or Start on the last letter confirms, and the chosen letters are saved to
 * nameLetters. Called by runChoicePrompt.
 */
void nameEntryScreen(void) {
    Obj *letters[3];
    Obj *cursor;
    s32 run;
    u8 i;
    u8 sel;
    u8 *D_03003E18_p;
    Obj **slot;
    u32 k;

    cursor = (Obj *)objSpawnEntity(0xE);
    { u32 base; do { base = gRelocBase; } while (0); if (cursor) { cursor = (Obj *)(u32)*(u16 *)cursor; if ((u16)(u32)cursor & 0x10000) cursor = 0; cursor = (Obj *)((u32)cursor + base); } }
    cursor->m18->mE = 0x6E;
    cursor->m18->m12 = 0x7A;
    set_anim(cursor->m18, 1);
    for (i = 0; i < 3; i++) {
        { u32 base; u16 *h = objSpawnEntity(0xE); base = (u32)&gRelocBase; base = *(u32 *)base; do { do { do { if (h) { h = (u16 *)(u32)*h; if ((u16)(u32)h & 0x10000) h = 0; h = (u16 *)((u32)h + base); }  } while (0); } while (0); } while (0); k = i << 2; slot = (Obj **)((u8 *)letters + k); *slot = (Obj *)h;  }
        (*slot)->m18->mE = 0x6E + i * 13;
        (*slot)->m18->m12 = 0x82;
        (*slot)->m18->m9 = nameLetters[i];
    }
    run = -1;
    sel = 0;
    while (run) {
        cursor->m18->mE = 0x6E + sel * 13;
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        spriteUpdateAll(&gRecordPool, 0);
        if (((gKeysPressed & 1) || (gKeysPressed & 8)) && sel == 2) {
            cursor->m18->mC |= 0x10;
            waitFrames(1);
            objUpdateAll();
            spriteUpdateAll(&gRecordPool, 0);
            break;
        }
        if ((gKeysPressed & 1) || (gKeysPressed & 8)) {
            if (sel < 2)
                sel++;
        } else if (gKeysPressed & 2) {
            if (sel)
                sel--;
        } else if (gKeysPressed & 0x40) {
            if (++letters[sel]->m18->m9 == 0x1A)
                letters[sel]->m18->m9 = 0;
        } else if (gKeysPressed & 0x80) {
            slot = &letters[(u8)(k = sel)];
            if (--(*slot)->m18->m9 == 0xFF)
                (*slot)->m18->m9 = 0x19;
        }
    }
    for (i = 0; i < 3; i++) {
        nameLetters[i] = letters[i]->m18->m9;
        letters[i]->m18->mC |= 0x10;
    }
}
