#include "common.h"

typedef struct MapInfo {
    u8 pad0[0x16];
    u16 width;
    u8 pad18[2];
    u16 height;
} MapInfo;
typedef struct Level {
    u8 pad0[0xC];
    MapInfo *maps[1];
} Level;
typedef struct Grid {
    u16 width;
    u16 height;
    u8 pad4[4];
    s32 level;
} Grid;
typedef struct LevelEntry {
    u8 pad0[0x10];
    u32 objOfs;
    u32 nameOfs;
} LevelEntry;
typedef struct LevelTable {
    u8 pad0[0xC];
    u32 ofs[1];
} LevelTable;
extern void *blockPoolAlloc(s32);
extern void blockPoolFree(void *);
extern void poolReset(void *);
extern void levelMapNamesToKinds(void *);
extern u8 *romEntryLookup(s32);
extern u8 lzwIsCompressed(void *);
extern void lzwDecompress(void *, void *);
extern void levelSpawnObjects(void *, void *, void *);
extern void spatialGridBuild(void *);

static inline void loadBlock(u32 *src, void *dst) {
    if (lzwIsCompressed(src)) {
        lzwDecompress(src, dst);
    } else {
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)(src + 1);
        dma[1] = (u32)dst;
        dma[2] = (*src >> 2) | 0x84000000;
        dma[2];
    }
}

static inline LevelEntry *getEntry(u8 *base, u8 id) {
    return (LevelEntry *)(base + ((LevelTable *)base)->ofs[id]);
}

static inline u32 *getObjData(u8 *base, u8 id) {
    return (u32 *)(base + getEntry(base, id)->objOfs);
}

static inline u32 *getData(u8 *base, u32 ofs) {
    if (ofs == 0)
        return 0;
    return (u32 *)(base + ofs);
}

/**
 * Loads level number id. It resets the grid pool, reads the level's name and object blocks from the
 * level table in ROM, spawns the level's objects into a spatial grid, and sets the grid size from the
 * map's width and height in 32-pixel tiles. It frees the temporary buffers and returns the grid.
 */
void *levelLoad(u8 id, Level *level) {
    Grid *grid = blockPoolAlloc(0x2214);
    u8 *objs;
    void *names;
    u32 *data;
    u8 *base;

    poolReset(grid);
    objs = blockPoolAlloc(0xA00);
    names = blockPoolAlloc(0x100);
    levelMapNamesToKinds(names);
    base = romEntryLookup(0x1B);
    data = getData(base, getEntry(base, id)->nameOfs);
    if (data) {
        loadBlock(data, objs + 0x200);
        data = getObjData(romEntryLookup(0x1B), id);
        loadBlock(data, objs);
        levelSpawnObjects(objs, grid, names);
    }
    spatialGridBuild(grid);
    grid->width = level->maps[grid->level]->width >> 5;
    grid->height = level->maps[grid->level]->height >> 5;
    blockPoolFree(names);
    blockPoolFree(objs);
    return grid;
}
