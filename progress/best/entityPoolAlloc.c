/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern s32 _08000688;
extern u8 *_0800068C;
extern s32 _08000690;
extern s32 _08000694;
extern s32 _08000698;
extern s32 *_0800069C;
extern s32 _080006A0;
extern u16 *_080006A4;
extern s32 *_080006A8;

static inline void sub_080005F8_step(s32 arg0, char *__repair_addr_in)
{
  char *__repair_addr = __repair_addr_in;
  u32 temp_r1;
  u8 __repair_narrow_0;
  s32 temp_r3;
  s32 ret;
  temp_r1 = *(u32 *)(__repair_addr);
  __repair_narrow_0 = (s8) temp_r1;
  *(s32 *)(_08000698 + arg0) = __repair_narrow_0;
  temp_r3 = ((temp_r1 >> 8)); ret = temp_r3 + (*_0800069C);
}

s32 entityPoolAlloc(s32 arg0) {
    void *__repair_ptr1;

    s32 ret;
    s32 temp_r1_2 ;
    

    temp_r1_2 = *(u8 *)(_08000688 + arg0);
    if (temp_r1_2 != 0) {
do {
        ret = *_0800068C - 1;
        *_0800068C = ret;
        *(s32 *)(_08000690 + ret) = temp_r1_2;

        __repair_ptr1 = _08000694 + (temp_r1_2 * 4);
        sub_080005F8_step(arg0, (char *)(__repair_ptr1));
} while (0);
} else {
s32 __repair_branch_temp_r3_0;

        s32 temp;
        temp = *(s32 *)(_080006A0 + (0x1C * arg0));
        __repair_branch_temp_r3_0 = *_080006A4;
        *_080006A4 = temp + __repair_branch_temp_r3_0;
        ret = *_080006A8; ret += __repair_branch_temp_r3_0;
    }
    return ret;
}
