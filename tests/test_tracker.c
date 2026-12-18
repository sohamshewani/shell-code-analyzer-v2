#include <stdio.h>
#include <stdlib.h>
#include "tracker.h"

void test_tracker() {
    tracker_init();
    tracker_malloc(1024);
    tracker_free();
}
