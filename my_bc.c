#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "shunting_yard.h"
#include "reverse_polish_notation.h"
#include "validate_expression.h"
#include "utils.h"

int main(int argc, char* argv[]) {
    char postfix[100];

    if (argc < 2) {
        write(2, "parse error\n", 12);
        return 1;
    }

    if (!is_valid_expression(argv[1])) {
        write(2, "parse error\n", 12);
        return 1;
    }

    convert_infix_to_postfix(argv[1], postfix);

    int result = calculate_postfix(postfix);
    if (result == ERROR_CODE) {
        write(2, "parse error\n", 12);
        return 1;
    }

    printf("%d\n", result);
    return 0;
}
