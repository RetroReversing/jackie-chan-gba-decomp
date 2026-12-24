struct AnimRec { u8 pad0[8]; u8 unk8; u8 unk9; u8 padA; u8 unkB; u8 flags; };
struct ObjRec { u8 pad0[0x18]; struct AnimRec *anim; };
extern u32 gRelocBase; extern u16 D_03000A96; extern u32 D_03000A84; extern u32 D_03000A88; s32 sub_08020D74(s32, s32);
void sub_080028D0(s32 anim, u8 volume) { u32 anchor;u32 base;u32 lvl;u32 mk;u32 mkv;u32 o2a;u32 o3;u32 o3v;u32 obj;u32 p;u32 r2v;u32 r3v;u32 t; o2a=(u32)&D_03000A84; anchor=(u32)&gRelocBase;
obj=*(u32*)o2a; base=*(u32*)anchor;
if (obj) { obj=*(u16*)obj+base; }
t=(u32)((struct ObjRec*)obj)->anim;
base=0; ((struct AnimRec*)t)->unk8=anim; ((struct AnimRec*)t)->unk9=base; ((struct AnimRec*)t)->unkB=base;
((struct AnimRec*)t)->flags&=0xF7;
r2v=(u32)((struct ObjRec*)obj)->anim; mkv=0xEF; ((struct AnimRec*)r2v)->flags&=mkv;
o2a=(u32)&D_03000A88; p=*(u32*)o2a; base=*(u32*)anchor;
if (p) { p=*(u16*)p+base; }
r3v=(u32)((struct ObjRec*)p)->anim; mkv&=((struct AnimRec*)r3v)->flags; ((struct AnimRec*)r3v)->flags=mkv;
D_03000A96=lvl=sub_08020D74(0x3F00, volume);
o3v=*(u32*)o2a; anchor=*(u32*)anchor;
if (o3v) { o3v=*(u16*)o3v+anchor; }
((struct ObjRec*)o3v)->anim->unk9=(volume*lvl)>>8;}
