#include "wm.h"
#include "event.h"
#include <stdio.h>

int wm_init(WM *wm) {
    wm->display = XOpenDisplay(NULL);

    if (!wm->display) {
        fprintf(stderr, "cannot open display\n");
        return 0;
    }

    wm->screen = DefaultScreen(wm->display);
    wm->root = RootWindow(wm->display, wm->screen);

    XSelectInput(
        wm->display,
        wm->root,
        SubstructureRedirectMask | SubstructureNotifyMask
    );

    printf("monadwm running...\n");
    return 1;
}

void wm_run(WM *wm) {
    for (;;) {
        XEvent event;
        XNextEvent(wm->display, &event);
        handle_event(wm, &event);
    }
}

void wm_cleanup(WM *wm) {
    XCloseDisplay(wm->display);
}
