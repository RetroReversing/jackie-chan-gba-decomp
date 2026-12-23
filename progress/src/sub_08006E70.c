/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 sub_08004258(s32);                          /* extern */
extern s32 sub_0800727C;
extern s32 sub_08007A1C;
extern s32 sub_08007A98;

struct FixedRec_03003E30 { u8 pad0[0xC]; s32 *mC; u8 pad10[0x8]; s32 *m18; };
extern s32 *D_03000B48;
extern s32 D_03000B4C;
extern s8 D_03000B50;
extern u16 D_03000B52;
extern u16 D_03000B54;

static inline void set(void *o, s32 s, s32 *f) { D_03000B4C = s; (*(s32 **)((s8 *)o + 0x24)) = f; }
void sub_08006E70(void *arg0) {
    s32 temp;
    void *temp_r0;
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;

    D_03000B52 = 0x800;
    D_03000B54 = 0x100;
    D_03000B50 = 0;
    temp_r2 = ((((struct FixedRec_03003E30 *)0x03003E30)->mC));
    (*(u8 *)((s8 *)temp_r2 + 0x14)) = (u8) ((*(u8 *)((s8 *)temp_r2 + 0x14)) | 4);
    temp = (void *)0x03003E30;
    temp = (*(s32 **)((s8 *)temp + 0x18));
    temp_r1 = temp;
    (*(u8 *)((s8 *)temp_r1 + 0x14)) = (u8) (4 | (*(u8 *)((s8 *)temp_r1 + 0x14)));
    temp_r2_2 = ((((struct FixedRec_03003E30 *)0x03003E30)->mC));
    (*(u8 *)((s8 *)temp_r2_2 + 0x14)) = (u8) (0xFD & (*(u8 *)((s8 *)temp_r2_2 + 0x14)));
    temp_r0 = ((((struct FixedRec_03003E30 *)0x03003E30)->m18));
    (*(u8 *)((s8 *)temp_r0 + 0x14)) = (u8) (0xFD & (*(u8 *)((s8 *)temp_r0 + 0x14)));
    (*(u16 *)((s8 *)((((struct FixedRec_03003E30 *)0x03003E30)->mC)) + 0x1C)) = (u16) D_03000B52;
    (*(u16 *)((s8 *)((((struct FixedRec_03003E30 *)0x03003E30)->m18)) + 0x1C)) = (u16) D_03000B54;
    *(volatile u16 *)0x04000050 |= 1;
    sub_08004258(0x95);
    D_03000B48 = &sub_08007A98;
    set(arg0, 2, &sub_08007A1C);
    (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_0800727C;
}

