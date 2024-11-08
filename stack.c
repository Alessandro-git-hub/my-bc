#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#include "stack.h"

Stack* initialize_stack() {
    Stack *stack = (Stack*)malloc(sizeof(Stack));
    if (!stack) {
        write(2, "Memory allocation failed\n", 25);
        return NULL;
    }
    stack->elements = (char*)malloc(INITIAL_STACK_SIZE * sizeof(char));
    if (!stack->elements) {
        write(2, "Memory allocation failed\n", 25);
        free(stack);
        return NULL;
    }
    stack->top_index = -1;
    stack->capacity = INITIAL_STACK_SIZE;
    return stack;
}

void push_to_stack(Stack *stack, int value) {
    if (stack->top_index == stack->capacity - 1) {
        write(2, "Stack overflow\n", 15);
        return;
    }
    stack->elements[++(stack->top_index)] = value;
}

char pop_from_stack(Stack *stack) {
    if (stack->top_index == -1) {
        write(2, "Stack underflow\n", 16);
        return -1;
    }
    return stack->elements[(stack->top_index)--];
}

char inspect_top_element(Stack* stack) {
    return stack->elements[stack->top_index];
}

int is_stack_empty(Stack *stack) {
    return stack->top_index == -1;
}

void free_stack(Stack *stack) {
    if (stack) {
        free(stack->elements);
        free(stack);
    }
}