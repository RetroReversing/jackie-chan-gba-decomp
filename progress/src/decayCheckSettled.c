extern void sub_080031E8(s32);
extern void sub_080072AC(void);
extern void sub_080072C4(void);
struct S { u8 pad[0x20]; void (*m20)(void); void (*m24)(void); };
/**
 * Per-frame callback for the decay effect: once sDecayMode is 3 and both decay offsets are under 128,
 * it writes 0x24 through sub_080031E8 and switches the owner's callbacks to sub_080072AC and
 * sub_080072C4. Installed by sub_08007A7C; the 0x24 value's meaning is not yet known.
 */
void decayCheckSettled(struct S *obj) {
    if (*(u8 *)0x03000B50 == 3) {
        u32 offX = *(u16 *)0x03000B52 >> 7;
        u32 offY = *(u16 *)0x03000B54 >> 7;
        if (offX == 0 && offY == 0) {
            sub_080031E8(0x24);
            obj->m24 = sub_080072AC;
            obj->m20 = sub_080072C4;
        }
    }
}
