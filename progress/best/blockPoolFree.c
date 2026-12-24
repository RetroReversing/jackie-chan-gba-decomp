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
    u8 m2;
    char pad3[0x1];
    s32 m4;
    void *m8;
} Rec_sub_0801CF30_temp_r0;
typedef struct {
    u16 m0;
    u8 m2;
    char pad3[0x1];
    s32 m4;
} Rec_sub_0801CF30_temp_r3;
typedef struct {
    u16 m0;
    u8 m2;
    char pad3[0x1];
    s32 m4;
} Rec_sub_0801CF30_temp_r3_2;

s32 blockPoolFree(s32 arg0) {
    s32 opk0_;
char *__repair_addr;

    s32 temp_r2;
    s32 temp_r1;
    u8 temp_r1_2;
    u8 temp_r4;
    void *temp_r0;
    void *temp_r3;
    void *temp_r3_2;

    temp_r0 = arg0 - 0xC;
__repair_addr = (char *)((void *)0x0801CFC0);

    if ((((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m0) == (temp_r2 = M2C_FIELD(__repair_addr, s32 *, 8))) {
        temp_r1 = (opk0_ = 0x80, opk0_ &= (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m2));
        (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m2) = temp_r1;
        if (temp_r1 != 0x80) {
            temp_r3 = (void *)((((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m4)); temp_r3 = (void *)((char *)temp_r3 + (s32)(0xC + temp_r0));
            if ((((Rec_sub_0801CF30_temp_r3 *) temp_r3)->m0) == temp_r2) {
                temp_r4 = (((Rec_sub_0801CF30_temp_r3 *) temp_r3)->m2);
                if (!(1 & temp_r4)) {
                    (((Rec_sub_0801CF30_temp_r3 *) temp_r3)->m0) = 0U;
                    (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m2) = temp_r4;
                    (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m4) = (s32) ((((Rec_sub_0801CF30_temp_r3 *) temp_r3)->m4) + 0xC + (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m4));
                    do { if (!(temp_r4 & 0x80)) {
                        M2C_FIELD(((((Rec_sub_0801CF30_temp_r3 *) temp_r3)->m4) + temp_r3 + 0xC), M2C_UNK **, 8) = temp_r0;
                    } } while (0);
                }
                goto block_6;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            __shared_return_0:
    return 1;
        }
block_6:
        temp_r3_2 = (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m8);
        if (temp_r3_2 != NULL) {
            if ((((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m0) == temp_r2) {
                if (!(1 & (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m2))) {
                    temp_r1_2 = (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m2);
                    (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m2) = temp_r1_2;
                    (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m4) = (s32) ((((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m4) + 0xC + (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m4));
                    do { if (!(0x80 & temp_r1_2)) {
                        M2C_FIELD(((((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m4) + 0xC + temp_r0), M2C_UNK **, 8) = temp_r3_2;
                    } } while (0);
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 1;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            goto __shared_return_0;
        }
        return 1;
    }
    goto __shared_return_0;
    if (!(1 & (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m2))) {
                    temp_r1_2 = (((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m2);
                    (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m2) = temp_r1_2;
                    (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m4) = (s32) ((((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m4) + 0xC + (((Rec_sub_0801CF30_temp_r3_2 *) temp_r3_2)->m4));
                    if (!(0x80 & temp_r1_2)) {
                        M2C_FIELD(((((Rec_sub_0801CF30_temp_r0 *) temp_r0)->m4) + 0xC + temp_r0), M2C_UNK **, 8) = temp_r3_2;
                    }
                }
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 1;
}
