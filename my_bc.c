#include <stdio.h>
#include "shunting_yard.h"

int main(int argc, char* argv[]) {   
    if (argc != 2) {
        printf("Debug:");
        return -1;
    }

    if (argv[1] == NULL) {
        printf("Debug:");
        return -1;
    }
    return 0;
}
