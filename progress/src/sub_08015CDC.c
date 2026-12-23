typedef struct { u8 pad[0x5C]; u32 a:8; u32 x:24; } Obj;
extern u32 D_03003E1C;
extern u32 D_03000000;
s32 sub_08009834(void *, s32, s32);
void sub_08015B94(void *);
static inline u32 res(u32 *slot, u32 *anchor) { u32 p; u32 base; p = *slot; base = *anchor; if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += base; } return p; }
void sub_08015CDC(Obj *obj) {
    u32 p = res((u32 *)&D_03003E1C, (u32 *)&D_03000000);
    do { do { do { do { if (sub_08009834(obj, 0x60, 8) == 0 && ((Obj *)p)->x < (u32)obj->x) sub_08015B94(obj); } while (0); } while (0); } while (0); } while (0);
}
