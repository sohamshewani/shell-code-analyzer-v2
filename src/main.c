#include <stdio.h>
#include <stdlib.h>
#include "config.h"
#include "analysis.h"
#include "tracker.h"
#include "graph.h"

int main(int argc, char **argv) {
    struct Config config;
    config_init(&config);

    struct Graph *graph = graph_init();
    tracker_init();

    // Example: Adding nodes to the graph
    graph_add_node(graph, 1, "echo Hello World");
    graph_add_node(graph, 2, "ls");
    graph_add_node(graph, 3, "echo Dead Code");
    graph_add_node(graph, 4, "exit");

    analyze_script(graph, &config);

    // Free resources
    graph_free(graph);
    tracker_free();
    config_free(&config);

    return 0;
}
