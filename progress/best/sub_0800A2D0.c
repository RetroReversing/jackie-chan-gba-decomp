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

typedef struct { int field_0; unsigned char pad_4[4]; unsigned short field_8; unsigned short field_A; } __repair_record_var_r5;
void sub_0800A2D0(void *arg0) {
    void *arg0_2 = arg0;
    char key;
    s32 var_r7;
    u8 *temp_r1_2;
    u8 temp_r1;
    u8 temp_r4;
    void *temp_r2;
    void *var_r5;
    u32 temp;

    var_r7 = 0;
    temp = (u32) (*(u32 *)((s8 *)arg0 + 4));
    if (temp > 0U) {
        do {
            if ((((__repair_record_var_r5*)((char *) (arg0 + 0x618) + var_r7 * 0x18))->field_0) != 0) {
u8 *temp2;
key = (u8) ((u32) ((((__repair_record_var_r5*)((char *) (arg0 + 0x618) + var_r7 * 0x18))->field_8) ^ (((__repair_record_var_r5*)((char *) (arg0 + 0x618) + var_r7 * 0x18))->field_A)) >> 5);
(*(u8 *)((s8 *)arg0 + 0x60C)) = (u8) (((*(u8 *)((s8 *)arg0_2 + 0x60C))) + 1);
                temp2 = (u8 *)(arg0 + 0x40C + ((*(u8 *)((s8 *)arg0 + 0x60C))));
                temp_r4 = *temp2;
                temp_r2 = arg0 + ((temp_r4 * 4) + 0xC);
                (*(s8 *)((s8 *)temp_r2 + 0)) = var_r7;
                do { temp_r1_2 = arg0 + 0x50C + ((u8) key); } while (0);
                (*(u8 *)((s8 *)temp_r2 + 1)) = (u8) *temp_r1_2;
                *temp_r1_2 = temp_r4;
}
            var_r7 += 1;
        } while ((u32) var_r7 < (u32) (*(u32 *)((s8 *)arg0 + 4)));
    }
}
