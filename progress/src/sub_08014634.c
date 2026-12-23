typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; u8 padD[3]; u8 m10; } Anim;
typedef struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Anim *sprite; u8 pad1C[4]; void (*func)(struct Obj *);
 u8 pad24[4]; u8 b28_lo:3; u8 b28_3:1; u8 b28_hi:4; u8 pad29[0x33]; u32 m5C; u8 pad60[0x24]; u16 *child; } Obj;
extern u32 D_03000000;
extern u16 *D_03003E1C;
extern u8 D_030053C0[][12];
extern void sub_080146FC(Obj *);

static inline void SetAnim(Obj *obj, s32 n)
{
    Anim *anim = obj->sprite;
    if (anim->anim != n) {
        anim->anim = n;
        anim->frame = 0;
        anim->timer = 0;
        anim->flags &= 0xF7;
    }
}

static inline void SetBits(Anim *a, u32 set, u32 x) { a->m10 = (a->m10 | set) ^ x;}
void sub_08014634(Obj *obj) {
    Obj *self = obj;
    u32 target, child, base;
    u16 **slot;
    u8 *p;
do { do {
do {
    p = (u8 *)&D_03003E1C;
    base = D_03000000;} while (0);} while (0);} while (0);
    target = *(u32 *)p;
    if (target) {
        target = *(u16 *)target;
        if (target & 0x10000)
            target = 0;
        target += base;}
do {
do { do {
do { do { do { do { do { do {
do { do { do { do {
do { do { do { do { do {
    slot = &obj->child;} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);
    child = (u32)*slot;
    if (child) {
        child = *(u16 *)child;
        if (child & 0x10000)
            child = 0;
        child += base;}
do {
do { do { do { do {
    { s32 n; p = (u8 *)D_030053C0; n = p[obj->m5 * 12]; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { n += 4; SetAnim(obj, n);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);}} while (0);} while (0);} while (0);} while (0);} while (0);
    if (*slot)
        SetAnim((Obj *)child, 1);
    SetBits(obj->sprite, 8, 0);
    if (self->child)
        SetBits(((Obj *)child)->sprite, 8, 0);
do {
do {
do {
    if (self->m5C < ((Obj *)target)->m5C)
        self->b28_3 = 1;
    else if (self->m5C > ((Obj *)target)->m5C)
        self->b28_3 = 0; do { do { do {
    obj->func = sub_080146FC;} while (0); } while (0);} while (0);} while (0);} while (0);} while (0);}
