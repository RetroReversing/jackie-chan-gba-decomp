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

s32 sub_0800446C();                             /* extern */
s32 sub_080048A4(s32);                          /* extern */
s32 sub_08004980();                             /* extern */
s32 sub_08008548(u16, u8, s32 *);           /* extern */
s32 sub_080085F0(s32);                      /* extern */
s32 sub_08008C60(s32 *);                    /* extern */
s32 sub_08008CF0(s32, s32);                     /* extern */
s32 sub_08008D1C(s32);                      /* extern */
s32 sub_08008D44(s32);                      /* extern */
s32 sub_0801BBBA(s32);                          /* extern */
s32 sub_0801BE90(s32, s32);                     /* extern */
s32 sub_0801CCBC(s32);                          /* extern */
s32 sub_0801CCD6();                      /* extern */
s32 sub_0801E2D4(s32 *);        /* extern */
s32 sub_08020D3C(s32);                           /* extern */

u16 sub_08007EC8(s32 arg0_in, s32 arg4, s32 arg7C) {
  s32 arg0;
    s32 lit0_;
    s32 held0_ = 0xFFFFU;
    s32 unksp0;
    
    s32 temp_r4;
    s32 var_r5;
    s32 var_r5_entry;
    s8 temp;
    s8 temp2;
    s8 temp4;
  arg0 = arg0_in;

    sub_08008CF0(0x030050E0, arg0);
    sub_08008C60(&unksp0);
    temp4 = *(s8 *)((s8 *)((void *)0x030050E0) + 0);
    temp2 = temp4;
    temp = temp2;
    if (temp == -1) {

    } else {
  var_r5_entry = 1;
        for (;;) {
  u16 temp3;
            if ((*(s32 *)((s8 *)(*(s32 **)((s8 *)((void *)0x030050E0) + 4)) + 0x34)) != 0) {
                sub_08020D3C(0x030050E0);
            }
            sub_08008548((*(u16 *)((s8 *)(*(s32 **)((s8 *)((void *)0x030050E0) + 4)) + 0)), (*(u8 *)((s8 *)((void *)0x030050E0) + 8)), &unksp0);
            *(s8 *)0x03000BE8 = 0;
            sub_08008D44(0x030050E0);
            sub_080085F0(0x030050E0);
            sub_0801BE90(0x03004B20, 0);
            sub_0801CCBC(0x03004AE0);
            (*(s32 **)((s8 *)((void *)0x03004AE0) + 0x14)) = &unksp0;
            temp3 = (u16) ((*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) | 0xFFFF);
            (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) = temp3;
            arg0 = (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x30));
            if (arg0 != 0) {
                (*(s32 *)((s8 *)((void *)0x03004AE0) + 0x18)) = arg0;
                (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xE)) = (u16) ((*(u16 *)((s8 *)((void *)0x03004AE0) + 0xE)) | 0xFFFF);
            }
            arg0 = (*(s8 *)((s8 *)((void *)0x03004AE0) + 3)); (*(s8 *)((s8 *)((void *)0x03004AE0) + 2)) = arg0 = 0x1F;
            (*(s16 *)((s8 *)((void *)0x03004AE0) + 6)) = 1;
            sub_0801CCD6(0x03004AE0);
            sub_0801BBBA(0x03004B20);
            *(u8 *)0x03000BE7 = 2;
            do {
                sub_080048A4(1);
                sub_08004980();
                sub_0800446C();
                sub_0801BE90(0x03004B20, 0);
                if (((*(s32 *)((s8 *)(*(s32 **)((s8 *)((void *)0x030050E0) + 4)) + 0x38)) != 0) && (sub_08020D3C(0x030050E0) != (*(s8 *)((s8 *)((void *)0x030050E0) + 0)))) {
                    sub_08008D1C(0x030050E0);
                    var_r5 = 0;
                }
            } while (var_r5 != 0);
            *(u8 *)0x03000BE7 = 1;
            do {
                sub_080048A4(1);
                sub_0800446C();
                sub_0801BE90(0x03004B20, 0);
                temp_r4 = 1 & *(u8 *)0x03000BE7;
            } while (temp_r4 != 0);
            sub_08008D44(0x030050E0);
            if ((*(s8 *)((s8 *)((void *)0x030050E0) + 0)) != -1) {
                arg7C = temp_r4;
                sub_0801E2D4(&arg7C);
                (*(s32 **)((s8 *)((void *)0x03004AE0) + 0x14)) = &unksp0;
                (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) = held0_;
                (*(s8 *)((s8 *)((void *)0x03004AE0) + 2)) = 0x1F;
                (*(s8 *)((s8 *)((void *)0x03004AE0) + 3)) = 0x1F;
                (*(s16 *)((s8 *)((void *)0x03004AE0) + 6)) = 1;
                sub_0801CCD6(0x03004AE0);
                if ((*(s8 *)((s8 *)((void *)0x030050E0) + 0)) != -1) {
                    continue;
                }
            }
            break;
        }
    }
    (*(s8 *)((s8 *)((void *)0x03004AE0) + 2)) = 0x1F;
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 0x10)) = 0;
    (*(s8 *)((s8 *)((void *)0x03004AE0) + 3)) = 0x1F;
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xC)) = held0_;
    (*(u16 *)((s8 *)((void *)0x03004AE0) + 0xE)) = 0U;
    lit0_ = 9;
    (*(s16 *)((s8 *)((void *)0x03004AE0) + 6)) = lit0_;
    sub_0801CCD6();
    return (*(u16 *)((s8 *)((void *)0x030050E0) + 0x1C));
}
