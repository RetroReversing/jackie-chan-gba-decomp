typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Anim;
typedef struct { u8 pad0[0x18]; Anim *m18; } Sub;
typedef struct Arg { u8 pad0[0x18]; Anim *m18; u8 pad1C[4]; void (*m20)(struct Arg *); void (*m24)(void); u8 pad28[0x40]; s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *m84; } Arg;
extern u32 D_03000000;
extern u8 D_083C5260[];
extern void sub_08009A10(Arg *);
extern void sub_08010F68(void);
static inline void SetAnim(Anim *a, u8 n) {
    if (a->m8 != n) { a->m8 = n; a->m9 = 0; a->mB = 0; a->mC &= 0xF7; }
}
void sub_08010EE0(Arg *obj) {
 u16 **link; u32 p; u32 base; u32 *anchor;
 do {
do {
do {
link = &obj->m84; anchor = &D_03000000; p = (u32)*link; do { base = *anchor; } while (0);
} while (0);
} while (0);
} while (0);
 if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }
 do {
do {
do {
obj->m68 = 0x350; obj->m70 = 0;
} while (0);
} while (0);
do {
SetAnim(obj->m18, D_083C5260[*link ? 5 : 4]);
} while (0);
} while (0);
 if (*link) SetAnim(((Sub *)p)->m18, 2);
 do { do { do {
 obj->m24 = sub_08010F68; obj->m20 = sub_08009A10; obj->m20(obj);
 } while (0); } while (0); } while (0);
}
