u32 sub_08021324(u32, u32);
struct S { u8 unk0; u8 count; u8 unk2; u8 data[1]; };
void sub_08001008(struct S *p, u32 a, u32 b, u32 n) {
    u32 i;
    p->unk0 = b;
    p->count = sub_08021324(a + b - 1, b);
    p->unk2 = n;
    for (i = 0; i < p->count + n; i++)
        { vu8 *d = p->data; u16 v = d[i]; v |= 0xFF; d[i] = v; }
}
