#include <stdio.h>
#include <stdlib.h>
#include "config.h"

void test_config() {
    struct Config config;
    config_init(&config);
    config_free(&config);
}
