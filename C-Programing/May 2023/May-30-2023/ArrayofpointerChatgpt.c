#include <stdio.h>

int main() {
    int val1 = 516;
    int val2 = 712;
    int val3 = 305;

    int *sun[3] = {&val1, &val2, &val3};

    printf("First element: %d", *sun[0]);

    return 0;
}
