s32 sub_08006A64(u8 *arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 pos;
    s32 temp;
    s32 top;
    s32 lo;
    s32 flags;
    s32 right;

    do { do { pos = *arg0; } while (0); } while (0);
        if (pos != 255) {
for (;;)
{
        do { do { temp = flags = arg0[1]; } while (0); } while (0);
        if (1 & temp) {
            if ((s32) pos <= arg5) {
                if (temp & 2) {
                    s32 left;
                    s32 hi;
                    top = arg0[4];
                    do { temp = arg0[2]; } while (0);
                    do { do { right = arg0[3]; } while (0); } while (0);
                    lo = pos - temp;
                    hi = top - temp - 1;
                    if ((arg4 <= (s32) top) && (arg2 >= (u32) temp) && (arg1 <= hi)) {
                        if ((arg3 >= lo) && (arg2 <= (u32) right)) {
                            return -1;
                        }
                    }
                }
                goto block_17;
            }
            goto block_18;
        }
        if ((s32) pos <= (s32) (arg5 + 1)) {
            if (flags & 2) {
                temp = arg0[2];
                do { do { right = arg0[3]; } while (0); } while (0);
                lo = pos - temp - 1;
                top = arg0[4];
                if ((arg4 <= top) && (arg2 >= (u32) temp) && (arg1 <= lo)) {
                    if ((arg3 >= lo) && (arg2 <= (u32) right)) {
                        return -1;
                    }
                    goto block_17;
                }
            }
block_17:
            arg0 += 4;
            do { do { pos = *arg0; } while (0); } while (0);
            { do { do { do { do { do { if (!(pos == 255)) goto guard_skip; } while (0); } while (0); } while (0); } while (0); } while (0); {
                goto block_18;
            } guard_skip:; }
            continue;
        }
break;
}
        goto block_18;
    }
block_18:
    return 0;
}

