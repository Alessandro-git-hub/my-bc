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

int string_to_int(char* string) 
{
    int result = 0;

    for (int i = 0; string[i] >= '0' && string[i] <= '9'; i++) 
    {
        result = result * 10 + (string[i] - '0');
    }

    return result;
}

// int is_valid_expression(const char *expression) {
//     int length = get_string_length((char *)expression);
//     int open_parentheses = 0;
//     int previous_char = '\0';

//     for (int i = 0; i < length; i++) {
//         char ch = expression[i];

//         if (ch == ' ' || ch == '\t') {
//             continue;
//         }

//         if (is_digit(ch)) {
//             if (previous_char == ')') {
//                 write(2, "parse error\n", 12);
//                 return 0;
//             }
//             previous_char = ch;
//         }
//         else if (ch == '(') {
//             if (is_digit(previous_char)) {
//                 write(2, "parse error\n", 12);
//                 return 0;
//             }
//             open_parentheses++;
//             previous_char = ch;
//         }
//         else if (ch == ')') {
//             if (open_parentheses == 0 || is_operator(previous_char)) {
//                 write(2, "parse error\n", 12);
//                 return 0;
//             }
//             open_parentheses--;
//             previous_char = ch;
//         }
//         else if (is_operator(ch)) {
//             if (previous_char == '\0' || is_operator(previous_char) || previous_char == '(') {
//                 write(2, "parse error\n", 12);
//                 return 0;
//             }
//             previous_char = ch;
//         }
//         else {
//             write(2, "parse error\n", 12);
//             return 0;
//         }
//     }

//     if (open_parentheses != 0) {
//         write(2, "parse error\n", 12);
//         return 0;
//     }

//     if (is_operator(previous_char)) {
//         write(2, "parse error\n", 12);
//         return 0;
//     }

//     return 1;
// }



// int valid_parenthesis(char *string) {
//   int string_length = strlen(string);
//   //
//   char opening_parenthesis[] = {'(', '[', '{'};
//   char closing_parenthesis[] = {')', ']', '}'};
//   char *stack = calloc(string_length, sizeof(char *));
//   int char_index = 0;
//   int char_index_closing = 0;

//   // here is_string_odd

//   for (int i = 0; i < string_length - 1; i++) {
//     //char_index = get_character_index(opening_parenthesis, string[i]);
//     if (get_character_index(opening_parenthesis, string[i])!= -1) {
//       add_to_stack(stack, string[i]);
//     } else {
//       char_index_closing = get_character_index(closing_parenthesis, string[i]);

      
//       if (char_index_closing == -1) {
//         return 0;
//       }

      
//       if (are_brackets_matching(get_last_char_in_stack(stack), char_index_closing, closing_parenthesis)) { // 1 for thue;
//         remove_char_from_stack(stack);
//       }
//       else { return 0; }
//     }
//   }
// }