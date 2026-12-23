extern void sub_0801AB80(void);
extern void sub_0801AB84(void);
extern void sub_0801AB88(void);
extern void sub_0801AB8C(void);
extern void objEnterRandomAnimState(void);
void sub_08017F1C(void *, const void *);
void sub_080031E8(s32);

typedef struct {
    u8 f0 : 4;
    u8 f4 : 1;
    u8 pad1[0x1F];
    s32 f20;
    u8 pad24[0x10];
    void (*f34)(void);
    void (*f38)(void);
    void (*f3C)(void);
    void (*f40)(void);
    u8 pad44[0x4C];
    void (*f90)(void);
} Obj;

/**
 * Initialises an object's state for the current stage. It installs four state callbacks, sets up its
 * sprite from a data table, plays a sound effect that depends on the stage (0x22 on stage 7, otherwise
 * 0x1B), clears the flag at bit 4 and installs the update handler.
 */
void objInitStageState(Obj *obj) {
    u8 *bytes = (u8 *)obj;
    obj->f34 = sub_0801AB80;
    obj->f38 = sub_0801AB84;
    obj->f3C = sub_0801AB88;
    obj->f40 = sub_0801AB8C;
    sub_08017F1C(obj, (const void *)0x083C56EC);
    if (*(u8 *)0x03003E80 == 7)
        sub_080031E8(0x22);
    else
        sub_080031E8(0x1B);
    obj->f4 = 0;
    *(void (**)(void))(bytes + 0x90) = objEnterRandomAnimState;
    obj->f20 = 0x0801A769;
}
