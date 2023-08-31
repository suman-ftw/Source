#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc == 1) {
        printf("No arguments provided.\n");
    } else if (argc == 2) {
        printf("The argument provided is: %s\n", argv[1]);
    } else {
        printf("Too many arguments provided.\n");
    }

    return 0;
}

