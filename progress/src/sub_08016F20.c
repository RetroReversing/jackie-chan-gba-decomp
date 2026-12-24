typedef struct M18 { u8 pad0[0xC]; u8 flags; } M18;
typedef struct Obj { u8 pad0[0x18]; M18 *m18; u8 pad1[4]; void *m20; u8 pad2[0x38]; u32 m5C; u8 pad3[0x122 - 0x60]; u16 m122; } Obj;
extern u16 *curActorPtr;
extern u32 gRelocBase;
extern void objCheckAgainstLinked(void);
extern void objEnterAnimStep6(void);
extern void objEnterAnimStep9(void);
s32 actorCompareTarget(void *, void *, s32, s32, s32, u32);

void sub_08016F20(Obj *obj) {
    u16 **linkSlot;
    u32 *anchorPtr;
    u32 base;
    Obj *linked;
    u32 flag;

    linkSlot = &curActorPtr;
    anchorPtr = &gRelocBase;
    linked = (Obj *)*linkSlot;
    __repair_rows: { base = *anchorPtr; }
if (0) goto __repair_rows;
    if (linked != 0) {
        linked = (Obj *)(u32)*(u16 *)linked;
        if ((u16)(u32)linked & 0x10000) base = 0;
        linked = (Obj *)((u32)linked + base);
    }
    do { if (obj->m122 == 0) {
        if (obj->m5C < linked->m5C && (obj->m18->flags & 1)) {
            obj->m20 = objEnterAnimStep9;
        } else if (obj->m5C > linked->m5C && !(obj->m18->flags & 1)) {
            obj->m20 = objEnterAnimStep9;
        } else {
            flag = (u32)(*((u8 *)linked + 0xD8) << 31) >> 31;
            if (flag == 0) {
                if ((actorCompareTarget(obj, linked, 0x3C, 0x10, 0x82, flag) << 24) == 0) {
                    obj->m20 = objCheckAgainstLinked;
                } else {
                    obj->m20 = objEnterAnimStep6;
                }
            }
        }
    } } while (0);
}
