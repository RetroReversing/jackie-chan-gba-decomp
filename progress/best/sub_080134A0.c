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

M2C_UNK objRunAltCallback(void *);                       /* extern */
M2C_UNK objSetSpawnPos(void *);                       /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08013600;

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x8];
    void *m24;
    u8 m28;
    u8 m29;
    char pad2A[0x2];
    u8 m2C;
    char pad2D[0x3B];
    u32 m68;
    u32 m6C;
    u32 m70;
    char pad74[0x10];
    void *m84;
} Rec_sub_080134A0_arg0;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_080134A0_temp_r1_2;
typedef struct {
    char pad0[0x4];
    u8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x64];
    u32 m80;
} Rec_sub_080134A0_var_r5;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_080134A0_temp_r1_3;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080134A0_temp_r1_4;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080134A0_temp_r1_6;

extern s32 gRelocBase;
extern u8 gLinkedStateCountdown;

extern s32 gObjAnimTable[][3];

void sub_080134A0(void *arg0) {
char *__repair_addr;

    void *__repair_hdr_arg0;
    u16 *var_r5;
    u32 temp_r3;
    u8 temp_r0;
    s32 temp_r1;
    u8 temp_r1_5;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_6;
    int temp;
    __repair_hdr_arg0 = arg0;

    do { var_r5 = (((Rec_sub_080134A0_arg0 *) arg0)->m84); } while (0);
    if (var_r5 != NULL) {
        do { temp = *var_r5 + gRelocBase; } while (0);
        do { var_r5 = temp; } while (0);
    }
    temp_r1 = (((Rec_sub_080134A0_arg0 *) arg0)->m29);
    temp_r3 = (u32) (temp_r1 << 0x1D) >> 0x1F;
    if (temp_r3 != 0) {
        return;
    }
    (((Rec_sub_080134A0_arg0 *) arg0)->m29) = (u8) (-2 & temp_r1);
    (((Rec_sub_080134A0_arg0 *) arg0)->m28) = (u8) ((0x80 | (((Rec_sub_080134A0_arg0 *) arg0)->m28)) & ~1);
    (((Rec_sub_080134A0_arg0 *) arg0)->m68) = temp_r3;
    (((Rec_sub_080134A0_arg0 *) arg0)->m6C) = temp_r3;
    (((Rec_sub_080134A0_arg0 *) arg0)->m70) = temp_r3;
    temp_r1_2 = (((Rec_sub_080134A0_arg0 *) arg0)->m18);
    (((Rec_sub_080134A0_temp_r1_2 *) temp_r1_2)->m10) = (u8) (0xF7 & (((Rec_sub_080134A0_temp_r1_2 *) temp_r1_2)->m10));
    do { if ((((Rec_sub_080134A0_arg0 *) arg0)->m84) != NULL) {
        do { temp_r1_3 = (((Rec_sub_080134A0_var_r5 *) var_r5)->m18); } while (0);
        (((Rec_sub_080134A0_temp_r1_3 *) temp_r1_3)->m10) = (u8) (0xF7 & (((Rec_sub_080134A0_temp_r1_3 *) temp_r1_3)->m10));
        temp_r1_4 = (((Rec_sub_080134A0_var_r5 *) var_r5)->m18);
        if ((((Rec_sub_080134A0_temp_r1_4 *) temp_r1_4)->m8) != 8) {
            (((Rec_sub_080134A0_temp_r1_4 *) temp_r1_4)->m8) = 8U;
            (((Rec_sub_080134A0_temp_r1_4 *) temp_r1_4)->m9) = (s8) temp_r3;
            (((Rec_sub_080134A0_temp_r1_4 *) temp_r1_4)->mB) = (s8) temp_r3;
            (((Rec_sub_080134A0_temp_r1_4 *) temp_r1_4)->mC) = (u8) (0xF7 & (((Rec_sub_080134A0_temp_r1_4 *) temp_r1_4)->mC));
        }
        (((Rec_sub_080134A0_var_r5 *) var_r5)->m4) = (u8) (2 | (((Rec_sub_080134A0_var_r5 *) var_r5)->m4));
        (((Rec_sub_080134A0_var_r5 *) var_r5)->m80) = temp_r3;
        (((Rec_sub_080134A0_arg0 *) arg0)->m84) = (u16 *) temp_r3;
__repair_addr = (char *)((((((Rec_sub_080134A0_arg0 *) arg0)->m5) * 0xC) + 0x030053C0));

        (((Rec_sub_080134A0_arg0 *) arg0)->m29) = (u8) ((-9 & (((Rec_sub_080134A0_arg0 *) arg0)->m29)) | ((((u8) M2C_FIELD(__repair_addr, u8 *, 0xA) >> 2) & 1) * 8));
    } } while (0);
    do { temp_r1_5 = (((Rec_sub_080134A0_arg0 *) arg0)->m2C);
    if (temp_r1_5 == 0) {
        objTryAllocSlot(0x17);
        M2C_FIELD(__repair_hdr_arg0, M2C_UNK (**)(void *), 0x20) = objSetSpawnPos;
        return;
    }
    if (!(7 & temp_r1_5)) {
        (((Rec_sub_080134A0_arg0 *) arg0)->m2C) = (u8) (0xF8 & temp_r1_5);
        temp_r0 = gLinkedStateCountdown;
        if (temp_r0 != 0) {
            gLinkedStateCountdown = temp_r0 - 1;
        }
        objTryAllocSlot(0x19);
        do { objSetSpawnPos(arg0); } while (0);
        return;
    }
    temp_r1_6 = (((Rec_sub_080134A0_arg0 *) arg0)->m18); } while (0);
    (((Rec_sub_080134A0_temp_r1_6 *) temp_r1_6)->m8) = (s8) (gObjAnimTable[((Rec_sub_080134A0_arg0 *) arg0)->m5][0] + 3);
    do { (((Rec_sub_080134A0_temp_r1_6 *) temp_r1_6)->m9) = 0;
    (((Rec_sub_080134A0_temp_r1_6 *) temp_r1_6)->mB) = 0;
    (((Rec_sub_080134A0_temp_r1_6 *) temp_r1_6)->mC) = (u8) (0xF7 & (((Rec_sub_080134A0_temp_r1_6 *) temp_r1_6)->mC));
    objTryAllocSlot(0x1A);
    (((Rec_sub_080134A0_arg0 *) arg0)->m24) = &sub_08013600;
    M2C_FIELD(__repair_hdr_arg0, M2C_UNK (**)(void *), 0x20) = objRunAltCallback;
    sub_08020D3C(arg0); } while (0);
}
