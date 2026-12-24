typedef struct { u8 pad0; u8 width; u8 pad2[2]; u8 *map; u8 *tiles; } Layer;
typedef struct { u8 pad[0x1C]; Layer *layer; } Obj;
u8 mapCollisionGetAt(Obj *obj, u32 x, u32 y)
{
    Layer *layer = obj->layer;
    u8 *tile = layer->map;
    u32 idx = layer->width;

    idx *= y >> 5;
    idx += x >> 5;
    idx = tile[idx];
    tile = layer->tiles;
    tile += idx << 4;
    y >>= 3;
    x >>= 3;
    y &= 3;
    y <<= 2;
    x &= 3;
    x += y;
    return tile[x];
}
