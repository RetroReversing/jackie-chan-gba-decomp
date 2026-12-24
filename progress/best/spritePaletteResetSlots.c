typedef struct { u8 pad[6]; u16 count; } Header;
typedef struct { u32 pad0; u8 *data; u8 pad8[0x18]; u8 *buf; } Obj;
void spritePaletteResetSlots(Obj *obj)
{
    u8 *data = obj->data;
    s32 i = *(u16 *)(data + ((Header *)data)->count) + 15;
    u8 *p = obj->buf + 0x22;

    do {
        p[i] = 0xFF;
    } while (--i >= 0);
}
