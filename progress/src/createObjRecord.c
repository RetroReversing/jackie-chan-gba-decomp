typedef struct Sprite {
    u8 pad0[0x15];
    u8 b15;
    u8 pad16[0xD];
    u8 b23;
} Sprite;
typedef struct Obj {
    u8 flags;
    u8 pad1;
    u8 b2;
    u8 pad3[5];
    u16 slot;
    u8 padA[6];
    s32 handle;
    u8 pad14[4];
    Sprite *sprite;
} Obj;
typedef struct Spawn {
    u8 pad0[0xC];
    u8 type;
    u8 arg;
} Spawn;
typedef struct TypeInfo {
    s32 w0;
    void (*draw)(Obj *);
    s32 classId;
} TypeInfo;
typedef struct ClassInfo {
    u16 size;
    u16 pad2;
    void (*init)(Obj *, u8);
    u8 pad8[8];
    void (*setup)(Obj *, Spawn *);
    u8 pad14[8];
} ClassInfo;

extern Obj *sub_080005F8(s32);
extern s32 sub_080006DC(Obj *);

extern TypeInfo D_083C46B8[];
#define gTypeInfo D_083C46B8
extern Obj *D_03004BC0[];
extern u16 D_03004BB0;
extern ClassInfo D_080229A8[];
#define gClassInfo D_080229A8
#define gObjects ((Obj **)0x03004BC0)
#define gObjectCount (*(u16 *)0x03004BB0)

#define dmaFill16(value, dst, count) \
{ \
    vu16 tmp = (value); \
    vu32 *dma = (vu32 *)0x040000D4; \
    dma[0] = (u32)&tmp; \
    dma[1] = (u32)(dst); \
    dma[2] = 0x81000000 | (count); \
    dma[2]; \
}

s32 createObjRecord(Spawn *spawn) {
    u8 type = spawn->type;
    TypeInfo *info = &gTypeInfo[type];
    s32 classId = gTypeInfo[type].classId;
    Obj *obj = sub_080005F8(classId);

    D_03004BC0[gObjectCount] = obj;
    dmaFill16(0, obj, gClassInfo[classId].size >> 1);
    obj->slot = gObjectCount;
    gObjectCount = obj->slot + 1;
    obj->handle = sub_080006DC(obj);
    obj->flags |= 0x10;
    obj->b2 = *(u8 *)0x08022A97;
    gClassInfo[classId].init(obj, type);
    if (gClassInfo[classId].setup)
        gClassInfo[classId].setup(obj, spawn);
    if (info->draw)
        info->draw(obj);
    { u8 v = spawn->arg; Sprite *p = obj->sprite; p->b15 = v; p->b23 = v; }
    return obj->handle;
}
