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

M2C_UNK sub_0800522C(void *, s32, s32);             /* extern */
M2C_UNK objInitCallbackState(void *);                       /* extern */
M2C_UNK sub_0800D698(void *);                       /* extern */
void *sub_0801C2F8(s32, void *);                    /* extern */
M2C_UNK sub_08020D3C(u16 *);                        /* extern */

void sub_0800D804(void *arg0) {
    s32 __repair_web_temp_r10;
    void *__repair_hdr_arg0 = arg0;
    s32 temp_r10;
    
    s32 temp_r9;
    u16 *temp_r1;
    u16 *var_r4;

    temp_r1 = M2C_FIELD(__repair_hdr_arg0, u16 **, 0x84);
    if (temp_r1 != NULL) {
        var_r4 = temp_r1;
        if (var_r4 != NULL) {


            __repair_web_temp_r10 = *(s32 *)0x03000000; var_r4 = *var_r4 + __repair_web_temp_r10;
        }
    } else {
        var_r4 = NULL;
    }
    temp_r10 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x64);
    temp_r9 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x60);
    __repair_web_temp_r10 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x5C);
    if (var_r4 == NULL) {
        objInitCallbackState(arg0);
        return;
    }
    M2C_FIELD(var_r4, s32 *, 0x58) = 0;
    if (M2C_FIELD(sub_0801C2F8(0x03004B20, M2C_FIELD(arg0, M2C_UNK **, 0x18)), u8 *, 3) != 0) {
        M2C_FIELD(var_r4, s32 *, 0x20) = 0;
        if (!(M2C_FIELD(var_r4, s32 *, 0x8C) != 0))
        {
          sub_0800D698(arg0);
          M2C_FIELD(__repair_hdr_arg0, M2C_UNK (**)(void *), 0x20) = sub_0800D698;
          return;
        }
        ((void (*)()) (M2C_FIELD(var_r4, s32 *, 0x8C)))(var_r4);
        sub_0800D698(arg0);
        M2C_FIELD(__repair_hdr_arg0, M2C_UNK (**)(void *), 0x20) = sub_0800D698;
        return;
    }
    if (M2C_FIELD(var_r4, s32 *, 0x58) & 6) {
        M2C_FIELD(var_r4, s32 *, 0x5C) = __repair_web_temp_r10;
        M2C_FIELD(var_r4, s32 *, 0x60) = temp_r9;
        M2C_FIELD(var_r4, s32 *, 0x64) = temp_r10;
        sub_0800522C(arg0, 0, 0);
        return;
    }
    if (8 & M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18), u8 *, 0xC)) {
        M2C_FIELD(__repair_hdr_arg0, u8 *, 0xD8) = (u8) (2 | M2C_FIELD(__repair_hdr_arg0, u8 *, 0xD8));
        do { do { objInitCallbackState(arg0); } while (0); } while (0);
    }
}
