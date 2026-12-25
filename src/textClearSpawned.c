#include "common.h"

/* Marks every spawned text object (bit 7 of +0x0C) and empties the list. */
typedef struct {
    u8 pad00[0xC];
    u8 flags;           /* 0x0C */
} TextObj;

extern u32 D_03003150;
extern TextObj *D_03002D68[];

void textClearSpawned(void) {
    u32 i;

    for (i = 0; i < D_03003150; i++) {
        D_03002D68[i]->flags |= 0x80;
    }
    D_03003150 = 0;
}
