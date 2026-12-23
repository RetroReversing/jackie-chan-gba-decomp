typedef struct { u8 pad0[8]; s32 unk8; u8 unkC; u8 padD[0xB]; } Obj;
typedef struct { u8 pad0[4]; s32 count; u8 pad8[0x608]; Obj objs[1]; } Mgr;
typedef struct { u8 b[8]; } Src;
typedef struct { u8 head[0x100]; u8 next[0x100]; Src src[1]; } Level;
typedef struct { s32 kind; s32 unk4; s32 unk8; } TypeInfo;
typedef struct { void (*init)(Obj *, Mgr *); u8 pad4[0x18]; } KindInfo;
extern TypeInfo D_083C46C0[];
extern KindInfo D_080229C0[];
void sub_0800A284(Obj *, Src *, u32, s32);

s32 sub_0800A6D8(Level *level, Mgr *mgr, s32 arg2) {
    s32 count = 0;
    u32 i;
    u8 idx;
    Obj *obj;
    Src *src;
    s32 kind;

    for (i = 0; i < 0x100; i++) {
        for (idx = level->head[i]; idx != 0xFF; idx = level->next[idx]) {
            src = &level->src[idx];
            obj = &mgr->objs[count];
            count++;
            sub_0800A284(obj, src, i, arg2);
            kind = D_083C46C0[obj->unkC].kind;
            obj->unk8 = -1;
            if (D_080229C0[kind].init != 0) {
                D_080229C0[kind].init(obj, mgr);
            }
        }
    }
    mgr->count = count;
    return count;
}
