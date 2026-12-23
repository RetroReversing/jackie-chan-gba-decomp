typedef struct { u8 pad0[8]; u8 anim; u8 m9; u8 padA; u8 mB; u8 flags; } Sprite;
typedef struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Sprite *sprite; u8 pad1C[4]; void (*func)(struct Obj *); s32 m24; u8 lo:3; u8 b3:1; u8 hi:4; u8 pad29[0x5B]; u16 *handle; } Obj;
typedef struct { u8 v; u8 pad[0xB]; } Slot;
extern Slot D_030053C0[];
extern u32 gRelocBase;
extern void objRunAltCallback(Obj *);
static inline u16 *res_(u16 **slot,u32 *a){ u16 *e; u32 base; e=*slot; do{base=*a;}while(0); if(e){ e=(u16*)(u32)*e; if((u32)e&0x10000) base=0; e=(u16*)((u32)e+base);} return e; }
static inline void setAnim(Sprite *s,u8 a){ s->anim=a; s->m9=0; s->mB=0; s->flags&=0xF7; }
s32 sub_08014354(Obj *o,s32 arg1){
  u16 *t; u16 **slot=&o->handle;
  u16 *h=res_(slot,&gRelocBase);
  o->b3=0;
  if(*(volatile u8 *)&o->sprite->flags&1){
    o->sprite->flags&=0xFE;
    do { do { do { do { setAnim(o->sprite, D_030053C0[o->m5].v+0xA); } while(0); } while(0); } while(0); } while(0);
    do { do { do { do { do { t=*slot; } while(0); } while(0); } while(0); } while(0); } while(0); if(t){ ((Obj*)h)->sprite->flags&=0xFE; if(((Obj*)h)->sprite->anim!=4) setAnim(((Obj*)h)->sprite,4); }
    o->m24=arg1; o->func=objRunAltCallback; o->func(o); return 1;
  }
  return 0;
}
