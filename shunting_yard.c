#include "stack.h"
#include "utils.h"

int define_operator_priority(char operator) {
    if (operator == '+' || operator == '-') {
        return PRIORITY_ONE;
    }
    
    if (operator == '*' || operator == '/' || operator == '%') {
        return PRIORITY_TWO;
    }

    return NO_PRIORITY;
}

void handle_closing_parenthesis(Stack* operators, char* postfix, int* postfix_index) {
    while (!is_stack_empty(operators)) {
        if(inspect_top_element(operators) != '(') {
            postfix[(*postfix_index)++] = pop_from_stack(operators);
            postfix[(*postfix_index)++] = ' ';
        } else {
            pop_from_stack(operators);
            break;
        }
    }
}

void handle_operator(Stack* operators, char* postfix, int* postfix_index, char current_operator) {
    while (!is_stack_empty(operators) 
    && define_operator_priority(inspect_top_element(operators)) >= define_operator_priority(current_operator)) {
        postfix[(*postfix_index)++] = pop_from_stack(operators);
        postfix[(*postfix_index)++] = ' ';
    }

    push_to_stack(operators, current_operator);
}

void handle_remaining_operators(Stack* operators, char* postfix, int* postfix_index) {
    while (!is_stack_empty(operators)) {
        postfix[(*postfix_index)++] = pop_from_stack(operators);
        postfix[(*postfix_index)++] = ' '; 
    }

    postfix[*postfix_index]  = '\0';
}

void append_number_to_postfix(const char* infix, int* infix_index, char* postfix, int* postfix_index) {
    while (is_digit(infix[*infix_index])) {
        postfix[(*postfix_index)++] = infix[*infix_index];
        (*infix_index)++;
    }
    
    postfix[(*postfix_index)++] = ' ';
    (*infix_index)--;
}

void convert_infix_to_postfix(char* infix, char* postfix) {
    Stack* operators = initialize_stack();
    int postfix_index = 0;

    for (int i = 0; i < get_string_length(infix); i++) {
        char current = infix[i];

        if (is_digit(current)) {
            append_number_to_postfix(infix, &i, postfix, &postfix_index);
        }

        else if (current == '(') {
            push_to_stack(operators, current);
        }

        else if (current == ')') {
            handle_closing_parenthesis(operators, postfix, &postfix_index);
        }

        else if (is_operator(current)) {
            if (i == 0 || infix[i - 1] == '(' || is_operator(infix[i - 1])) {
                postfix[postfix_index++] = '0';
                postfix[postfix_index++] = ' ';
            }
            
            handle_operator(operators, postfix, &postfix_index, current);
        }
    }

    handle_remaining_operators(operators, postfix, &postfix_index);
    free_stack(operators);
}