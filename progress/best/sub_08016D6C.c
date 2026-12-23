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

void *poolAllocRecord(s32, s32);                       /* extern */
extern M2C_UNK sub_08011A68;
extern M2C_UNK sub_08016E38;
extern M2C_UNK objUpdateNotifyActorLinkedAlt;
extern M2C_UNK objSetFlag4Hook;
extern M2C_UNK actorSetFlag4C;
extern M2C_UNK objNoopHookG;
extern M2C_UNK objSetFallState;

typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
    char pad6[0xE];
    u32 m14;
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x5];
    u8 m29;
    char pad2A[0xA];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    char pad44[0x4];
    s32 m48;
    char pad4C[0x3C];
    void *m88;
} Rec_sub_08016D6C_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_sub_08016D6C_temp_r1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_sub_08016D6C_temp_r1_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08016D6C_temp_r0_2;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08016D6C_temp_r1_3;

void sub_08016D6C(void *arg0) {
    s32 var_r2;
    s8 *var_r1;
    s32 var_r0;
    void *temp_r0_2;

    (((Rec_sub_08016D6C_arg0 *) arg0)->m34) = &objUpdateNotifyActorLinkedAlt;
    (((Rec_sub_08016D6C_arg0 *) arg0)->m38) = &objSetFlag4Hook;
    (((Rec_sub_08016D6C_arg0 *) arg0)->m3C) = &actorSetFlag4C;
    (((Rec_sub_08016D6C_arg0 *) arg0)->m40) = &objNoopHookG;
    (((Rec_sub_08016D6C_arg0 *) arg0)->m88) = &objSetFallState;
    (*((s32 *) (((char *) (arg0 + 0x88)) + 0x4))) = 0;
    (*((void * *) (((char *) ((arg0 + 0x88) + 4)) + 0x4))) = &sub_08016E38;
    M2C_FIELD((((arg0 + 0x88) + 4) + 4), M2C_UNK **, 4) = &sub_08011A68;
    if ((((Rec_sub_08016D6C_arg0 *) arg0)->m14) != 0x21) {
        if ((((Rec_sub_08016D6C_arg0 *) arg0)->m14) > 0x21U) {
            if ((((Rec_sub_08016D6C_arg0 *) arg0)->m14) != 0x2D) {
block_9:
                var_r2 = 0;
            } else {
                var_r2 = 0x29;
            }
            var_r1 = arg0 + 0x29;
            var_r0 = -9 & (((Rec_sub_08016D6C_arg0 *) arg0)->m29);
        } else {
            if ((((Rec_sub_08016D6C_arg0 *) arg0)->m14) != 0x20) {
                goto block_9;
            }
            var_r2 = 0x12;
            var_r1 = (arg0 + 0x29);
            var_r0 = 8 | (((Rec_sub_08016D6C_arg0 *) arg0)->m29);
        }
    } else {
        var_r1 = arg0 + 0x29;
        var_r2 = 0x24;
        var_r0 = -9 & (((Rec_sub_08016D6C_arg0 *) arg0)->m29);
    }
    *var_r1 = var_r0;
    temp_r0_2 = poolAllocRecord(var_r2, 0x03004B20);
    (((Rec_sub_08016D6C_temp_r0_2 *) temp_r0_2)->m8) = (u8) (((Rec_sub_08016D6C_arg0 *) arg0)->m4);
    (((Rec_sub_08016D6C_temp_r0_2 *) temp_r0_2)->m9) = 0;
    (((Rec_sub_08016D6C_temp_r0_2 *) temp_r0_2)->mB) = 0;
    (((Rec_sub_08016D6C_temp_r0_2 *) temp_r0_2)->mC) = (u8) (0xF7 & (((Rec_sub_08016D6C_temp_r0_2 *) temp_r0_2)->mC));
    (((Rec_sub_08016D6C_arg0 *) arg0)->m18) = temp_r0_2;
    M2C_FIELD((((Rec_sub_08016D6C_arg0 *) arg0)->m18), u8 *, 9) = (u8) (((Rec_sub_08016D6C_arg0 *) arg0)->m5);
    (((Rec_sub_08016D6C_temp_r1_3 *) (((Rec_sub_08016D6C_arg0 *) arg0)->m18))->m10) = (u8) (2 | (((Rec_sub_08016D6C_temp_r1_3 *) (((Rec_sub_08016D6C_arg0 *) arg0)->m18))->m10));
    (((Rec_sub_08016D6C_arg0 *) arg0)->m48) = 0;
    (((Rec_sub_08016D6C_arg0 *) arg0)->m20) = 0x08016EC1;
}
