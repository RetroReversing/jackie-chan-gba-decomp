typedef struct {
    u8 data[0x158];
    s32 magic;
} SaveData;

extern SaveData D_03003C90;
extern vu16 D_04000004;
extern s32 D_03003DE8;

void seqSetCueId(u8 cueId);
void waitFramesOrKeyPress(u16 frames);
void seqStopIfActive(void);
void resetSaveSnapshot(void);
u16 sub_0801E4C4(u16 addr, u8 *buf);
u16 sub_0801E57C(u16 addr, u8 *buf);
u16 saveSlotCompare(u16 addr, u8 *buf);
void memCopy(void *dst, const void *src, u32 n);
void memFill(void *dst, u8 value, u32 n);

s32 sub_08001CD0(s32 write) {
    u8 buf[8];
    u16 stat;
    u8 *ptr;
    u32 size;
    u32 i;
    u16 addr;
    u16 error;
    u8 retry;
    s32 flag;

    error = 1;
    retry = 3;
    seqSetCueId(0);
    waitFramesOrKeyPress(3);
    seqStopIfActive();
    waitFramesOrKeyPress(3);
    stat = D_04000004 & 0x38;
    D_04000004 &= 0xFFC7;
    for (i = 0; i < 80000; i++)
        flag = !flag;
    while (retry != 0) {
        addr = 0;
        ptr = (u8 *)&D_03003C90;
        size = 0x15C;
        error = 0;
        D_03003DE8 = write ? 0xABCD1234 : 0;
        while (error == 0 && size != 0) {
            if (write) {
                memFill(buf, 0, 8);
                memCopy(buf, ptr, size > 8 ? 8 : size);
                error = sub_0801E57C(addr, buf);
                error += saveSlotCompare(addr, buf);
            } else {
                error = sub_0801E4C4(addr, buf);
                error += saveSlotCompare(addr, buf);
                memCopy(ptr, buf, size > 8 ? 8 : size);
            }
            addr++;
            ptr += 8;
            size -= size > 8 ? 8 : size;
        }
        retry = error != 0 ? retry - 1 : 0;
    }
    error = D_03003C90.magic == 0xABCD1234 ? error : 1;
    if (!write && error != 0)
        resetSaveSnapshot();
    D_04000004 |= stat;
    return error != 0 ? 0 : -1;
}
