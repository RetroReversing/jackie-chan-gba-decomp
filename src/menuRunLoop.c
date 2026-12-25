#include "common.h"

void waitFrames(s32);
void keyPollInput(void);
void objUpdateAll(void);
void textResetAll(void);
void menuDrawObjectList(u8, u8, u8);
void objShowInfoPanel(s32);
void spriteUpdateAll(s32, s32);

extern s32 gTextType;
extern u8 gTextCount;
extern u16 gKeysPressed;
extern u16 gObjListCount;
extern s32 gObjList[];

static inline void setN(s32 n) {
    gTextType = n;
    gTextCount = 0;
}

/**
 * Runs the object menu until B is pressed. Up and Down move the cursor and scroll a window of up to five rows over
 * gObjList. A selects the highlighted object, and the menu redraws only when the window or cursor changes. Called
 * by screenRunMenu.
 */
void menuRunLoop(void) {
    u8 firstVisible = 0;
    u8 visibleEnd = 5;
    u8 cursor = 0;
    s32 redraw = -1;

    setN(0x15);
    while (1) {
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        spriteUpdateAll(0x03003160, 0x03003E30);
        if (gKeysPressed & 0x40) {
            if (cursor == firstVisible) {
                if (cursor == 0)
                    goto check;
                firstVisible = cursor - 1;
                visibleEnd--;
                cursor = firstVisible;
            } else {
                cursor--;
            }
        } else if (gKeysPressed & 0x80) {
            if (cursor == visibleEnd - 1) {
                if (visibleEnd >= gObjListCount)
                    goto check;
                firstVisible++;
                visibleEnd++;
            }
            cursor++;
        } else {
            if (gKeysPressed & 1) {
                s32 chosen = gObjList[cursor];
                textResetAll();
                objShowInfoPanel(chosen);
            } else if (gKeysPressed & 2) {
                break;
            }
check:
            if (redraw == 0)
                continue;
        }
        textResetAll();
        setN(0x15);
        menuDrawObjectList(firstVisible, visibleEnd, cursor);
        redraw = 0;
    }
    textResetAll();
}
