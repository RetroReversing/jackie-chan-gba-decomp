typedef struct {
    u8 pad0[8];
    u8 frame;
    u8 anim;
    u8 padA;
    u8 timer;
    u8 flags;
} Spr;
typedef struct {
    u8 pad0[0x18];
    Spr *spr;
} Obj;
typedef struct {
    u8 pad0[4];
    u8 off;
    u8 on;
    u8 pad6[2];
    u16 *obj;
    u8 padC[8];
} Item;
extern u32 gRelocBase;
extern u8 D_03000B38;
#define V (*(volatile u8 *)&D_03000B38)
extern Item D_03004B70[];
extern u16 gKeysPressed;
s32 sub_08003FAC(void);
void objTryAllocSlot(s32);
s32 sub_08003ADC(void) {
Item *e1; u32 bp1, o1, b1, m1, k1, q1, z1, t1; u8 an1; Spr *s1; Spr *v1; u8 next1;
Item *e2; u32 bp2, o2, b2, m2, k2, q2, z2, t2; u8 an2; Spr *s2; Spr *v2; u8 next2;
u32 zz;
if (gKeysPressed & 0x40) {
if (D_03000B38 == 0)
{ next1 = 2; }
else
{ next1 = D_03000B38 - 1; }
q1 = D_03000B38;
do { k1 = q1 << 2; } while (0);
k1 += q1;
k1 <<= 2;
t1 = (u32)D_03004B70;
e1 = (Item *)(k1 + t1);
bp1 = (u32)&gRelocBase;
o1 = (u32)e1->obj;
b1 = *(u32 *)bp1;
if (o1) {
o1 = *(u16 *)o1;
if ((u16)o1 & 0x10000) o1 = 0;
o1 += b1;
}
b1 = e1->off;
s1 = ((Obj *)o1)->spr;
z1 = 0;
s1->frame = b1;
s1->anim = z1;
s1->timer = z1;
m1 = 0xF7;
s1->flags &= m1;
D_03000B38 = next1;
q1 = D_03000B38;
do { do { do { do { do { do { k1 = q1 << 2; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
do { k1 += q1; } while (0);
k1 <<= 2;
e1 = (Item *)(k1 + t1);
o1 = (u32)e1->obj;
bp1 = *(u32 *)bp1;
if (o1) {
o1 = *(u16 *)o1;
if ((u16)o1 & 0x10000) o1 = 0;
o1 += bp1;
}
an1 = e1->on;
v1 = ((Obj *)o1)->spr;
v1->frame = an1;
v1->anim = z1;
v1->timer = z1;
m1 &= v1->flags;
v1->flags = m1;
objTryAllocSlot(0x32);
} else do { if (gKeysPressed & 0x80) {
u32 w = D_03000B38;
if (D_03000B38 == 2) {
m2 = 0;
if ((u16)w & 0x10000) m2 = w;
next2 = m2;
} else
{ next2 = D_03000B38 + 1; }
do {
q2 = D_03000B38;
k2 = q2 << 2;
k2 += q2;
k2 <<= 2;
do { t2 = (u32)D_03004B70; } while (0);
e2 = (Item *)(k2 + t2);
bp2 = (u32)&gRelocBase;
o2 = (u32)e2->obj;
b2 = *(u32 *)bp2;
if (o2) {
o2 = *(u16 *)o2;
if ((u16)o2 & 0x10000) o2 = 0;
o2 += b2;
}
b2 = e2->off;
s2 = ((Obj *)o2)->spr;
z2 = 0;
s2->frame = b2;
s2->anim = z2;
s2->timer = z2;
m2 = 0xF7;
s2->flags &= m2;
D_03000B38 = next2;
q2 = D_03000B38;
do { k2 = q2 << 2; } while (0);
k2 += q2;
k2 <<= 2;
e2 = (Item *)(k2 + t2);
o2 = (u32)e2->obj;
bp2 = *(u32 *)bp2;
if (o2) {
o2 = *(u16 *)o2;
if ((u16)o2 & 0x10000) o2 = 0;
o2 += bp2;
}
an2 = e2->on;
v2 = ((Obj *)o2)->spr;
v2->frame = an2;
v2->anim = z2;
v2->timer = z2;
m2 &= v2->flags;
v2->flags = m2;
objTryAllocSlot(0x32);
} while (0);
} else if (gKeysPressed & 1) {
objTryAllocSlot(0x30);
if (sub_08003FAC() != 0) return 2;
} } while (0);
return 0;
}
