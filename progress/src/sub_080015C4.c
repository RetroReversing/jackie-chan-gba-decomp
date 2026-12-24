typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u32 m2c_bits;
extern f32 m2c_fbits;
M2C_UNK stageSetup(s32);
M2C_UNK stageTeardown();
M2C_UNK blendQueueUpdate();
s32 runTitleSelect();
M2C_UNK objSpawnEntity(s32);
M2C_UNK objUpdateAll();
M2C_UNK waitFrames(u8);
M2C_UNK keyPollInput();
s32 objGetFlag43C(u16 *);
M2C_UNK objAssignSpritePriorities();
M2C_UNK mapStreamEdges(s32, s32);
s32 recordInputFrame(s32);
s32 allocZeroedBlock16();
M2C_UNK demoPlaybackInit(s32, s32);
s32 demoPlaybackStep(s32);
void releaseListNodeAlt(s32);
M2C_UNK objInitWorkBuffer();
s32 recordAppendEntry(s32);
M2C_UNK flushPendingNumber();
M2C_UNK counterStart();
M2C_UNK creatureListScreen();
M2C_UNK screenRunMenu();
M2C_UNK sub_0801B8B4(u16);
M2C_UNK resetSceneState();
M2C_UNK sceneSetStatus2();
M2C_UNK sub_0801BE90(M2C_UNK, M2C_UNK);
M2C_UNK sub_0801CCD6();
M2C_UNK sub_0801D60C(s32);
M2C_UNK sub_0801DDC0(s32);
extern M2C_UNK sceneRestartCurrent;
struct FixedRec_03004AE0 { u8 pad0[0x2]; s8 m2; s8 m3; u8 pad4[0x2]; s16 m6; u8 pad8[0x4]; u16 mC; u16 mE; s16 m10; };
struct FixedRec_03004B20 { s8 m0; u8 m1; };
extern u8 gRelocBase;
extern u16 D_03000A40;
extern u8 gPhaseStarted;
extern u8 D_03003C84;
extern s8 D_03003DF8;
extern s32 gSequenceEnabled;
extern s32 gLevelHandle;
extern s32 D_03003E0C;
extern u8 D_03003E10;
extern s32 gNewScore;
extern s32 D_03003E6C;
extern s32 D_03003E78;
extern u8 gSequenceStage;
extern u16 D_03003E88;
extern s32 D_03003E8C;
extern s32 gSequenceJumpPending;
extern u16 gKeysPressed;
extern u16 gKeysHeld;
extern u16 *D_03005040;
extern u16 *curActorPtr;
struct R4AE0 { u8 pad0[2]; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u8 pad8[4]; u16 mC; u16 mE; u16 m10; };
extern struct R4AE0 D_03004AE0;
static inline u16 *res0(u16 **slot, u32 *anchor) {
u16 *entry;
u32 base;
entry = *slot;
do { base = *anchor; } while (0);
if (entry) {
entry = (u16 *)(u32)*entry;
entry = (u16 *)((u32)entry + base);
}
return entry;
}
static inline u16 *res1(u16 **slot, u32 *anchor) {
u16 *entry;
u32 base;
entry = *slot;
do { base = *anchor; } while (0);
if (entry) {
entry = (u16 *)(u32)*entry;
if ((u16)(u32)entry & 0x10000) entry = 0;
entry = (u16 *)((u32)entry + base);
}
return entry;
}
static inline u16 *res2(u16 **slot, u32 *anchor) {
u16 *entry;
u32 base;
entry = *slot;
do { base = *anchor; } while (0);
if (entry) {
entry = (u16 *)(u32)*entry;
if ((u16)(u32)entry & 0x10000) entry = 0;
entry = (u16 *)((u32)entry + base);
}
return entry;
}
s32 sub_080015C4(s32 arg0, s32 arg1) {
s32 held1_ = 0;
u16 __repair_narrow_0;
s32 held0_ = 0x1F;
s32 lit0_;
char *__repair_addr;
s32 sp0;
s32 temp_r0;
s32 temp_r0_4;
s32 var_r10;
s32 var_r5;
s32 var_r7;
s32 var_r9;
u16 *var_r0;
u16 *var_r0_2;
u16 *var_r2;
u16 temp_r1_2;
int temp;
u32 *bank;
var_r7 = 0;
if (arg0 != 0) {
do { var_r7 = -1; } while (0);
}
var_r10 = 0;
do { sp0 = 0; } while (0);
D_03003E8C = var_r7;
D_03003E78 = arg1;
counterStart(7);
if ((var_r7 == 0) && (gSequenceStage == 0) && (gSequenceJumpPending == 0)) {
creatureListScreen();
}
D_03003E0C = 0;
var_r9 = 6;
D_03003E88 = 0;
if ((u8)(u32)var_r7 & 0x10000) { do { do { do { var_r10 = 0; } while (0); } while (0); } while (0); }
gPhaseStarted = 1;
stageSetup(0);
do { do { resetSceneState(); } while (0); } while (0);
if (var_r7 != 0) {
temp_r0 = allocZeroedBlock16();
do { do { var_r10 = temp_r0; } while (0); } while (0);
demoPlaybackInit(temp_r0, arg0);
objSpawnEntity(0x99);
}
if (arg1 != 0) {
sp0 = allocZeroedBlock16();
do { do { do { do { objInitWorkBuffer(); } while (0); } while (0); } while (0); } while (0);
}
var_r5 = -1;
D_03003E6C = 0;
for (;;) {
do { waitFrames(gPhaseStarted); } while (0);
if (var_r7 != 0) {
temp = (*(volatile u16 *)0x04000130 ^ 0x3FF) & 0x3FF;
if (temp) {
var_r5 = 0;
}
if (var_r5 != 0) {
if (demoPlaybackStep(var_r10) == 0) {
var_r5 = 1;
} else {
var_r5=0;
}
}
} else {
do { keyPollInput(); } while (0);
}
if ((arg1 != 0) && (var_r5 != 0)) {
if (recordInputFrame(sp0) == 0) {
var_r5 = 1;
} else {
do { var_r5=0; } while (0);
}
}
D_03003E88 = (u16) (D_03003E88 + 1);
if (0xC & (gKeysPressed)) {
if (runTitleSelect() == 0) {
counterStart(7, ((void *)0));
do { var_r5 = 0; } while (0);
var_r9 = 1;
} else {
counterStart(7, &sceneRestartCurrent);
D_03000A40 = gKeysHeld;
}
} else if (8 & (gKeysPressed)) {
do { do { do { do { do { screenRunMenu(); } while (0); } while (0); } while (0); } while (0); } while (0);
}
{
u16 k = D_03000A40;
if (k != 0) {
k &= gKeysHeld;
if (k != 0) {
D_03000A40 = gKeysHeld;
gKeysHeld = 0U;
do { do { do { do { gKeysPressed = 0U; } while (0); } while (0); } while (0); } while (0);
} else {
D_03000A40 = k;
}
}
}
mapStreamEdges(gLevelHandle, 0x03003E30);
objUpdateAll();
objAssignSpritePriorities();
flushPendingNumber();
do { do { do { do { sub_0801D60C(0x03003E30); } while (0); } while (0); } while (0); } while (0);
sub_0801B8B4(D_03003E88);
do { do { do { do { do { blendQueueUpdate(); } while (0); } while (0); } while (0); } while (0); } while (0);
__repair_addr = (char *)((void *)0x03003E30);
sub_0801DDC0((((struct { __typeof__(*(s32 *)0) v; } *)((s8 *)(__repair_addr) + (0x20)))->v));
(((struct FixedRec_03004B20 *)0x03004B20)->m0) = (s8) ((((struct FixedRec_03004B20 *)0x03004B20)->m1) + 1);
sub_0801BE90(0x03004B20, 0x03003E30);
{
u16 *e;
u32 base;
u16 **anchor = (u16 **)&D_03005040;
bank = (u32 *)&gRelocBase;
e = *anchor;
base = *bank;
if (e) {
e = (u16 *)(u32)*e;
if ((u16)(u32)e & 0x10000) {
u32 a = ((u32 *)&D_03004AE0)[1];
u32 b = ((u32 *)&D_03004AE0)[2];
do { do { do { e = (u16 *)(a + b); } while (0); } while (0); } while (0);
}
e = (u16 *)((u32)e + base);
}
do { do { do { do { do { do { do { temp_r0_4 = objGetFlag43C(e); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
}
if (temp_r0_4 != 0) {
if ((u16)(u32)var_r9 & 0x10000) { arg0 = var_r9 * var_r5; }
gSequenceEnabled = -1;
} else {
{
u16 *e;
e = curActorPtr;
bank = (u32 *)*bank;
if (e) {
do { e = (u16 *)(u32)*e; } while (0);
if ((u32)e & 0x10000) e = 0;
if ((u16)(u32)arg1 & 0x40000) { var_r10 = 0; }
do { do { do { do { do { do { do { do { do { do { e = (u16 *)((u32)bank + (u32)e); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
}
do { do { do { var_r0_2 = e; } while (0); } while (0); } while (0);
}
if ((s32) (*(u8 *)var_r0_2 << 0x1C) < 0) {
gSequenceEnabled = temp_r0_4;
do { do { do { var_r5 = 0; } while (0); } while (0); } while (0);
var_r9 = 0xA;
}
if ((var_r5 != 0) && (D_03003E6C == 0)) {
continue;
}
} break;
}
if (var_r7 != 0) {
releaseListNodeAlt(var_r10);
}
if (arg1 != 0) {
D_03003E0C = recordAppendEntry(sp0);
}
{
s32 *flagp = &D_03003E6C;
if (*flagp == 0) {
do { do { var_r2 = res2(&curActorPtr, (u32 *)&gRelocBase); } while (0); } while (0);
gNewScore = (((struct { __typeof__(*(s32 *)0) v; } *)((s8 *)(var_r2) + (0xE8)))->v);
D_03003E10 = (((struct { __typeof__(*(u8 *)0) v; } *)((s8 *)(var_r2) + (0xD9)))->v);
D_03003C84 = (((struct { __typeof__(*(u8 *)0) v; } *)((s8 *)(var_r2) + (0x2C)))->v);
D_03003DF8 = (s8) (((struct { __typeof__(*(s32 *)0) v; } *)((s8 *)(var_r2) + (0xFC)))->v);
}
counterStart(7, ((void *)0));
do { do { sceneSetStatus2(); } while (0); } while (0);
{
struct R4AE0 *f = &D_03004AE0;
u8 lv = 0x1F;
u16 z = 0;
do {
f->m10 = z;
f->m2 = lv;
f->m3 = lv;
} while (0);
f->mC |= 0xFFFF;
f->mE |= 0xFFFF;
f->m6 = 9;
}
sub_0801CCD6();
stageTeardown();
if (*flagp != 0) {
if ((u8)(u32)sp0 & 0x40000) { do { var_r5 = 0; } while (0); }
do { do { var_r9 = 2; } while (0); } while (0);
D_03003E10 = 3U;
D_03003C84 = 0x64U;
}
}
return var_r9;
}

