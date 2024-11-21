#include "utils.h"
#include <stdio.h>

int validate_parentheses(char *expression) {
    int stack_index = 0;
    int length = 0;
    while (expression[length] != '\0') length++;

    char stack[length];

    for (int i = 0; expression[i] != '\0'; i++) {
        char current = expression[i];

        if (current == '(') {
            stack[stack_index++] = current;
        } else if (current == ')') {
            if (stack_index == 0 || stack[--stack_index] != '(') {
                return 0;
            }
        }
    }

    return stack_index == 0;
}

int validate_operator(const char *expression) {
    char last_non_space_char = '\0';

    for (int i = 0; expression[i] != '\0'; i++) {
        char current = expression[i];

        if (current == ' ') {
            continue;
        }

        if (is_operator(current)) {
            if (last_non_space_char == '\0' || is_operator(last_non_space_char) || last_non_space_char == '(') {
                if ((current == '+' && (last_non_space_char == '+' || last_non_space_char == '-')) || (current == '-' && last_non_space_char == '-' )) {
                   return 0;
                }

                if (current != '+' && current != '-') {
                return 0;
            }
        }

            
        }

        if (current == ')') {
            if (last_non_space_char == '(' || is_operator(last_non_space_char)) {
                return 0; 
            }
        }

        last_non_space_char = current;
    }

    return !(is_operator(last_non_space_char) || last_non_space_char == '(');
}


int is_valid_expression(char *expression) {
    for (int i = 0; expression[i] != '\0'; i++) {
        if (!is_valid_character(expression[i])) {
            return 0;
        }
    }

    if (!validate_parentheses(expression)) {
        return 0;
    }

    if (!validate_operator(expression)) {
        return 0;
    }

    return 1;
}

