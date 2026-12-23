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

s32 randNext();                                 /* extern */
s32 randModulo(s32, s32);                         /* extern */
extern M2C_UNK actorLinkedAnimGate;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x20];
    s32 m44;
    s32 m48;
    char pad4C[0x38];
    void *m84;
} Rec_sub_08010BC0_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010BC0_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08010BC0_var_r5;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010BC0_temp_r2_2;

void actorWanderPickTick(void *arg0) {
char *__repair_addr;

    s32 temp_r0;
    u16 *var_r5;
    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r6;
    u16 temp_r6_2;
    s32 var_r0;
    u16 var_r7;
    void *temp_r2;
    void *temp_r2_2;
    u16 temp;
    int temp2;

    var_r5 = (((Rec_sub_08010BC0_arg0 *) arg0)->m84);
    if (var_r5 != NULL) {
        var_r5 = *var_r5 + *(s32 *)0x03000000;
    }
    temp_r2 = (((Rec_sub_08010BC0_arg0 *) arg0)->m18);
    if ((((Rec_sub_08010BC0_temp_r2 *) temp_r2)->m8) != 0xE) {
        (((Rec_sub_08010BC0_temp_r2 *) temp_r2)->m8) = 0xEU;
        (((Rec_sub_08010BC0_temp_r2 *) temp_r2)->m9) = 0;
        (((Rec_sub_08010BC0_temp_r2 *) temp_r2)->mB) = 0;
        (((Rec_sub_08010BC0_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_08010BC0_temp_r2 *) temp_r2)->mC));
    }
    if ((((Rec_sub_08010BC0_arg0 *) arg0)->m84) != NULL) {
        temp_r2_2 = (((Rec_sub_08010BC0_var_r5 *) var_r5)->m18);
        if ((((Rec_sub_08010BC0_temp_r2_2 *) temp_r2_2)->m8) != 5) {
            (((Rec_sub_08010BC0_temp_r2_2 *) temp_r2_2)->m8) = 5U;
            (((Rec_sub_08010BC0_temp_r2_2 *) temp_r2_2)->m9) = 0;
            (((Rec_sub_08010BC0_temp_r2_2 *) temp_r2_2)->mB) = 0;
            (((Rec_sub_08010BC0_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_08010BC0_temp_r2_2 *) temp_r2_2)->mC));
        }
    }
    temp_r0 = (((Rec_sub_08010BC0_arg0 *) arg0)->m44);
    if (temp_r0 == 0) {
        temp_r5 = M2C_FIELD((void *)0x030053A8, u16 *, 0);
        temp_r6 = M2C_FIELD((void *)0x030053A8, u16 *, 2);
        do { if ((u32) temp_r5 < (u32) temp_r6) {
            var_r7 = randModulo(randNext(), temp_r6 - temp_r5) + temp_r5;
        } else if ((u32) temp_r6 < (u32) temp_r5) {
            var_r7 = randModulo(randNext(), temp_r5 - temp_r6) + temp_r6;
        } else {
            var_r7 = temp_r5;
        }
__repair_addr = (char *)((void *)0x030053A8);

        temp_r5_2 = M2C_FIELD(__repair_addr, u16 *, 4);
        temp = M2C_FIELD((void *)0x030053A8, u16 *, 6);
        temp_r6_2 = temp;
        if ((u32) temp_r5_2 < (u32) temp_r6_2) {
            var_r0 = randModulo(randNext(), temp_r6_2 - temp_r5_2) + temp_r5_2;
            do { (((Rec_sub_08010BC0_arg0 *) arg0)->m44) = (s32) (var_r7); } while (0);
        } else if ((u32) temp_r6_2 < (u32) temp_r5_2) {
            temp2 = temp_r5_2 - temp_r6_2;
            var_r0 = randModulo(randNext(arg0), temp2) + temp_r6_2;
            do { (((Rec_sub_08010BC0_arg0 *) arg0)->m44) = (s32) (var_r7); } while (0);
        } else {
            var_r0 = temp_r5_2;
            do { (((Rec_sub_08010BC0_arg0 *) arg0)->m44) = (s32) (var_r7); } while (0);
        }
        (((Rec_sub_08010BC0_arg0 *) arg0)->m48) = (s32) (var_r0);
        (((Rec_sub_08010BC0_arg0 *) arg0)->m20) = &actorLinkedAnimGate; } while (0);
        return;
    }
    (((Rec_sub_08010BC0_arg0 *) arg0)->m44) = (s32) (temp_r0 - 1);
}
