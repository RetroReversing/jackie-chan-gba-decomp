#include "common.h"

typedef struct { u8 pad[0x4600]; u8 a[1][0x100]; } Rec;
typedef struct { u8 pad0[2]; u8 count; u8 pad3[9]; u8 e[1]; } Tbl;
typedef struct { u16 x; u16 y; u16 z; u8 pad6; u8 m7; } Cell;
typedef struct Obj Obj;
struct Obj { u8 m0; u8 m1; u8 pad2[0x16]; u32 m18; u8 pad1C[0x68]; u16 *m84; u8 pad88[0x10]; Cell cells[8]; u8 mD8; };
s32 checkCollisionAt(s32, s32, s32, s32);
Tbl *spriteGetFrameData(void *, u32);
extern u32 gRelocBase;
extern u8 gRecordPool;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

static inline u8 *find_free(u32 h) {
    Tbl *t = spriteGetFrameData(&gRecordPool, h);
    u8 n = t->count;
    u8 *p;
    u8 i;
    if (n == 0)
        return 0;
    p = t->e;
    i = 0;
    do {
        if (*p == 0)
            return p;
        i++;
        p += 5;
    } while (i < n);
    return 0;
}

/**
 * Returns the cached value for the object's grid cell at (x, y, z). Positions are quantised to 1/32 steps; each object has eight cells, and a miss recomputes the value with checkCollisionAt and stores it in the cell. The value depends on the object's type and on any free table slot it claims.
 */
s32 lookupObjCell(Obj *obj, s32 x, s32 y, s32 z) {
    u32 qx = (u32)(x << 5) >> 0x10;
    u32 qy = (u32)(y << 5) >> 0x10;
    u32 qz = (u32)(z << 5) >> 0x10;
    Obj *ent;
    Cell *cell;

    if (obj->m1 == 3) {
        if ((s32)(obj->mD8 << 29) < 0)
            return checkCollisionAt(x, y, z, y + 0x2700);
        if (obj->m84)
            ent = (Obj *)resolve_entry(&obj->m84, &gRelocBase);
        else
            ent = 0;
        if (ent && ent->m1 != 4)
            return checkCollisionAt(x, y, z, (s32)&((Rec *)y)->a[find_free(ent->m18)[4]]);
    }
    cell = &obj->cells[(qx & 1) | ((qy & 1) << 1) | ((qz & 1) << 2)];
    if (cell->x != qx || cell->y != qy || cell->z != qz) {
        cell->x = qx;
        cell->y = qy;
        cell->z = qz;
        if (obj->m1 == 2 || obj->m1 == 4)
            cell->m7 = checkCollisionAt(x, y, z, y + ((find_free(obj->m18)[4] - 1) << 8));
        else
            cell->m7 = checkCollisionAt(x, y, z, y + 0x4700);
    }
    return cell->m7;
}
