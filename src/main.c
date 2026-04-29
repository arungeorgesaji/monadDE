#include "wm.h"
#include <stdio.h>

int main(void) {
    WM wm;

    if (!wm_init(&wm)) {
        fprintf(stderr, "failed to initialize monadwm\n");
        return 1;
    }

    wm_run(&wm);
    wm_cleanup(&wm);

    return 0;
}
