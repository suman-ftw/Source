#include <stdio.h>
#include <string.h>

int main() {


    int a;
    int b;
    char c[100];

    printf("Enter 1 for char 2 for string : ");
    scanf("%d",&a);

//! fflush(stdin) Clears the input buffer to remove 
//! the newline character or null character
    fflush(stdin);

    if (a == 1) {
        printf("Enter a character: ");
        b = getchar();
        printf("Your character: ");
        putchar(b);
        
    }
    else {
        printf("Enter a string: ");
        gets(c);
        printf("Your string: ");
        puts(c);
    }

}