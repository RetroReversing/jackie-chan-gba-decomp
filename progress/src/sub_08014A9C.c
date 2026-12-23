extern s32 sub_08009ADC();
extern s32 objActorOutOfRange(void *, s32, s32);
extern void objPickTarget(void *);
extern void actorUpdateCameraOffset(void *);
extern void sub_08014010(void *);
typedef struct {
    char pad0[0x4];
    s8 m4;
    char pad5[0x1B];
    void (*m20)(void *);
} R;
void sub_08014A9C(R *arg0) {
    R *b = arg0;
    if ((sub_08009ADC() != 0) && (objActorOutOfRange(arg0, 0x2D, 3) == 0)) {
        objPickTarget(arg0);
    } else {
        actorUpdateCameraOffset(b);
    }
    arg0->m4 = 0xFF;
    arg0->m20 = sub_08014010;
    arg0->m20(arg0);
}
