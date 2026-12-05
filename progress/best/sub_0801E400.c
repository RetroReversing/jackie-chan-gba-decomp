/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
typedef struct {
    s16 m0;
    s16 m2;
} Rec_sub_0801E400_temp_r0;

extern volatile u8 D_03003858;
extern u16 D_03003864;

void sub_0801E400(void) {
    void *temp_r0;
    void *temp_r0_2;

    do { do { temp_r0_2 = *(void **)0x03003860; } while (0); temp_r0=(void *)temp_r0_2;
    (((Rec_sub_0801E400_temp_r0 *) temp_r0)->m0) = 0;
    temp_r0_2 = temp_r0 + 2; } while (0);
    *(void **)0x03003860 = temp_r0_2;
    (((Rec_sub_0801E400_temp_r0 *) temp_r0)->m2) = 0;
    *(u16 *)0x04000208 = 0;
    *(void **)0x03003860 = temp_r0_2 - 2;
    *(u16 *)0x04000200 &= ~(8 << D_03003858);
    *(u16 *)0x04000208 = D_03003864;
}
