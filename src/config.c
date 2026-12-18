#include "config.h"
#include <stdio.h>
#include <stdlib.h>

void config_init(struct Config *config) {
    config->verbose = false;
    config->max_depth = 10;
}

void config_free(struct Config *config) {
    // No need to free any resources
}