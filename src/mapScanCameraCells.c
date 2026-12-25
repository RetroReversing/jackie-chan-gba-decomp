#include "common.h"

typedef struct { u8 width; u8 height; u8 pad02[0x14]; u16 scrollX; u8 pad18[2]; u16 scrollY; } MapLayer;
typedef struct { u8 pad00[4]; u32 wrapX : 1; u32 wrapY : 1; u8 pad05[7]; MapLayer *layers[4]; } MapInfo;
typedef struct { u16 tileX; u16 tileY; u32 pad04; s32 layer; } MapCam;
s32 mapCellReleaseInView(MapCam *, s32, s32, MapInfo *);
#define LAYER map->layers[cam->layer]

/**
 * Walks the map cells that cover the camera's screen (240 x 160 pixels, plus one cell of margin on
 * each side, clamped to the layer size) and releases the objects in each cell that are in view.
 * Returns the number of objects released. Called from stageLoadLevel.
 */
s32 mapScanCameraCells(MapCam *cam, MapInfo *map) {
    s32 total = 0;
    u32 col, firstCol;
    s32 row, firstRow;
    u32 lastCol;
    u32 lastRow;
    s32 t;
    s32 u;

    t = (LAYER->scrollX >> 5) - 1;
    if (t > 0) firstCol = (s16)t; else firstCol = 0;
    u = LAYER->scrollX + 0xF0;
    lastCol = (u >> 5) + 1 < LAYER->width ? (s16)((u >> 5) + 1) : LAYER->width;
    u = (LAYER->scrollY >> 5);
    u--;
    firstRow = u > 0 ? (s16)u : 0;
    row = ((LAYER->scrollY + 0xA0) >> 5) + 1;
    lastRow = row < LAYER->height ? (s16)row : LAYER->height;
    for (col = firstCol; col <= lastCol; col++)
        for (row = firstRow; row <= lastRow; row++)
            total += mapCellReleaseInView(cam, col, row, map);
    return total;
}
