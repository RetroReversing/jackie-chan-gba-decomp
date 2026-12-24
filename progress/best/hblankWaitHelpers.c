/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
void hblankWaitHelpers(s32 arg0) {
    s32 opk0_;
    s32 *temp_r0;
    s32 temp;

    temp_r0 = *(s32 **)0x0800076C;
    loop_0: {

    } temp = (opk0_ = 2, opk0_ &= *temp_r0); if (temp) { goto loop_0; }
    __repair_rows: {

    }
if (!temp) goto __repair_rows;
}
