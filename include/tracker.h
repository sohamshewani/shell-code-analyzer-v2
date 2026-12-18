#ifndef TRACKER_H
#define TRACKER_H

#include <stdlib.h>
#include <stdbool.h>

// Function to initialize the memory tracker
void tracker_init(void);

// Function to log memory allocation
void tracker_malloc(size_t size);

// Function to log memory deallocation
void tracker_free(void);

#endif // TRACKER_H