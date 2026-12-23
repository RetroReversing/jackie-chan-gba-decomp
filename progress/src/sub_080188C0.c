typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 b0:1,b1:1,b2:1,b3:1,b4:4; u8 p1[0x17]; M18 *m18; u8 p2[4]; s32 m20; } Obj;
typedef struct { u8 m0; u8 p1[0x17]; M18 *m18; u8 p2[4]; s32 m20; } Obj2;
extern u8 D_03003C80;
void sub_080188C0(Obj2 *o) {
 u32 k; u32 v;
 k = (u32)o->m18;
 v = 8;
 k = ((M18 *)k)->flags;
 v &= k;
 if (v) {
  k = 1;
  D_03003C80 = k;
  v = 4 | o->m0;
  k = 0;
  o->m20 = k;
  k = 8;
  v |= k;
  o->m0 = v;
 }
}
