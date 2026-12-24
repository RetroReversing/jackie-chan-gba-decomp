extern u8 D_03003158;
extern u32 D_03003150;
extern u16 *D_03002C68[];
extern u32 gRelocBase;
typedef struct { u8 pad[0xC]; u8 fC; } Rec;
extern Rec *D_03002D68[];
void waitFrames(s32);
void objUpdateAll(void);
void sub_0801BE90(s32, s32);

static inline u8 *Resolve(u16 **slot) {
    u32 *an = &gRelocBase;
    u32 o = (u32)*slot;
    u32 b = *an;
    if (o) {
        o = *(u16 *)o;
        o += b;
    }
    return (u8 *)o;
}

void sub_0801AD20(void) {
    u8 i;
    s32 j;
    u8 *n8;

    i = 0;
    n8 = &D_03003158;
    for (; i < *n8; i++)
        *Resolve(&D_03002C68[i]) |= 4;
    D_03003158 = 0;
    for (j = 0; j < D_03003150; j++)
        D_03002D68[j]->fC |= 0x80;
    D_03003150 = 0;
    waitFrames(1);
    objUpdateAll();
    sub_0801BE90(0x03003160, 0x03003E30);
}
