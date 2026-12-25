#include "common.h"

extern u8 D_08022A97[];

typedef struct {
    u8 flags;
    u8 pad1;
    u8 kind;
    u8 pad3[5];
    u16 id;
    u8 padA[6];
    s32 handle;
} Obj;
typedef void (*InitFn)(Obj *, s32);
typedef void (*SpawnFn)(Obj *);
typedef struct {
    u32 pad0;
    SpawnFn onSpawn;
    u32 type;
} Entry;
typedef struct {
    u16 size;
    u16 pad2;
    InitFn init;
    u8 pad8[0x14];
} Type;
Obj *entityPoolAlloc(s32);
s32 handleCreate(Obj *);

extern Obj *gObjList[];
extern u16 gObjListCount;
extern Entry gEntityKinds[];
extern Type gEntityTypes[];

/**
 * Spawns the entity at gEntityKinds[entryIndex]. Allocates an object of the entry's type, clears its
 * memory with a DMA3 copy sized from the type, adds it to gObjList with an id and a handle, runs the
 * type's init, then calls the entry's onSpawn if there is one. Returns the new object's handle.
 */
s32 objSpawnEntity(s32 entryIndex) {
    Entry *entry;
    u32 typeIndex;
    Obj *obj;

    entry = &gEntityKinds[entryIndex];
    typeIndex = gEntityKinds[entryIndex].type;
    obj = entityPoolAlloc(typeIndex);
    gObjList[gObjListCount] = obj;
    {
        vu16 zero = 0;
        vu32 *dma3 = (vu32 *)0x040000D4;
        dma3[0] = (u32)&zero;
        dma3[1] = (u32)obj;
        dma3[2] = (gEntityTypes[typeIndex].size >> 1) | 0x81000000;
        dma3[2];
    }
    obj->id = gObjListCount;
    gObjListCount++;
    obj->handle = handleCreate(obj);
    obj->flags |= 0x10;
    obj->kind = *(u8 *)((u32)D_08022A97);
    gEntityTypes[typeIndex].init(obj, entryIndex);
    if (entry->onSpawn != 0)
        entry->onSpawn(obj);
    return obj->handle;
}
