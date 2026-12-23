typedef struct {
    u8 flags;
    u8 pad1;
    u8 kind;
    u8 pad3[5];
    u16 id;
    u8 padA[6];
    s32 handle;
} Obj;
typedef void (*InitFn)(Obj *, s32);
typedef void (*SpawnFn)(Obj *);
typedef struct {
    u32 pad0;
    SpawnFn onSpawn;
    u32 type;
} Entry;
typedef struct {
    u16 size;
    u16 pad2;
    InitFn init;
    u8 pad8[0x14];
} Type;
Obj *sub_080005F8(s32);
s32 sub_080006DC(Obj *);

extern Obj *D_03004BC0[];
extern u16 D_03004BB0;
#define REG_DMA3 ((volatile u32 *)0x040000D4)
extern Entry D_083C46B8[];
#define gEntries D_083C46B8
extern Type D_080229A8[];
#define gTypes D_080229A8
#define gCount D_03004BB0
#define gObjs ((Obj **)0x03004BC0)

s32 objSpawnEntity(s32 arg0) {
    Entry *e;
    u32 type;
    Obj *obj;

    e = &gEntries[arg0];
    type = gEntries[arg0].type;
    obj = sub_080005F8(type);
    D_03004BC0[D_03004BB0] = obj;
    {
        vu16 tmp = 0;
        vu32 *dma = (vu32 *)0x040000D4;
        dma[0] = (u32)&tmp;
        dma[1] = (u32)obj;
        dma[2] = (gTypes[type].size >> 1) | 0x81000000;
        dma[2];
    }
    obj->id = gCount;
    gCount++;
    obj->handle = sub_080006DC(obj);
    obj->flags |= 0x10;
    obj->kind = *(u8 *)0x08022A97;
    gTypes[type].init(obj, arg0);
    if (e->onSpawn != 0)
        e->onSpawn(obj);
    return obj->handle;
}
