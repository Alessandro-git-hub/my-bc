#ifndef STACK_H
#define STACK_H

#define INITIAL_STACK_SIZE 10

typedef struct {
    int *elements;
    int top_index;
    int capacity;
} Stack;

Stack* initializeStack();

#endif