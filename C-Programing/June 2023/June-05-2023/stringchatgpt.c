#include <stdio.h>

int main() {
    char str[20];  // Create a character array with enough space to store the string

    // Store the string in the variable
    printf("Enter a string: ");
    scanf("%15s", str);  // Read input from user and store it in the 'str' array
    // here %15s means compiler will only take input of 15 characters ,even if the str array can store 20 elements including the null character \0

    // Print the stored string
    printf("The string you entered is: %s\n", str);

    return 0;
}
