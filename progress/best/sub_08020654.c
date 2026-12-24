typedef struct { u8 pad0; u8 m1; u16 m2; volatile u16 m4; } Info;
typedef struct { s32 m0; Info *info; } Obj;
typedef struct { s32 size; u32 *dest; s32 src; s32 count; s32 rate; } Args;
typedef struct { u8 pad0[0x20]; s32 m20; s32 m24; s32 m28; u8 pad2C[0x70]; u8 code9C[4]; } State;
extern State *D_03005474;

void sub_08020654(Obj *obj, u32 *frameBuf) {
    Args args;
    s32 size = obj->info->m4 * 2 * obj->info->m1;
    s32 src = D_03005474->m20;

    args = (Args){ size, frameBuf, src, D_03005474->m28, D_03005474->m24 };

    {
        Args *volatile p = &args;
        u8 *fn = D_03005474->code9C;

        ((void (*)(Args *))fn)(p);
    }
}
