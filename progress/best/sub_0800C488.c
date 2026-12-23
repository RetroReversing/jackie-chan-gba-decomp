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

M2C_UNK setEntryStepLevel(u8);                           /* extern */
M2C_UNK sub_0800522C(void *, s32, s32);             /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK sub_0800C390;

void sub_0800C488(void *arg0) {
    void *__repair_hdr_arg0 = arg0;
    u16 *temp_r1;
    u16 *var_r5;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r1 = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
    if (temp_r1 != NULL) {
        var_r5 = temp_r1;
        if (var_r5 != NULL) {
            var_r5 = *var_r5 + *(s32 *)0x03000000;
        }
    } else {
        var_r5 = NULL;
    }
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x68) = 0;
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x70) = 0;
    objTryAllocSlot(0x25);
    if (var_r5 != NULL) {
        do { sub_0800522C(arg0, 0, 0); } while (0);
    }
    do { M2C_FIELD(__repair_hdr_arg0, u8 *, 0xD8) = (u8) (1 | M2C_FIELD(__repair_hdr_arg0, u8 *, 0xD8)); } while (0);
    M2C_FIELD(__repair_hdr_arg0, u8 *, 0xD9) = (u8) (M2C_FIELD(__repair_hdr_arg0, u8 *, 0xD9) - 1);
    setEntryStepLevel(M2C_FIELD(__repair_hdr_arg0, u8 *, 0xD9));
    temp_r1_3 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
    M2C_FIELD(temp_r1_3, s8 *, 8) = 0x16;
    M2C_FIELD(temp_r1_3, s8 *, 9) = 0;
    M2C_FIELD(temp_r1_3, s8 *, 0xB) = 0;
    M2C_FIELD(temp_r1_3, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_3, u8 *, 0xC));
    *(s32 *)0x03000C20 = (s32) *(u16 *)0x08022678;
    M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x24) = &sub_0800C390;
    M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = objRunAltCallback;
    sub_08020D3C(arg0);
}
