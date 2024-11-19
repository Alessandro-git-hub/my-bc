#include <unistd.h>

int get_string_length(char *string) {
    int i = 0;
    while (string[i] != '\0')
    {
        i++;
    }
    return i;
}

int is_digit(int c) {
    return (c >= '0' && c <= '9');
}

int is_operator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '%';
}

int is_valid_character(char c) {
    return is_digit(c) || is_operator(c) || c == '(' || c == ')' || c == ' ';
}

int string_to_int(char* string) 
{
    int result = 0;

    for (int i = 0; string[i] >= '0' && string[i] <= '9'; i++) 
    {
        result = result * 10 + (string[i] - '0');
    }

    return result;
}

