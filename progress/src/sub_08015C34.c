typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 mA;
    u8 mB;
    u8 mC;
} Sub15C34;
typedef struct Obj15C34 {
    u8 f0_0 : 4;
    u8 f0_4 : 1;
    u8 pad1[0x17];
    Sub15C34 *sub;
    u8 pad1C[4];
    void (*func20)(struct Obj15C34 *);
    void (*func24)(struct Obj15C34 *);
} Obj15C34;
extern u8 D_03005128;
s32 sub_08015B08(Obj15C34 *);
void sub_08009A10(Obj15C34 *);
void sub_08015B94(Obj15C34 *);

void sub_08015C34(Obj15C34 *obj) {
    if (D_03005128 <= 0x18 && sub_08015B08(obj)) {
        Sub15C34 *sub;
        obj->f0_4 = 0;
        sub = obj->sub;
        { u8 one = 1; sub->m8 = one; sub->m9 = 0; sub->mB = 0; }
        sub->mC &= 0xF7;
        obj->func24 = sub_08015B94;
        obj->func20 = sub_08009A10;
        obj->func20(obj);
    }
}
