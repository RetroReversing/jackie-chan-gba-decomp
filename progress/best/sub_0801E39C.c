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

typedef struct {
    u16 m0;
    u16 m2;
} Rec_sub_0801E39C_arg0;
typedef struct {
    u16 m0;
    u16 m2;
} Rec_sub_0801E39C_temp_r1;
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


void sub_0801E39C(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    u16 temp;

    do {
    temp = *(u16 *)0x04000208;
    *(u16 *)0x03003864 = __repair_store_halfword(temp);
    *(u16 *)0x04000208 = 0;
    } while (0);
    *(u16 *)0x04000200 |= 8 << *(u8 *)0x03003858;
    *(u16 *)0x04000208 = 1;
    *(s8 *)0x0300385C = 0;
    *(u16 *)0x0300385A = (((Rec_sub_0801E39C_arg0 *) arg0)->m0);
    temp_r1_2 = *(void **)0x03003860; temp_r1=(void *)temp_r1_2;
    (((Rec_sub_0801E39C_temp_r1 *) temp_r1)->m0) = (u16) (((Rec_sub_0801E39C_arg0 *) arg0)->m2);
    temp_r1_2 = temp_r1 + 2;
    *(void **)0x03003860 = temp_r1_2;
    (((Rec_sub_0801E39C_temp_r1 *) temp_r1)->m2) = (u16) M2C_FIELD((arg0 + 2), u16 *, 2);
    *(void **)0x03003860 = temp_r1_2 - 2;
}
