typedef struct { u8 pad0[0x16]; u16 m16; } Info;
typedef struct { u8 pad0[0x23]; u8 m23; } Sub;
typedef struct {
    u8 pad0[0x18];
    Sub *m18;
    u8 pad1C[0x30];
    s32 m4C;
    s32 m50;
    u8 pad54[8];
    s32 m5C;
    u8 pad60[4];
    s32 m64;
} Obj;
extern u8 D_03000000[];
struct S3E30 { u8 pad[0xC]; Info *table[1]; };
extern struct S3E30 gSpriteTable;

void sub_08009924(Obj *arg0) {
    u32 p;
    u32 *slot;
    u32 *bp;
    u32 base;
    s32 h;
    s32 x;
    s32 y;

    slot = (u32 *)0x03003E1C;
    bp = (u32 *)D_03000000;
    p = *slot;
    do { base = *bp; } while (0);
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000) p = 0;
        p += base;
    }
    h = gSpriteTable.table[arg0->m18->m23]->m16 << 8;
    x = ((((Obj *)p)->m5C & 0xFFFFFF00) * 2) - (arg0->m5C & 0xFFFFFF00);
    y = ((((Obj *)p)->m64 & 0xFFFFFF00) * 2) - (arg0->m64 & 0xFFFFFF00);
    if (x < h + 0x2000) {
        x = h + 0x2000;
    } else if (x > h + 0xD000) {
        x = h + 0xD000;
    }
    if (y < 0) {
        y = 5;
    }
    arg0->m4C = x;
    arg0->m50 = y;
}
