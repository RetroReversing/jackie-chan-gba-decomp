#include "common.h"

typedef struct { u8 pad0[8]; s32 unk8; u8 unkC; u8 padD[0xB]; } Obj;
typedef struct { u8 pad0[4]; s32 count; u8 pad8[0x608]; Obj objs[1]; } Mgr;
typedef struct { u8 b[8]; } Src;
typedef struct { u8 head[0x100]; u8 next[0x100]; Src src[1]; } Level;
typedef struct { s32 kind; s32 unk4; s32 unk8; } TypeInfo;
typedef struct { void (*init)(Obj *, Mgr *); u8 pad4[0x18]; } KindInfo;
extern TypeInfo objTypeTable[];
extern KindInfo gObjKindTable[];
void objSetupFromRecord(Obj *, Src *, u32, s32);

/**
 * Spawns every object record in a level into the object manager. The level
 * stores its records in 256 buckets: head[i] starts a chain linked through
 * next[]. Each record is placed in the next manager slot, set up by objSetupFromRecord,
 * and given its kind's init function if it has one. Stores the count in
 * mgr->count and returns it.
 */
s32 levelSpawnObjects(Level *level, Mgr *mgr, s32 arg2) {
    s32 count = 0;
    u32 bucket;
    u8 srcIdx;
    Obj *obj;
    Src *src;
    s32 kind;

    for (bucket = 0; bucket < 0x100; bucket++) {
        for (srcIdx = level->head[bucket]; srcIdx != 0xFF; srcIdx = level->next[srcIdx]) {
            src = &level->src[srcIdx];
            obj = &mgr->objs[count];
            count++;
            objSetupFromRecord(obj, src, bucket, arg2);
            kind = objTypeTable[obj->unkC].kind;
            obj->unk8 = -1;
            if (gObjKindTable[kind].init != 0) {
                gObjKindTable[kind].init(obj, mgr);
            }
        }
    }
    mgr->count = count;
    return count;
}
