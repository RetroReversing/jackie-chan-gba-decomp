#include "common.h"

typedef struct { u8 pad00[6]; u8 lineHeight; } Font;
typedef struct { u16 x; u16 y; Font *font; u8 pad08[4]; u16 left; } TextWindow;

/** Text handler of the newline: moves the pen to the window's left edge, one line of the font down. */
void textCharNewline(TextWindow *win) {
    win->x = win->left;
    win->y += win->font->lineHeight;
}
