void sub_0801D068(void);
void sub_0801DD80(s32);
void sub_0801DFDE(u8 *);
void sub_0801E0EA(s32);
extern u8 D_03003854;

void sub_0801D044(s32 *arg0) {
    D_03003854 = 0;
    sub_0801DFDE(&D_03003854);
    sub_0801DD80(arg0[8]);
    sub_0801E0EA(arg0[9]);
    sub_0801D068();
}
