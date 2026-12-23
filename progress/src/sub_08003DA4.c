typedef struct { u8 pad0[0xC]; u8 flags; } SubA;
typedef struct { u8 pad0[0x10]; u8 flags; } SubB;
typedef struct { s32 b0:1; u8 pad[0x14]; SubA *m18; } ObjX;
typedef struct { u8 b0:1; u8 pad1[0x17]; void *m18; } Obj;
extern u16 D_03004BB0;
extern Obj *D_03004BC0[];

void sub_08003DA4(u8 *arg0) {
    s32 i;

    for (i = 0; i < D_03004BB0; i++) {
        Obj *obj = D_03004BC0[i];
        if (!(arg0[i] & 1)) {
            u8 *p = obj->m18;
            if (p != 0)
                p[0xC] &= 0xEF;
        }
        if (!(arg0[i] & 2))
            obj->b0 = 0;
        if (!(arg0[i] & 4)) {
            u8 *p = obj->m18;
            if (p != 0)
                p[0x10] &= 0xFD;
        }
    }
}
