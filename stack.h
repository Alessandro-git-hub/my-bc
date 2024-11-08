#ifndef STACK_H
#define STACK_H

#define INITIAL_STACK_SIZE 10

typedef struct {
    char* elements;
    int top_index;
    int capacity;
} Stack;

Stack* initialize_stack();
int is_stack_empty(Stack *stack);
char inspect_top_element(Stack* stack);
char pop_from_stack(Stack *stack);
void push_to_stack(Stack *stack, int value);
void free_stack(Stack *stack);

#endif