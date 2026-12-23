extern u8 D_03003E80;
extern u32 D_03003E00;
extern s32 D_03004AD0;
extern s32 D_03003E60;
void sub_08018F84(s32);
void sub_08018ED0(u32);

void sub_080018EC(void) {
    switch (D_03003E80) {
    case 2:
        D_03003E00 = 0x08375B04;
        break;
    case 3:
        D_03003E00 = 0x08375B04;
        break;
    case 4:
        D_03003E00 = 0x083763F0;
        break;
    case 5:
        D_03003E00 = 0x08376A48;
        break;
    case 6:
        D_03003E00 = 0x08376A48;
        break;
    case 8:
        D_03003E00 = 0x08375B04;
        break;
    case 9:
        D_03003E00 = 0x083763F0;
        break;
    case 10:
        D_03003E00 = 0x083763F0;
        break;
    case 11:
        D_03003E00 = 0x08376A48;
        break;
    case 14:
        D_03003E00 = 0x08375B04;
        break;
    case 15:
        D_03003E00 = 0x083778F8;
        break;
    case 0:
    case 1:
    default:
        D_03003E00 = 0x08375324;
        break;
    }
    if (D_03004AD0 != 0) {
        D_03003E00 = 0x083778F8;
    }
    if (D_03003E60 != 0) {
        sub_08018F84(0xFF);
        sub_08018ED0(D_03003E00);
    }
}
