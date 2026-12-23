typedef struct NameRec { u8 *name; u32 a; u32 b; } NameRec;
void *romEntryLookup(s32);

void sub_0800A3F0(u8 *out) {
    u8 *entry = romEntryLookup(0x1B);
    u16 *tbl = (u16 *)(entry + *(s32 *)(entry + 8));
    s32 i;
    for (i = 0; tbl[i] != 0; i++) {
        u8 *str = (u8 *)tbl + tbl[i];
        int found = 0xFF;
        u32 j;
        for (j = 0; j < 0x9B; j++) {
            u8 *name = ((NameRec *)0x083C46B8)[j].name;
            u32 k;
            for (k = 0; str[k] != 0 || name[k] != 0; k++) {
                if (str[k] > name[k])
                    goto next;
                if (str[k] < name[k])
                    goto next;
            }
            found = (u8)j;
        next:;
        }
        out[i] = found;
    }
}
