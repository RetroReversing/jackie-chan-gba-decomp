typedef struct { u8 pad0[0x14]; s32 m14; u8 pad18[8]; void (*m20)(void); u8 pad24[4]; u8 m28; u8 pad29[0x33]; s32 m5C; s32 m60; s32 m64; } Obj;
extern u8 D_03005128;
extern u32 D_03000000;
extern u16 D_083C5288;
extern u16 D_083C528A;
extern u16 D_083C528C;
u16 *sub_0800950C(s32, u16, u16, u16);
void sub_08018F94(s32);
void sub_08015C88(void);

static inline void *res(u16 **s, u32 *a) { u32 e; u32 base = *a; e = (u32)*s; if (e) { e = *(u16 *)e; if (e & 0x10000) base = 0; e += base; } return (void *)e; }
void sub_08015B94(Obj *self) {
    u16 x, y, z;
    do { x = (u32)(self->m5C << 8) >> 16; y = (u32)(self->m60 << 8) >> 16; z = (u32)(self->m64 << 8) >> 16; } while (0);

    if (D_03005128 <= 0x18) {
        s32 kind;

        switch (self->m14) {
        case 0x37:
            sub_08018F94(1);
            kind = 0x67;
            x += D_083C5288;
            y += D_083C528A;
            z += D_083C528C;
            break;
        case 0x4C:
            sub_08018F94(0x2E);
            kind = 0x68;
            break;
        default:
            kind = 0;
            break;
        }
        { u16 *t = sub_0800950C(kind, x, y, z); ((Obj *)res(&t, &D_03000000))->m28 |= 8; }
    }
    self->m20 = sub_08015C88;
}
