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

s32 randNext();                                 /* extern */
s32 randModulo(s32, s32);                         /* extern */
extern M2C_UNK sub_08010234;
extern M2C_UNK actorStartWander;
extern M2C_UNK actorLinkedAnimGate;
extern M2C_UNK objLinkedAnimOrFallback;

typedef struct { unsigned char pad[132]; void * value; } __repair_field_84;
extern u16 gRelocBase;

void sub_080100E0(void *arg0) {
char *__repair_addr;

    u16 carry;
    s32 temp_r0;
    u16 *temp_r1;
    u16 *var_r5;
    s32 temp_r5;
    u16 temp_r5_2;
    u16 temp_r6;
    u16 temp_r6_2;
    s32 var_r0;
    s32 var_r8;
    u8 temp_r2;
    void *temp_r1_2;
    void *temp_r2_2;
    u16 *temp;

    temp = ((__repair_field_84 *)arg0)->value;
    var_r5 = temp;
    if (var_r5 != NULL) {
        temp_r1 = (void *) *(s8 *)var_r5; var_r5 = (u32) temp_r1 + gRelocBase;
    }
    temp_r0 = randModulo(randNext(), 0xFF);
    if (temp_r0 <= 4) {
        carry = (void *)0x030053A8;
        temp_r5 = M2C_FIELD((void *)0x030053A8, u16 *, 0);
        carry = M2C_FIELD(carry, u16 *, 2);
        temp_r6 = carry;
        if ((u32) temp_r5 < (u32) temp_r6) {
            var_r8 = randModulo(randNext(), temp_r6 - temp_r5) + temp_r5;
        } else if ((u32) temp_r6 < (u32) temp_r5) {
            var_r8 = randModulo(randNext(), temp_r5 - temp_r6) + temp_r6;
        } else {
            var_r8 = temp_r5;
        }
__repair_addr = (char *)((void *)0x030053A8);

        temp_r5 = M2C_FIELD(__repair_addr, u16 *, 4);
        temp_r6_2 = M2C_FIELD((void *)0x030053A8, u16 *, 6);
        if ((u32) temp_r5 < (u32) temp_r6_2) {
            var_r0 = randModulo(randNext(), temp_r6_2 - temp_r5) + temp_r5;
        } else if ((u32) temp_r6_2 < (u32) temp_r5) {
            var_r0 = randModulo(randNext(), temp_r5 - temp_r6_2) + temp_r6_2;
        } else {
            var_r0 = temp_r5;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) var_r8;
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((u16) var_r0);
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &actorLinkedAnimGate;
        return;
    }
    if (temp_r0 <= 0x18) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &actorStartWander;
        return;
    }
    if (temp_r0 <= 0x27) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &sub_08010234;
        return;
    }
    if ((temp_r0 <= 0x81) && (0x20 & M2C_FIELD((((0x7F & M2C_FIELD(arg0, u8 *, 5)) * 0xC) + 0x03005370), u8 *, 0xA))) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &objLinkedAnimOrFallback;
        return;
    }
    temp_r1 = ((__repair_field_84 *)arg0)->value;
    temp_r2 = *(s32 *)(0x083C5260 + ((u32) (((s32)0 - (s32)temp_r1) | (s32) temp_r1) >> 0x1F));
    temp_r1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x18);
    if (M2C_FIELD(temp_r1_2, u8 *, 8) != temp_r2) {
        M2C_FIELD(temp_r1_2, u8 *, 8) = temp_r2;
        M2C_FIELD(temp_r1_2, s8 *, 9) = 0;
        M2C_FIELD(temp_r1_2, s8 *, 0xB) = 0;
        M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_2, u8 *, 0xC));
    }
    if (((__repair_field_84 *)arg0)->value != NULL) {
        temp_r2_2 = M2C_FIELD(var_r5, M2C_UNK **, 0x18);
        if (M2C_FIELD(temp_r2_2, u8 *, 8) != 5) {
            M2C_FIELD(temp_r2_2, u8 *, 8) = 5U;
            M2C_FIELD(temp_r2_2, s8 *, 9) = 0;
            M2C_FIELD(temp_r2_2, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r2_2, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r2_2, u8 *, 0xC));
        }
    }
}
