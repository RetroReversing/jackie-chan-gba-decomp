/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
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

extern M2C_UNK sub_0800AFC4;

extern s32 D_03000C18;
extern s32 D_03000C1C;

void sub_0800B0E0(void *arg0) {
    s32 lit0_;
char *__repair_addr;

    u8 temp_r2;
    u8 var_r0;
    void *temp_r1;
    M2C_UNK *temp2;
    u8 temp3;

    temp2 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    temp_r1 = temp2;
    M2C_FIELD(temp_r1, s8 *, 9) = 0;
    M2C_FIELD(temp_r1, s8 *, 8) = 0x20;
    M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1, u8 *, 0xC));
    lit0_ = 0x11;
    M2C_FIELD(arg0, s32 *, 0xE0) = lit0_;
    M2C_FIELD(temp_r1, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (M2C_FIELD(arg0, s32 *, 0xF8) + 1);
__repair_addr = (char *)((void *)0x03005024);

    temp3 = M2C_FIELD(__repair_addr, u8 *, 1);
    *(u8 *)((arg0 + 0xF8) - 0xCD) = temp3;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_0800AFC4;
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) *(u16 *)0x08022654;
    do { temp_r2 = M2C_FIELD(arg0, u8 *, 0x28); } while (0);
    if ((s32) (temp_r2 << 0x1C) < 0) {
      u8 var_r0_1;
        int temp;
        temp = -9 & temp_r2;
        do { var_r0_1 = temp; } while (0);
      M2C_FIELD(arg0, u8 *, 0x28) = var_r0_1;
        D_03000C18 = 0;
        D_03000C1C = 0;
    } else {
      u8 var_r0_2;
        do { do { do { var_r0_2 = 8 | temp_r2; } while (0); } while (0); } while (0);
      M2C_FIELD(arg0, u8 *, 0x28) = var_r0_2;
        D_03000C18 = 0;
        D_03000C1C = 0;
    }
}
