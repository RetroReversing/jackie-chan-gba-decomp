#include "common.h"

typedef struct {
    u16 x;
    u16 y;
    u8 pad04[6];
    u16 bottom;
    u16 left;
    u16 right;
    u8 ch;
} TextWindow;

typedef void (*CharHandler)(TextWindow *win);

/**
 * Word-wraps a string into a text window. It runs each character's handler from the table at 0x03003870,
 * which advances the window's x position, and remembers the last space. When x passes the right edge, that space becomes
 * a line break and x moves back to the left edge. If y passes the bottom edge at a space, the string
 * is cut there.
 */
void textWrapToWindow(TextWindow *win, u8 *text) {
    u8 *p;
    u8 *lastSpace;
    u16 lastX;

    lastX = 0;
    lastSpace = NULL;
    win->ch = *text;
    p = text - 1;
    while (win->ch != 0) {
        (*(CharHandler **)0x03003870)[win->ch](win);
        if (win->x > win->right && lastSpace == NULL) {
            *p = 0;
            break;
        }
        if (win->ch == ' ' || win->ch == '\n') {
            if (win->x > win->right) {
                *lastSpace = '\n';
                win->x = win->left + (win->x - lastX);
            } else {
                lastSpace = p;
                lastX = win->x;
            }
            if (win->y > win->bottom) {
                *p = 0;
                return;
            }
        }
        win->ch = p[1];
        p++;
    }
}
