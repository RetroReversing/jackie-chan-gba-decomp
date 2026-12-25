#include "common.h"

typedef struct {
    u8 width;
    u8 height;
    u8 pad02[0x14];
    u16 y;
    u8 pad18[2];
    u16 x;
} MapLayer;

typedef struct {
    u8 pad00[4];
    u32 wrapX : 1;
    u32 wrapY : 1;
    u8 pad05[7];
    MapLayer *layers[4];
} MapInfo;

typedef struct {
    u16 tileX;
    u16 tileY;
    u32 pad04;
    s32 layer;
} MapCam;

void mapCellReleaseInView(MapCam *, s32, s32, MapInfo *);
static inline s32 Max(s32 a, s32 b) { if (a > b) return a; else return b; }
static inline s32 Min(s32 a, s32 b) { if (a < b) return a; else return b; }

#define LAYER map->layers[cam->layer]
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

/**
 * Checks whether the camera has crossed a 32-pixel tile boundary on either axis. When it has, it calls
 * mapCellReleaseInView for each tile in the newly exposed edge row or column, wrapping at the map edge if that
 * axis wraps. It then records the new tile position in the camera.
 */
void mapStreamEdges(MapCam *cam, MapInfo *map) {
    s32 tileY = LAYER->y >> 5;
    s32 tileX = LAYER->x >> 5;

    if (tileX != cam->tileY) {
        s32 i;
        u16 col; if (map->wrapY) col = tileX - 1; else col = tileX + 6;
        i = (s16)col;
        if (i >= 0) {
            if (i < map->layers[cam->layer]->height) {
                u32 end; s32 t;
                t = map->layers[cam->layer]->y >> 5; t--; i = t > 0 ? (s16)t : 0;
                t = map->layers[cam->layer]->y + 0xF0; end = (t >> 5) + 1 < map->layers[cam->layer]->width ? (s16)((t >> 5) + 1) : map->layers[cam->layer]->width;
                for (; i <= end; i++) {
                    mapCellReleaseInView(cam, i, (s16)col, map);
                }
            }
        }
        cam->tileY = tileX;
    }
    if (tileY != cam->tileX) {
        s32 i;
        u16 row; if (map->wrapX) row = tileY - 1; else row = tileY + 8;
        i = (s16)row;
        if (i >= 0) {
            if (i < map->layers[cam->layer]->width) {
                u32 end; s32 t;
                t = map->layers[cam->layer]->x >> 5; t--; i = t > 0 ? (s16)t : 0;
                t = map->layers[cam->layer]->x + 0xA0; end = (t >> 5) + 1 < map->layers[cam->layer]->height ? (s16)((t >> 5) + 1) : map->layers[cam->layer]->height;
                for (; i <= end; i++) {
                    mapCellReleaseInView(cam, (s16)row, i, map);
                }
            }
        }
        cam->tileX = tileY;
    }
}
