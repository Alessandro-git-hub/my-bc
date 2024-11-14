#include "utils.h"

#include <stdlib.h>
#include <unistd.h>

int get_character_index(char *array, char character) {
  for (int i = 0; array[i]; i++) {
    if (array[i] == character) {
      return i;
    }
  }

  return -1; //-1 for not found;
}



int add_to_stack(char *stack, char character) {
  int i = 0;

  while (stack[i]) {
    i++;
  }
  stack[i] = character;

  return i;
}

char get_last_char_in_stack(char *stack) {
  int i = 0;
  while (stack[i]) {
    i++;
  }

  return stack[i];
}

void remove_char_from_stack(char *stack) { stack[get_string_length(stack)] = 0; }



int are_brackets_matching(char last_char, int index, char* closing_parenthesis)
{
  int char_index = get_character_index(closing_parenthesis, last_char);
  return index == char_index; 
}



int valid_parenthesis(char *string) {
  int string_length = get_string_length(string);

  char opening_parenthesis[] = {'(', '[', '{'};
  char closing_parenthesis[] = {')', ']', '}'};
  char *stack = calloc(string_length, sizeof(char *)); // TO DO: DON'T FORGET TO REPLACE THIS CALLOC
//   int char_index = 0;
  int char_index_closing = 0;

  // here is_string_odd

  for (int i = 0; i < string_length - 1; i++) {
    //char_index = get_character_index(opening_parenthesis, string[i]);
    if (get_character_index(opening_parenthesis, string[i])!= -1) {
      add_to_stack(stack, string[i]);
    } else {
      char_index_closing = get_character_index(closing_parenthesis, string[i]);

      
      if (char_index_closing == -1) {
        return 0;
      }

      
      if (are_brackets_matching(get_last_char_in_stack(stack), char_index_closing, closing_parenthesis)) { // 1 for thue;
        remove_char_from_stack(stack);
      }
      else { return 0; }
    }
  }
  return 1;
}








int is_valid_expression(char *expression) {
    int length = get_string_length((char *)expression);
    // int open_parentheses = 0;
    // int previous_char = '\0';

    for (int i = 0; i < length; i++) {
        char ch = expression[i];

        if (ch == ' ' || ch == '\t') {
            continue;
        } else if (is_digit(ch)) {
            continue;
        } else if (is_operator(ch)) {
            continue;
        } else if (valid_parenthesis(expression) == 1) {
            continue;
        } else {
            write(2, "parse error\n", 12);
            return 0;
        }

        // if (!is_digit(ch)) {
        //         write(2, "parse error\n", 12);
        //         return 0;
        //     }
        // else if (!is_operator(ch)) {
        //     if (previous_char == '\0' || is_operator(previous_char) || previous_char == '(') {
        //         write(2, "parse error\n", 12);
        //         return 0;
        //     }
        //     previous_char = ch;
        // }
        // else {
        //     write(2, "parse error\n", 12);
        //     return 0;
        // }
    }

    // if (open_parentheses != 0) {
    //     write(2, "parse error\n", 12);
    //     return 0;
    // }

    // if (is_operator(previous_char)) {
    //     write(2, "parse error\n", 12);
    //     return 0;
    // }

    return 1;
}