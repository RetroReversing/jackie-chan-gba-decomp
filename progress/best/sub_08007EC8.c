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

s32 objUpdateAll();                             /* extern */
s32 waitFrames(s32);                          /* extern */
s32 keyPollInput();                             /* extern */
s32 loadBgLayer(u16, u8, s32 *);           /* extern */
s32 sub_080085F0(s32);                      /* extern */
s32 videoResetRegs(s32 *);                    /* extern */
s32 initTableRecord(s32, s32);                     /* extern */
s32 setTableRecordIndex(s32);                      /* extern */
s32 objDestroyChildSlots(s32);                      /* extern */
s32 sub_0801BBBA(s32);                          /* extern */
s32 sub_0801BE90(s32, s32);                     /* extern */
s32 sub_0801CCBC(s32);                          /* extern */
s32 sub_0801CCD6();                      /* extern */
s32 biosCpuFastSet(s32 *);        /* extern */
s32 sub_08020D3C(s32);                           /* extern */

struct FixedRec_03004AE0 { u8 pad0[0x2]; s8 m2; s8 m3; u8 pad4[0x2]; s16 m6; u8 pad8[0x4]; u16 mC; u16 mE; s16 m10; u8 pad12[0x6]; s32 m18; };
struct FixedRec_030050E0 { u8 pad0[0x1C]; u16 m1C; };
u16 sub_08007EC8(s32 arg0_in, s32 arg4, s32 arg7C) {
    u16 size;
    u16 __repair_narrow_0;
  u32 lit_30050E0;
  s32 arg0;
s32 __repair_phase_arg0;
    s32 lit0_;
    s32 held0_ = 0xFFFFU;
    s32 unksp0;
    
    
    s8 var_r5;
    s32 var_r5_entry;
    s8 temp;
    s8 temp2;
    s8 temp4;
  __repair_phase_arg0 = arg0_in;

    lit_30050E0 = 0x30050E0;
    initTableRecord(lit_30050E0, __repair_phase_arg0);
    videoResetRegs(&unksp0);
    temp4 = *(s8 *)((s8 *)((void *)lit_30050E0) + 0);
    temp2 = temp4;
    temp = temp2;
    if (temp == -1) {

    } else {
  s32 arg0_a1;
  var_r5_entry = 1;
        for (;;) {
  u16 temp3;
            do { size = 0x1F; } while (0);
            if ((*(s32 *)((s8 *)(*(s32 **)((s8 *)((void *)lit_30050E0) + 4)) + 0x34)) != 0) {
                ((void (*)()) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)((void *)lit_30050E0) + 4)) + 0x34))))(lit_30050E0);
            }
            loadBgLayer((*(u16 *)((s8 *)(*(s32 **)((s8 *)((void *)lit_30050E0) + 4)) + 0)), (*(u8 *)((s8 *)((void *)lit_30050E0) + 8)), &unksp0);
            *(s8 *)0x03000BE8 = 0;
            objDestroyChildSlots(lit_30050E0);
            sub_080085F0(lit_30050E0);
            sub_0801BE90(0x03004B20, 0);
            sub_0801CCBC(0x03004AE0);
            ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) = (u16) ((u16) ((u16) (((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) | 0xFFFF)));
            (*(s32 **)((s8 *)((void *)0x03004AE0) + 0x14)) = &unksp0;
            do { arg0_a1 = (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x30)); } while (0);
            if (arg0_a1 != 0) {
                ((((struct FixedRec_03004AE0 *)0x03004AE0)->m18)) = arg0_a1;
                ((((struct FixedRec_03004AE0 *)0x03004AE0)->mE)) = (u16) (((((struct FixedRec_03004AE0 *)0x03004AE0)->mE)) | 0xFFFF);
            }
            __repair_phase_arg0 = ((((struct FixedRec_03004AE0 *)0x03004AE0)->m3)); ((((struct FixedRec_03004AE0 *)0x03004AE0)->m6)) = 1;
            ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2)) = __repair_phase_arg0 = size;
            sub_0801CCD6(0x03004AE0);
            sub_0801BBBA(0x03004B20);
            *(u8 *)0x03000BE7 = 2;
            do {
                { do {
                    waitFrames(1);
                    keyPollInput();
                    objUpdateAll();
                    sub_0801BE90(0x03004B20, 0);
                    if (((*(s32 *)((s8 *)(*(s32 **)((s8 *)((void *)lit_30050E0) + 4)) + 0x38)) != 0) && (sub_08020D3C(lit_30050E0) != (*(s8 *)((s8 *)((void *)lit_30050E0) + 0)))) {
                        setTableRecordIndex(lit_30050E0);
                        var_r5 = 0;
                    }
                } while (0); }
            } while (var_r5 != 0);
            *(u8 *)0x03000BE7 = 1;
            loop_2: { do {
                waitFrames(1);
                objUpdateAll();
                sub_0801BE90(0x03004B20, 0);
                arg0_a1 = 1 & *(u8 *)0x03000BE7;
            } while (0); } if (arg0_a1 != 0) goto loop_2;
            objDestroyChildSlots(lit_30050E0);
            if ((*(s8 *)((s8 *)((void *)lit_30050E0) + 0)) != -1) {
                arg7C = arg0_a1;
                biosCpuFastSet(&arg7C);
                ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) = 0xFFFFU;
                (*(s32 **)((s8 *)((void *)0x03004AE0) + 0x14)) = &unksp0;
                ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2)) = size;
                ((((struct FixedRec_03004AE0 *)0x03004AE0)->m3)) = size;
                ((((struct FixedRec_03004AE0 *)0x03004AE0)->m6)) = 1;
                sub_0801CCD6(0x03004AE0);
                if ((*(s8 *)((s8 *)((void *)lit_30050E0) + 0)) != -1) {
                    continue;
                }
            }
            break;
        }
    }
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m2)) = 0x1F;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->mC)) = held0_; ((((struct FixedRec_03004AE0 *)0x03004AE0)->m3)) = 0x1F; ((((struct FixedRec_03004AE0 *)0x03004AE0)->m10)) = 0;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->mE)) = 0;
    ((((struct FixedRec_03004AE0 *)0x03004AE0)->m6)) = 9;
    sub_0801CCD6();
    return ((((struct FixedRec_030050E0 *)lit_30050E0)->m1C));
}
