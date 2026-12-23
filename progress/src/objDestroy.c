typedef struct Obj {
    u8 pad0;
    u8 kind;
    u8 pad2[6];
    u16 slot;
    u8 padA[0xE];
    u8 *link;
} Obj;
typedef struct ObjType {
    u8 pad0[0xC];
    void (*destroy)(Obj *);
    u8 pad10[0xC];
} ObjType;
extern s32 D_03000000;
extern u16 D_03004BB0;
extern s32 gObjList[];
extern const ObjType D_080229A8[];
void sub_0800063A(Obj *);
void sub_080006FC(u16 *);

void objDestroy(u32 arg0) {
    u32 h = arg0;
    s32 base = D_03000000;
    Obj *obj;
    Obj *last;

    if (arg0) { arg0 = *(u16 *)arg0; if (arg0 & 0x10000) arg0 = 0; arg0 += base; }
    do { obj = (Obj *)arg0; } while (0);
    if (D_080229A8[((Obj *)arg0)->kind].destroy != 0) {
        D_080229A8[((Obj *)arg0)->kind].destroy((Obj *)arg0);
    }
    do { sub_080006FC((u16 *)h); } while (0);
    D_03004BB0 -= 1;
    last = (Obj *)gObjList[D_03004BB0];
    gObjList[((Obj *)arg0)->slot] = (s32)last;
    last->slot = ((Obj *)arg0)->slot;
    if (((Obj *)arg0)->link != NULL) {
        ((Obj *)arg0)->link[0xC] |= 0x80;
    }
    sub_0800063A(obj);
}
