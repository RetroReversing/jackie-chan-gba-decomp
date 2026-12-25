#include "common.h"

typedef struct { u8 pad0[0x150]; u8 f150; u8 f151; u8 f152; u8 f153[3]; } Save;
typedef struct { u8 pad0[0x1C]; u16 f1C; } Obj;
extern Save D_03003C90;
extern u8 D_03003E80;
extern u8 D_03003E10;
extern u8 idleRateShift;
extern u8 nameLetters[];

/**
 * Restores the live game state from gSaveSnapshot when the snapshot holds a save (its first byte is
 * nonzero). It copies the snapshot's stage and saved bytes, then sets the object's field at +0x1C to
 * 2. It returns -1 when it restored a save and 0 when there is none; it is reached only through a
 * pointer.
 */
s32 loadSaveSnapshot(Obj *obj) {
    s32 result = -1;
    u8 idx;

    if (D_03003C90.f150 != 0) {
        D_03003E80 = D_03003C90.f150;
        D_03003E10 = D_03003C90.f151;
        idleRateShift = D_03003C90.f152;
        for (idx = 0; idx < 3; idx++)
            nameLetters[idx] = D_03003C90.f153[idx];
        obj->f1C = 2;
    } else {
        result = 0;
    }
    return result;
}
