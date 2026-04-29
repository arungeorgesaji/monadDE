#ifndef MONAD_WM_H
#define MONAD_WM_H

#include <X11/Xlib.h>

typedef struct {
    Display *display;
    int screen;
    Window root;
} WM;

int wm_init(WM *wm);
void wm_run(WM *wm);
void wm_cleanup(WM *wm);

#endif
