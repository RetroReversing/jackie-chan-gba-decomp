typedef struct { u8 pad0; u8 m1; u16 m2; volatile u16 m4; } Info;
typedef struct { s32 m0; Info *info; } Obj;
typedef struct { u32 *dest; s32 size; s32 mix; s32 level; s32 src; s32 count; s32 rate; } Args;
typedef struct { u8 pad0[0x20]; s32 m20; s32 m24; s32 m28; u8 pad2C[0x150]; void (*m17C)(Args *); } State;
extern State *gBankState;

void soundApplyFilter(Obj *obj, u32 *frameBuf, s32 fade, s32 level) {
    Args args;
    s32 size = obj->info->m4 * 2 * obj->info->m1;
    s32 src = gBankState->m20;

    args = (Args){ frameBuf, size, 0x55 - fade, level, src, gBankState->m28, gBankState->m24 };
    {
        Args *volatile p = &args;
        void (*fn)(Args *) = gBankState->m17C;

        fn(p);
    }
}
