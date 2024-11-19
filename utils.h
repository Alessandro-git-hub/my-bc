#ifndef UTILS_H
#define UTILS_H

#define ERROR_CODE -9999999

#define PRIORITY_ONE 1
#define PRIORITY_TWO 2
#define NO_PRIORITY -1

int get_string_length(char *string);
int is_digit(int c);
int is_operator(char c);
int string_to_int(char* string);
int is_valid_character(char c);

#endif