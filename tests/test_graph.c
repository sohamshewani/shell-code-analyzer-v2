#include <stdio.h>
#include <stdlib.h>
#include "graph.h"

void test_graph() {
    struct Graph *graph = graph_init();
    graph_add_node(graph, 1, "echo Hello");
    graph_free(graph);
}
