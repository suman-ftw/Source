#include <stdio.h>          //exit controlled loop
int main()

{
    int rick;
    
    do                  //do while condition
    {
        printf("Please enter a Number between 1 to 10 : ");
        scanf("%d", &rick);         // Ampersand is extract the address
        printf("Your number is : %d \n", rick);
    }
    while (rick < 10);
    return 0;
}