typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 padA; u8 mB; u8 mC; } Anim;
typedef struct Obj {
    u8 pad0[0x18]; Anim *m18; u8 pad1C[4]; void (*m20)(struct Obj *); u8 pad24[5]; u8 m29_lo:2; u8 m29_bit2:1; u8 m29_hi:5; u8 pad2A; u8 m2B;
} Obj;
s32 sub_08003964(void);
u32 sub_0800397C(u32, u32);
void sub_080150D0(Obj *);

static inline void SetAnim_(Anim *a, u8 n) { a->m8 = n; a->m9 = 0; a->mB = 0; a->mC &= 0xF7; }
#define SetAnim(obj, n) SetAnim_((obj)->m18, n)

void sub_08014E9C(Obj *obj)
{
    obj->m29_bit2 = 1;
    switch (sub_0800397C(sub_08003964(), 3)) {
    case 0: SetAnim(obj, 6); break;
    case 1: SetAnim(obj, 5); break;
    case 2: SetAnim(obj, 4); break;
    }
    obj->m2B = 10;
    obj->m20 = sub_080150D0;
}
