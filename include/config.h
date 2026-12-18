#ifndef CONFIG_H
#define CONFIG_H

#include <stdbool.h>

// Configuration settings for the shell code analyzer
struct Config {
    bool verbose; // Verbosity level of the output
    int max_depth; // Maximum depth for CFG generation
};

// Function to initialize the configuration
void config_init(struct Config *config);

// Function to free the configuration
void config_free(struct Config *config);

#endif // CONFIG_H