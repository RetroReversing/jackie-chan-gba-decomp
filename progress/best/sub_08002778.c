typedef struct { u8 pad0[2]; u8 m2; u8 pad3[9]; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; } Obj;
typedef struct { u8 lo:4; u8 b4:1; u8 b5:1; u8 hi:2; } Bits;
extern u16 *D_03000A58;
extern u32 D_03000000;
extern void *D_03000A98;
extern u8 D_03000AA0;
u16 *sub_08004550(s32, s32, s32);
void sub_08003DA4(void *);
void sub_0801CF30(void *);
static inline u16 *r1(u16 **s, u32 *a) { u32 base = *a; u16 *h = *s; if (h) { u32 o = *h; h = (u16 *)(o + base); } return h; }
static inline u16 *r2(u16 **s, u32 *a) { u16 *h = *s; u32 base = *a; if (h) h = (u16 *)(*h + base); return h; }
void sub_08002778(void) {
    Obj *obj;
    Obj *first;

    D_03000A58 = sub_08004550(0x12, 0, 8);
    first = (Obj *)r1(&D_03000A58, &D_03000000);
    ((Bits *)&first->m18->mC)->b5 = 1;
    first->m18->m2 = 0;
    obj = (Obj *)r2(&D_03000A58, &D_03000000);
    { do { do { do { do { do { do { if (!(D_03000A98)) goto guard_skip; } while (0); } while (0); } while (0); } while (0); } while (0); {
        sub_08003DA4(D_03000A98);
        sub_0801CF30(D_03000A98);
        D_03000A98 = 0;
    } guard_skip:; } while (0); }
    obj->m18->mC |= 0x10;
    { u8 v = 0xFF; D_03000AA0 = v; }
}
