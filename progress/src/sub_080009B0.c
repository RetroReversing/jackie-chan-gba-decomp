extern void sub_08000C28(void *, void *);
extern void sub_08000AA8(u32, u32, u32);

void sub_080009B0(void)
{
    *(u32 *)0x03000A28 += 0x60;
    sub_08000C28((void *)0x03000A24, (void *)0x03000A28);
    sub_08000AA8(*(u32 *)0x03000A24, *(u32 *)0x03000A28, 4);
}
