typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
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

M2C_UNK actorLaunchLinkedPartner(void *, s32, s32);             /* extern */
extern M2C_UNK sub_0800A800;

extern u32 gRelocBase;

void sub_0800AB5C(void *arg0) {
    s32 lit0_;
    s32 lit1_;
    s32 temp_r0;
    u16 *temp_r1;
    u16 *var_r2;
    void *temp_r0_2;
    void *temp_r1_2;
    u16 *temp;

    temp_r1 = M2C_FIELD(arg0, u16 **, 0x84);
    if (temp_r1) { u32 *bank = &gRelocBase; u32 base; u16 *link; link = temp_r1; var_r2 = link; do { base = *bank; } while (0); if ((u16)(u32)var_r2 & 0x10000) var_r2 = 0; if (var_r2) { var_r2 = (u16 *)(u32)*var_r2; if ((u16)(u32)var_r2 & 0x10000) var_r2 = 0; var_r2 = (u16 *)((u32)var_r2 + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)();  } else { var_r2 = NULL; }
    M2C_FIELD(arg0, u8 *, 0x28) = (u8) (1 | M2C_FIELD(arg0, u8 *, 0x28));
    temp_r0 = M2C_FIELD((arg0 + 0x28), s32 *, 0xB8);
    if ((temp_r0 == 0) || (temp_r0 == 0x16) || (temp_r0 == 0x11)) {
        temp_r0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
        lit0_ = 0xC;
        lit1_ = 0;
        M2C_FIELD(temp_r0_2, s8 *, 8) = lit0_;
        M2C_FIELD(temp_r0_2, s8 *, 0xB) = M2C_FIELD(temp_r0_2, s8 *, 9) = lit1_;
        M2C_FIELD(temp_r0_2, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r0_2, u8 *, 0xC));
        if (var_r2 != NULL) {
            if (M2C_FIELD(var_r2, u8 *, 1) == 4) {
                temp_r1_2 = M2C_FIELD(var_r2, M2C_UNK **, 0x18);
                M2C_FIELD(temp_r1_2, s8 *, 8) = 7;
                M2C_FIELD(temp_r1_2, s8 *, 0xB) = M2C_FIELD(temp_r1_2, s8 *, 9) = lit1_;
                M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_2, u8 *, 0xC));
            } else {
                actorLaunchLinkedPartner(arg0, 0, 0);
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_0800A800;
}

