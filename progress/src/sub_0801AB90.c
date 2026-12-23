extern void sub_0801AB80(void);
extern void sub_0801AB84(void);
extern void sub_0801AB88(void);
extern void sub_0801AB8C(void);
extern void sub_0801A5A8(void);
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

void sub_0801AB90(Obj *self) {
    u8 *raw = (u8 *)self;
    self->f34 = sub_0801AB80;
    self->f38 = sub_0801AB84;
    self->f3C = sub_0801AB88;
    self->f40 = sub_0801AB8C;
    sub_08017F1C(self, (const void *)0x083C56EC);
    if (*(u8 *)0x03003E80 == 7)
        sub_080031E8(0x22);
    else
        sub_080031E8(0x1B);
    self->f4 = 0;
    *(void (**)(void))(raw + 0x90) = sub_0801A5A8;
    self->f20 = 0x0801A769;
}
