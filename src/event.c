#include "event.h"

void handle_event(WM *wm, XEvent *event) {
    if (event->type == MapRequest) {
        XMapWindow(wm->display, event->xmaprequest.window);
    }
}
