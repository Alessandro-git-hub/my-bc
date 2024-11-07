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