typedef struct { char pad0[0x26]; s16 m26; char pad28[0x14]; s32 m3C; } Obj;
typedef struct { char pad0[0xC]; s32 base; } Hdr;
typedef struct { Hdr *hdr; s32 pad4; Obj **objs; } Bank;
typedef struct { char pad0[8]; Bank **banks[2]; s32 cur; } G;
void sub_0801F608(s32 arg0, u32 arg1) {
    if (arg1 <= 0xEEC) {
        G *g = *(G **)0x03005474; Bank *b = *g->banks[g->cur]; Obj *o = b->objs[b->hdr->base + arg0]; if (o->m3C != 0) o->m26 = arg1;
    }
}
