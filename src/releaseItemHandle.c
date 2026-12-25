#include "common.h"

typedef struct { s32 id; u8 pad4[8]; u8 kind; u8 arg; } Spawn;
s32 createObjRecord(Spawn *spawn);
extern u32 gRelocBase;
typedef struct { u8 pad0[2]; u8 m2; } Rec;
static inline void f(u16 **slot) { u32 base = (u32)&gRelocBase; u16 *e = *slot; base = *(u32 *)base; if (e) e = (u16 *)(*e + base);  base = 0xFF; ((Rec *)e)->m2 = base; }
/**
 * Marks a spawn record as used by setting its first word to -1, creates the object it describes through
 * createObjRecord, sets that object's flag byte at offset 2 to 0xFF and returns the object's handle. Used
 * when an item is released from the item list. Every caller passes the second argument, but it isn't read.
 */
u16 *releaseItemHandle(Spawn *spawn, s32 param) {
    u16 *handle;
    spawn->id = -1;
    handle = (u16 *)createObjRecord(spawn); f(&handle);
    return handle;
}
