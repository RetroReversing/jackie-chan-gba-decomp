s8 sub_0802030C(void *, s32, void *);               /* extern */
void sub_080203D8(void *);                       /* extern */
void sub_08020418(void *);                       /* extern */

typedef struct {char pad0[0x15]; u8 m15; s8 m16; u8 m17; char pad18[2]; s16 m1A; s16 m1C; char pad1E[8]; s16 m26; u16 m28; u16 m2A; u16 m2C; char pad2E[2]; s16 m30; u16 m32; char pad34[8]; void *m3C;} Obj;
void sub_0801FF04(Obj *p) {

    if (p->m3C != NULL) {
        p->m16 = sub_0802030C(p, ((s32 *) p->m3C)[31], (u8 *)p + 0x38);
        sub_080203D8(p);
        sub_08020418(p);
    }
    { s32 v = p->m15 + p->m1A; if (v > 0xFF) v = 0xFF; if (v < 0) v = 0; p->m15 = v; }
    { s32 v = p->m17 + p->m1C; if (v > 0xFF) v = 0xFF; if (v < 0) v = 0; p->m17 = v; }
    p->m26 = p->m26 + p->m28;
    p->m2A = p->m2A + p->m2C;
    if ((s16) p->m32 != 0) {
        u32 before = (p->m30 - p->m26) & 0x80000000;
        p->m26 = p->m26 + p->m32;
        if (before != ((p->m30 - p->m26) & 0x80000000)) {
            p->m32 = 0;
            p->m26 = p->m30;
            p->m30 = 0;
        }
    }
}
