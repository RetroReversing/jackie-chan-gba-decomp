#include "common.h"

extern u8 D_08022A97[];

typedef struct Sprite {
    u8 pad0[0x15];
    u8 b15;
    u8 pad16[0xD];
    u8 b23;
} Sprite;
typedef struct Obj {
    u8 flags;
    u8 pad1;
    u8 b2;
    u8 pad3[5];
    u16 slot;
    u8 padA[6];
    s32 handle;
    u8 pad14[4];
    Sprite *sprite;
} Obj;
typedef struct Spawn {
    u8 pad0[0xC];
    u8 type;
    u8 arg;
} Spawn;
typedef struct TypeInfo {
    s32 w0;
    void (*draw)(Obj *);
    s32 classId;
} TypeInfo;
typedef struct ClassInfo {
    u16 size;
    u16 pad2;
    void (*init)(Obj *, u8);
    u8 pad8[8];
    void (*setup)(Obj *, Spawn *);
    u8 pad14[8];
} ClassInfo;

extern Obj *entityPoolAlloc(s32);
extern s32 handleCreate(Obj *);

extern TypeInfo gEntityKinds[];
extern Obj *gObjList[];
extern u16 gObjListCount;
extern ClassInfo gEntityTypes[];

#define dmaFill16(value, dst, count) \
{ \
    vu16 tmp = (value); \
    vu32 *dma = (vu32 *)0x040000D4; \
    dma[0] = (u32)&tmp; \
    dma[1] = (u32)(dst); \
    dma[2] = 0x81000000 | (count); \
    dma[2]; \
}

/**
 * Creates a new object from a spawn record. It allocates an object for the kind's class, zeroes it by
 * DMA, adds it to gObjList and gives it a handle. It then runs the class init and optional setup
 * callbacks, draws it if the kind has a draw callback, and copies the spawn argument into its sprite.
 * Returns the object's handle.
 */
s32 createObjRecord(Spawn *spawn) {
    u8 type = spawn->type;
    TypeInfo *info = &gEntityKinds[type];
    s32 classId = gEntityKinds[type].classId;
    Obj *obj = entityPoolAlloc(classId);

    gObjList[gObjListCount] = obj;
    dmaFill16(0, obj, gEntityTypes[classId].size >> 1);
    obj->slot = gObjListCount;
    gObjListCount = obj->slot + 1;
    obj->handle = handleCreate(obj);
    obj->flags |= 0x10;
    obj->b2 = *(u8 *)((u32)D_08022A97);
    gEntityTypes[classId].init(obj, type);
    if (gEntityTypes[classId].setup)
        gEntityTypes[classId].setup(obj, spawn);
    if (info->draw)
        info->draw(obj);
    { u8 v = spawn->arg; Sprite *p = obj->sprite; p->b15 = v; p->b23 = v; }
    return obj->handle;
}
