#include "common.h"

typedef struct {
    u8 b0 : 4;
    u8 b4 : 1;
    u8 pad1[0x17];
    u8 *record;
    u8 pad1c[4];
    void (*callback)(void);
    u8 pad24[4];
    u8 c0 : 1;
    u8 c1 : 1;
    u8 pad29[0xB];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0xC];
    s32 timer;
} Obj;

u8 *poolAllocRecord(s32, s32);
void objStartFadeIn(void);

/* Sets up a timed object: clears the four motion words, allocates a 0x1D-byte record from pool 0x03004B20 (stored at 0x18), sets the record's byte 0x15 to 3, starts the timer at 0x3C and installs objStartFadeIn as the callback. */
void objInitPoolRecordTimed(Obj *obj) {
    obj->unk34 = 0;
    obj->unk38 = 0;
    obj->unk3C = 0;
    obj->unk40 = 0;
    obj->record = poolAllocRecord(0x1D, 0x03004B20);
    obj->b4 = 0;
    obj->c1 = 0;
    obj->timer = 0x3C;
    obj->record[0x15] = 3;
    obj->callback = objStartFadeIn;
}
