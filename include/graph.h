#ifndef GRAPH_H
#define GRAPH_H

#include <stdbool.h>

// Structure representing a node in the CFG
struct Node {
    int id;
    char *command;
    bool visited;
};

// Structure representing the graph
struct Graph {
    int node_count;
    struct Node *nodes;
};

// Function to initialize the graph
struct Graph *graph_init(void);

// Function to add a node to the graph
void graph_add_node(struct Graph *graph, int id, char *command);

// Function to free the graph
void graph_free(struct Graph *graph);

#endif // GRAPH_H