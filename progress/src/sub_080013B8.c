typedef struct {
    u16 x;
    u16 y;
    u8 pad04[6];
    u16 bottom;
    u16 left;
    u16 right;
    u8 ch;
} TextWindow;

extern s32 *D_03003870[];
extern s32 D_03003870v;
void sub_08020D3C(TextWindow *win, s32 glyph);

void sub_080013B8(TextWindow *win, u8 *text) {
    u8 *p;
    u8 *lastSpace;
    u16 lastX;

    lastX = 0;
    lastSpace = NULL;
    win->ch = *text;
    p = text - 1;
    while (win->ch != 0) {
        sub_08020D3C(win, (*(s32 **)0x03003870)[win->ch]);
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
