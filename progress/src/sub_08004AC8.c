typedef struct { u8 pad[0x2C]; u8 hp; } Obj;
extern u32 D_03004FC0;
void sub_08003068(u8);
#define MIN(a, b) ((a) > (b) ? (b) : (a))

u8 sub_08004AC8(Obj *o, u8 amount) {
    if (D_03004FC0 == 0) {
        if (o->hp > 0x42) {
            amount = MIN(amount, o->hp - 0x42);
        } else if (o->hp > 0x21) {
            amount = MIN(amount, o->hp - 0x21);
        } else {
            amount = MIN(amount, o->hp);
        }
        o->hp -= amount;
        sub_08003068(o->hp);
    }
    return o->hp;
}
