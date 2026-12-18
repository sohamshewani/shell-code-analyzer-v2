#include <stdio.h>
#include <stdlib.h>
#include "analysis.h"
#include "graph.h"

void test_analysis() {
    struct Graph *graph = graph_init();
    analyze_script(graph, NULL);
    graph_free(graph);
}
