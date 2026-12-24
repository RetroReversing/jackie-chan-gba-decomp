typedef struct {
    u8 pad00[9];
    u8 frame;
    u8 pad0A[2];
    u8 flags;
    u8 pad0D;
    u16 tile;
} DigitSprite;

typedef struct {
    u8 pad00[0x18];
    DigitSprite *sprite;
} DigitObj;

extern u16 *D_03000C38[];
extern u8 D_03000C30;
extern u32 gRelocBase;

s32 sub_08004550(s32, s32, u8);
u32 sub_08021324(u32, s32);

void sub_0800E25C(u32 value, u8 tile, u8 palette)
{
    s32 show = 0;
    u32 unit;
    u8 i;
    DigitObj *obj;
    u8 *count;
    u16 *h;
    u32 base;
    u32 *bank;
    u16 **slot;

    for (i = 0; i < 6; i++)
        D_03000C38[i] = (u16 *)sub_08004550(0xB, 0, palette);
    unit = 100000;
    for (i = 0; i < 6; i++) {
        slot = D_03000C38;
        count = &D_03000C30;
        if (i == 5)
            show = -1;
        obj = (DigitObj *)slot[i]; base = (u32)&gRelocBase; base = *(u32 *)base; if (obj != 0) { obj = (DigitObj *)(u32)*(u16 *)obj; if ((u32)obj & 0x10000) obj = 0; obj = (DigitObj *)((u8 *)obj + base); }
        obj->sprite->tile = tile;
        *count = 0;
        while (value >= unit) {
            value -= unit;
            base = (u32)&D_03000C30;
            (*(u8 *)base)++;
        }
        if ((u16)base & 0x10000) base = 0;
        if (*count != 0 || show != 0) {
            obj->sprite->flags &= ~0x10;
            { u8 d = *count; obj->sprite->frame = d; }
            show = -1;
            tile += 10;
        } else {
            obj->sprite->flags |= 0x10;
        }
        unit = sub_08021324(unit, 10);
    }
}
