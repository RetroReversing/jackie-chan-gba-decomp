#include "common.h"

extern u8 D_080220D4[];
extern u8 D_0802268C[];

typedef struct {
    u16 map;
    u16 m2;
    u16 m4;
    u16 m6;
    u8 m8;
    s32 entity;
} StageDef;

void sceneSelectTable(void);
void objSpawnEntity(s32);
s32 levelLoad(u8, void *);
void mapScanCameraCells(s32, void *);
void forEachItemHandle(s32, void *);
void clearPendingNumber(void);
void seqStopIfActive(void);
void setSceneMode(s32);
u8 *romEntryLookup(u16);
void mapLoad(void *, void *, s32, u8);
void memcpy(void *, const void *, s32);

extern s32 gRelocBase;
extern u16 stageHeightMap3;
extern u16 stageHeightMap2;
extern s32 gLevelGrid;
extern u16 D_03003E5C;
extern u16 stageHeightMap;
extern s32 D_03003E84;
extern s32 gRoomMotionLimit;
extern u8 stageFloorBase;
extern s32 D_03004FCC;

typedef struct { u8 pad[0xE4]; u16 mE4; } Obj;
typedef struct { u16 v; } H;
extern u16 *gCurActorRef;

/**
 * Loads stage stageIndex. Copies its 16-byte entry from the stage table in ROM, sets the stage height maps,
 * floor base and motion limit, then loads the level. It also spawns the stage's entity unless D_03003E84 is set,
 * copies a default block into 0x03004FE0, and enters scene mode 4. Called by stageSetup.
 */
void stageLoadLevel(u8 stageIndex) {
    StageDef stageTable[15];
    u8 floorBase;
    memcpy(stageTable, (void *)((u32)D_080220D4), 0xF0);
    stageHeightMap = stageTable[stageIndex].map;
    stageHeightMap2 = stageTable[stageIndex].m2;
    D_03003E5C = stageTable[stageIndex].m4;
    stageHeightMap3 = stageTable[stageIndex].m6;
    floorBase = stageTable[stageIndex].m8;
    { u8 *e = romEntryLookup(stageHeightMap); gRoomMotionLimit = (*e << 11) - 0x100; }
    stageFloorBase = floorBase;
    gLevelGrid = levelLoad(stageIndex, (void *)0x03003E30);
    seqStopIfActive();
    mapLoad((void *)0x03003E30, (void *)0x03004AE0, 0x1B, stageIndex);
    if (D_03003E84 == 0) { objSpawnEntity(stageTable[stageIndex].entity); }
    forEachItemHandle(gLevelGrid, (void *)0x03003E30);
    mapScanCameraCells(gLevelGrid, (void *)0x03003E30);
    memcpy((void *)0x03004FE0, (void *)((u32)D_0802268C), 0x5C);
    setSceneMode(4);
    sceneSelectTable();
    do { clearPendingNumber(); } while (0);
    if (D_03004FCC != 0) { u32 actorAddr = (u32)&gCurActorRef; u32 *basePtr = (u32*)&gRelocBase; u32 base; actorAddr = *(u32*)actorAddr; base = *basePtr; if (actorAddr) { actorAddr = *(u16 *)actorAddr; if (actorAddr & 0x10000) base = 0; actorAddr += base; } { H *q; do { do { q = (H*)&((Obj*)actorAddr)->mE4; } while (0); } while (0); q->v = 0xFFFF; } }
}
