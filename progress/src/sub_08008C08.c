extern u32 D_0802283C[][5];
u32 sub_08008C08(u8 i, u32 v) {
    u32 r = 0;
    if (v >= D_0802283C[i][0]) r = 4;
    else if (v >= D_0802283C[i][1]) r = 3;
    else if (v >= D_0802283C[i][2]) r = 2;
    else if (v >= D_0802283C[i][3]) r = 1;
    return r;
}
