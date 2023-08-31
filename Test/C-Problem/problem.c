#include <stdio.h>

int main() {
    int x;
    printf("Enter your number: ");
    scanf("%d", &x);

    int sum = 0;
    int i = 1;
    while (i <= x) 
    {
        sum = i; 
        i++; 
    }

    printf("Value of sum: %d", sum);

    return 0;
}
