/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

typedef struct { s32 b0:1; s32 b1:7; } BitsX;
typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x12];
    s32 m14;
    void *m18;
} Rec_sub_08003CA4_temp_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08003CA4_temp_r3;
typedef struct {
    char pad0[0x10];
    u8 m10;
} Rec_sub_08003CA4_temp_r2_2;

struct FixedRec_03003E30 { u8 pad0[0x5]; s8 m5; s16 m6; u8 pad8[0x1]; s8 m9; s16 mA; };
extern u16 D_03004BB0;

void sub_08003CA4(u8 *arg0, s32 arg1) {
  s32 sp0;
  s32 var_r6;
  u8 *var_r1;
  void *temp_r2_2;
  void *temp_r3_1;
    void *temp_r3_gc;
  void *temp_r4;
  var_r6 = 0;
  if (var_r6 < D_03004BB0)
  {
    sp0 = arg1 & 8;
    do
    {
      temp_r4 = *(s32 *)(0x03004BC0 + (var_r6 * 4));
      *((u8 *) (arg0) + var_r6 * 1) = 0;
      if (((((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m14) != 0x96) || (sp0 != 0))
      {
        temp_r3_1 = (((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m18);
        if (temp_r3_1 != NULL)
        {
            temp_r3_gc = temp_r3_1;
          if (!(0x10 & ((((Rec_sub_08003CA4_temp_r3 *) temp_r3_gc)->mC))))
          {
            if ((arg1 & 1)) {
              (((Rec_sub_08003CA4_temp_r3 *) temp_r3_gc)->mC) = (u8) (((((Rec_sub_08003CA4_temp_r3 *) temp_r3_gc)->mC)) | 0x10);
            } else if (((arg1 & 2) && ((((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m1) == 0))) {
              (((Rec_sub_08003CA4_temp_r3 *) temp_r3_gc)->mC) = (u8) (((((Rec_sub_08003CA4_temp_r3 *) temp_r3_gc)->mC)) | 0x10);
            }
          }
          else
          {
            *((u8 *) (arg0) + var_r6 * 1) = 1;
          }
        }
        do { temp_r2_2 = (((Rec_sub_08003CA4_temp_r4 *) temp_r4)->m18);
        if (!(2 & ((((Rec_sub_08003CA4_temp_r2_2 *) temp_r2_2)->m10))))
        {
          if (temp_r2_2 != NULL)
          {
            (((Rec_sub_08003CA4_temp_r2_2 *) temp_r2_2)->m10) = (u8) (((((Rec_sub_08003CA4_temp_r2_2 *) temp_r2_2)->m10)) | 2);
          }
        }
        else
        {
          *((u8 *) (arg0) + var_r6 * 1) |= 4;
        } } while (0);
        if (!((BitsX *) temp_r4)->b0)
        {
          ((BitsX *) temp_r4)->b0 = 1;
        }
        else
        {
          *((u8 *) (arg0) + var_r6 * 1) |= 2;
        }
      }
      var_r6 += 1;
    }
    while (var_r6 < (s32) D_03004BB0);
  }
  if (8 & arg1)
  {
    (((struct FixedRec_03003E30 *)0x03003E30)->m6) = 0;
    (((struct FixedRec_03003E30 *)0x03003E30)->m5) = 0;
    (((struct FixedRec_03003E30 *)0x03003E30)->mA) = 0;
    (((struct FixedRec_03003E30 *)0x03003E30)->m9) = 0;
  }
}


