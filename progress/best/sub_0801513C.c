extern void sub_0801826C(void *, u16 *);
extern void sub_08015200(void);
extern u16 *D_03003E1C;
extern s32 D_03000000;

void sub_0801513C(void *arg0_in) {
  void * arg0;
    u16 *var_r2;
    s32 base;
    u8 *p;

    var_r2 = D_03003E1C;
  arg0 = arg0_in;
  arg0_in = 0;
    base = D_03000000;
    if (var_r2 != NULL) {
        var_r2 = (u16 *)(*var_r2 + base);
    }
    if (8 & *(u8 *)(*(u8 **)((u8 *)arg0 + 0x18) + 0xC)) {
        p = (u8 *)arg0 + 0x28;
        *p = (u8)(0x80 | *p);
        sub_0801826C(arg0, var_r2);
        *(void (**)(void))((u8 *)arg0 + 0x20) = sub_08015200;
    }
}
