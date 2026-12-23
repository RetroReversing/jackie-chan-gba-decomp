typedef struct {
    u8 m0_a : 2;
    u8 b2 : 1;
    u8 b3 : 1;
    char pad1[0x1F];
    s32 m20;
} Obj17C80;
typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0xD6];
    u8 mD8;
} Other17C80;
extern u8 D_083C52B8[];
extern u8 D_03003C88;
void sub_0800530C(Other17C80 *, Obj17C80 *, u8);

void sub_08017C80(Obj17C80 *obj, Other17C80 *other) {
    if (other->m1 == 3 && (other->mD8 << 31) == 0) {
        sub_0800530C(other, obj, D_083C52B8[D_03003C88]);
    }
    obj->b2 = 1;
    obj->m20 = 0;
    obj->b3 = 1;
}
