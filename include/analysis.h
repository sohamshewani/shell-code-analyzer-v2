#ifndef ANALYSIS_H
#define ANALYSIS_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "config.h"
#include "graph.h"

// Function to perform static analysis on the script
void analyze_script(struct Graph *graph, struct Config *config);

#endif // ANALYSIS_H