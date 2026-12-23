typedef struct Child Child;
struct Child { void (**vtbl)(Child *); };
typedef struct { u8 pad0[0xC]; u32 count; } AnimHeader;
typedef struct { u8 pad0[2]; u16 rate; } AnimInfo;
typedef struct {
    AnimHeader *header;
    AnimInfo *info;
    Child **children;
    u8 m0C;
    u8 m0D;
    u8 m0E;
    u8 m0F;
    u8 m10;
    u8 m11;
    u8 m12;
    u8 pad13[2];
    u8 m15;
    u8 pad16[2];
    s8 m18;
    u8 pad19[0xB];
    u8 m24;
    u8 m25;
    u8 pad26[4];
    u16 m2A;
    u8 pad2C[4];
    u16 m30;
    u16 m32;
    u16 m34;
    u8 pad36[6];
    u32 m3C;
    u32 m40;
    u32 m44;
    u8 pad48[0xA];
    u8 m52;
} Anim;
extern u64 D_03003868;
u64 sub_08020F4C(u64, u64);
void sub_0801F9A4(Anim *a) {
    u32 i;
    a->m44 = 0;
    a->m10 = 0;
    a->m3C = 0;
    a->m2A = 0x8AD0;
    a->m11 = 1;
    ((u8 *)a)[0x15] = 0xFF;
    { s32 neg = -1; ((s8 *)a)[0x18] = neg; }
    a->m0C = 0;
    a->m12 = 0;
    a->m0D = 0;
    a->m0F = 0;
    a->m0E = 0;
    a->m24 = 0;
    a->m25 = 0;
    a->m34 = 0;
    a->m32 = 0;
    a->m30 = 0;
    a->m52 = 1;
    D_03003868 = 0x100000000ULL / a->info->rate;
    for (i = 0; i < a->header->count; i++) {
        Child *c = a->children[i];
        (*c->vtbl)(c);
    }
}
