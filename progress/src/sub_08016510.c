/* identical to sub_0801224C (matched), with its names changed by decompdecomp */
typedef struct { u8 pad0[0xC]; u8 mC; } Obj;
typedef struct {
    u8 m0;
    u8 pad1[0x17];
    Obj *m18;
    u8 pad1C[4];
    s32 m20;
    u8 pad24[0x20];
    s32 m44;
} Rec;

void sub_08016510(Rec *a) {
    Rec *b = a;

    if (a->m44 != 0) {
        for (;;) {
            s32 t = b->m44;
            if (t & 2) {
                a->m18->mC |= 0x10;
            } else if (t & 1) {
                a->m18->mC &= 0xEF;
            }
            if (--b->m44 != -1) return;
        }
    } else {
        s32 z = 0;
        u32 flags = 4;

        flags |= a->m0;
        a->m20 = z;
        flags |= 8;
        a->m0 = flags;
    }
}
