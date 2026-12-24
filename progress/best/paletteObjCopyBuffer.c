/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern s32 _0801CD80;
extern void *_0801CDAC;

typedef struct {
    char pad0[0x24];
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_sub_0801CCBC__0801CDAC;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x1E];
    s32 m20;
    char pad24[0xC];
    s32 m30;
} Rec_sub_0801CCBC_arg0;

void paletteObjCopyBuffer(const void *arg0_in) {
  const void * arg0;
  arg0_in = 0;
  arg0 = arg0_in;
    do { (((Rec_sub_0801CCBC__0801CDAC *) _0801CDAC)->m24) = (s32) (((Rec_sub_0801CCBC_arg0 *) arg0)->m20);
    (((Rec_sub_0801CCBC__0801CDAC *) _0801CDAC)->m28) = (s32) (((Rec_sub_0801CCBC_arg0 *) arg0)->m30); } while (0);
    (((Rec_sub_0801CCBC__0801CDAC *) _0801CDAC)->m2C) = (s32) (_0801CD80 | ((((Rec_sub_0801CCBC_arg0 *) arg0)->m1) * 8));
}
