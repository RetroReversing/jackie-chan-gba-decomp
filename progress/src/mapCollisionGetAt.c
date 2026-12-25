typedef struct { u8 pad0; u8 width; u8 pad2[2]; u8 *map; u8 *tiles; } Layer;
typedef struct { u8 pad[0x1C]; Layer *layer; } Obj;

u32 mapCollisionGetAt(Obj *obj, u32 x, u32 y)
{
    Layer *layer = obj->layer;
    u8 *cells = layer->map;
    u32 block = layer->width;
    u32 value;

    block *= y >> 5;
    block += x >> 5;
    value = cells[block];
    cells = layer->tiles;
    value <<= 4;
    cells += value;
    y >>= 3;
    x >>= 3;
    value = 3;
    y &= value;
    y <<= 2;
    x &= value;
    x += y;
    value = cells[x];
    return value;
}
