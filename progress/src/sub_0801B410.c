void waitFrames(s32);
void keyPollInput(void);
void objUpdateAll(void);
void sub_0801AD20(void);
void sub_0801ADC0(u8, u8, u8);
void sub_0801AE8C(s32);
void sub_0801BE90(s32, s32);

extern s32 D_03003154;
extern u8 D_03003158;
extern u16 gKeysPressed;
extern u16 D_03004BB0;
extern s32 gObjList[];

static inline void setN(s32 n) {
    D_03003154 = n;
    D_03003158 = 0;
}

void sub_0801B410(void) {
    u8 top = 0;
    u8 end = 5;
    u8 cur = 0;
    s32 redraw = -1;

    setN(0x15);
    while (1) {
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        sub_0801BE90(0x03003160, 0x03003E30);
        if (gKeysPressed & 0x40) {
            if (cur == top) {
                if (cur == 0)
                    goto check;
                top = cur - 1;
                end--;
                cur = top;
            } else {
                cur--;
            }
        } else if (gKeysPressed & 0x80) {
            if (cur == end - 1) {
                if (end >= D_03004BB0)
                    goto check;
                top++;
                end++;
            }
            cur++;
        } else {
            if (gKeysPressed & 1) {
                s32 obj = gObjList[cur];
                sub_0801AD20();
                sub_0801AE8C(obj);
            } else if (gKeysPressed & 2) {
                break;
            }
check:
            if (redraw == 0)
                continue;
        }
        sub_0801AD20();
        setN(0x15);
        sub_0801ADC0(top, end, cur);
        redraw = 0;
    }
    sub_0801AD20();
}
