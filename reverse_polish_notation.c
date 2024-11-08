#include <stdio.h>
#include <unistd.h>

#include "stack.h"
#include "utils.h"
#include "reverse_polish_notation.h"

void push_number_to_stack(Stack* stack, char* buffer, int* buffer_index) {
    buffer[*buffer_index] = '\0';

    int number = string_to_int(buffer);
    push_to_stack(stack, number);

    *buffer_index = 0;
}

int check_division_by_zero(int right_operand) {
    if (right_operand == 0) {
        write(2, "divide by zero\n", 15);
        return ERROR_CODE;
    }

    return 0;
}

int perform_calculations(int left_operand, int right_operand, char operator) {
    if ((operator == '/' || operator == '%')) {
        if(check_division_by_zero(right_operand) == ERROR_CODE) {
        return ERROR_CODE;
        }
    }

    switch (operator) {
        case '+': return left_operand + right_operand;
        case '-': return left_operand - right_operand;
        case '*': return left_operand * right_operand;
        case '/': return left_operand / right_operand;
        case '%': return left_operand % right_operand;
        default: {
            printf("unsupported operator^ '%c'.\n", operator);
            return ERROR_CODE;
        }
    }
}

int apply_operator_to_top_operands(Stack* stack, char operator) {
    int right_operand = pop_from_stack(stack);
    int left_operand = pop_from_stack(stack);
    int result = perform_calculations(left_operand, right_operand, operator);

    if (result == ERROR_CODE) {
        return ERROR_CODE;
    }

    push_to_stack(stack, result);
    return 0;
}

void handle_remaining_numbers(Stack* stack, char* buffer, int* buffer_index) {
    if (*buffer_index > 0) {
        push_number_to_stack(stack, buffer, buffer_index);
        *buffer_index = 0;
    }
}

int calculate_postfix(char* postfix) {
    Stack* operands = initialize_stack();

    char buffer[10];
    int buffer_index = 0;

    for (int i = 0; i < get_string_length(postfix); i++) {
        char current = postfix[i];

        if (is_digit(current)) {
            buffer[buffer_index++] = current;
        } 
        else if (current == ' ' && buffer_index > 0) {
            push_number_to_stack(operands, buffer, &buffer_index); 
        }
        else if (is_operator(current)) {
            if (apply_operator_to_top_operands(operands, current) == ERROR_CODE) {
                free_stack(operands);
                return ERROR_CODE;
            }
        }
    }

    handle_remaining_numbers(operands, buffer, &buffer_index);

    int final_result = pop_from_stack(operands);

    free_stack(operands);
    return final_result;
}