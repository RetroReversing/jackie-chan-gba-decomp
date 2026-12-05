/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
/* Warning: missing "bx $lr" in last block of sub_0801D9B0 (initial). */

extern s32 _0801DB70;

void sub_0801D9B0(s32 arg1) {
    ((s32 (*)()) *(s32 *)(_0801DB70 + arg1))();
}
