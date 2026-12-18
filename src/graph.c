#include "graph.h"
#include <stdlib.h>

struct Graph *graph_init(void) {
    struct Graph *graph = malloc(sizeof(struct Graph));
    if (graph == NULL) {
        fprintf(stderr, "Memory allocation failed for graph\n");
        exit(EXIT_FAILURE);
    }
    graph->node_count = 0;
    graph->nodes = NULL;
    return graph;
}

void graph_add_node(struct Graph *graph, int id, char *command) {
    if (graph->nodes == NULL) {
        graph->nodes = malloc(sizeof(struct Node));
        if (graph->nodes == NULL) {
            fprintf(stderr, "Memory allocation failed for nodes\n");
            exit(EXIT_FAILURE);
        }
        graph->node_count = 1;
    } else {
        graph->nodes = realloc(graph->nodes, (graph->node_count + 1) * sizeof(struct Node));
        if (graph->nodes == NULL) {
            fprintf(stderr, "Memory allocation failed for nodes\n");
            exit(EXIT_FAILURE);
        }
        graph->node_count++;
    }
    graph->nodes[graph->node_count - 1].id = id;
    graph->nodes[graph->node_count - 1].command = strdup(command);
    graph->nodes[graph->node_count - 1].visited = false;
}

void graph_free(struct Graph *graph) {
    for (int i = 0; i < graph->node_count; i++) {
        free(graph->nodes[i].command);
    }
    free(graph->nodes);
    free(graph);
}
