struct Obj06D40 { u8 pad0[0x14]; u8 flags; u8 pad15[7]; s16 h1C; };
struct Glob03003E30 { u8 pad0[0x14]; struct Obj06D40 *a; struct Obj06D40 *b; };
struct Arg06D40 { u8 pad0[0x20]; void (*cb20)(void); void (*cb24)(void); };
extern struct Glob03003E30 gSpriteTable;
extern void (*D_03000B48)(void);
extern s32 D_03000B4C;
void sub_0800727C(void);
void sub_080078F8(void);
void sub_08007910(void);


void sub_08006D40(struct Arg06D40 *arg0) {
    gSpriteTable.a->flags |= 4;
    gSpriteTable.b->flags |= 4;
    gSpriteTable.a->flags &= 0xFD;
    gSpriteTable.b->flags &= 0xFD;
    gSpriteTable.a->h1C = 0x800;
    gSpriteTable.b->h1C = 4;
    D_03000B48 = sub_08007910;
    {
        s32 n = 2;
        void (*cb)(void) = sub_080078F8;
        D_03000B4C = n;
        arg0->cb24 = cb;
    }
    arg0->cb20 = sub_0800727C;
}
