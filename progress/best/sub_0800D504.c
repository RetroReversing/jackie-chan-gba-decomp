/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sub_08020D3C(u16 *);                        /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK sub_0800D284;
extern M2C_UNK objStartAltCallback;

extern s32 gRelocBase;

void sub_0800D504(void *arg0, s32 arg1) {
    s32 opk0_;
    u8 __repair_narrow_0;
    s32 lit0_;
char *__repair_addr;

    u16 *var_r1;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    u16 *temp;
    u8 temp2;

    temp = M2C_FIELD(arg0, u16 **, 0x84);
    
    if ((temp) != NULL) {
        var_r1 = *var_r1 + gRelocBase;
    }
    lit0_ = 0x14;
    M2C_FIELD(arg0, s32 *, 0xE0) = lit0_;
    __repair_addr = (char *)((void *)0x03005030);
M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (M2C_FIELD(arg0, s32 *, 0xF8) + 1);

    temp2 = M2C_FIELD(__repair_addr, u8 *, 1);
    *(u8 *)((arg0 + 0xF8) - 0xCD) = temp2;
    __repair_narrow_0 = (u8) M2C_FIELD((void *)0x03005030, u8 *, 1);
    M2C_FIELD(var_r1, u8 *, 0x2B) = __repair_narrow_0;
    if (M2C_FIELD(var_r1, u8 *, 1) == 4) {
        if (arg1 == 0) {
            temp_r1 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1, s8 *, 8) = 0x2A;
            M2C_FIELD(temp_r1, s8 *, 9) = 0;
            M2C_FIELD(temp_r1, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r1, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1, u8 *, 0xC));
            temp_r1_2 = M2C_FIELD(var_r1, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1_2, s8 *, 8) = 5;
            M2C_FIELD(temp_r1_2, s8 *, 9) = 0;
            M2C_FIELD(temp_r1_2, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_2, u8 *, 0xC));
            M2C_FIELD(arg0, s32 *, 0x68) = 0;
            M2C_FIELD(arg0, s32 *, 0x6C) = 0;
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            M2C_FIELD(arg0, M2C_UNK **, 0x20) = &objStartAltCallback;
        } else {
            temp_r1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1_3, s8 *, 8) = 0x2F;
            M2C_FIELD(temp_r1_3, s8 *, 9) = 0;
            M2C_FIELD(temp_r1_3, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r1_3, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_3, u8 *, 0xC));
            temp_r1_4 = M2C_FIELD(var_r1, M2C_UNK **, 0x18);
            M2C_FIELD(temp_r1_4, s8 *, 8) = 8;
            M2C_FIELD(temp_r1_4, s8 *, 9) = 0;
            M2C_FIELD(temp_r1_4, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r1_4, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_4, u8 *, 0xC));
        }
        M2C_FIELD(var_r1, s32 *, 0x24) = (s32) M2C_FIELD(var_r1, s32 *, 0x88);
        M2C_FIELD(var_r1, M2C_UNK **, 0x20) = &objRunAltCallback;
        ((void (*)()) (M2C_FIELD(var_r1, M2C_UNK **, 0x20)))(var_r1);
        return;
    }
    temp_r1_5 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1_5, s8 *, 8) = 0x3F;
    M2C_FIELD(temp_r1_5, s8 *, 9) = 0;
    M2C_FIELD(temp_r1_5, s8 *, 0xB) = 0;
    M2C_FIELD(temp_r1_5, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_5, u8 *, 0xC));
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_0800D284;
    M2C_FIELD(var_r1, u8 *, 0x28) = (u8) (0x80 | M2C_FIELD(var_r1, u8 *, 0x28));
    M2C_FIELD(var_r1, u8 *, 0x51) = (u8) (1 | M2C_FIELD(var_r1, u8 *, 0x51));
    M2C_FIELD(arg0, u8 *, 0xD8) = (u8) (opk0_ = -3, opk0_ &= M2C_FIELD(arg0, u8 *, 0xD8));
}
