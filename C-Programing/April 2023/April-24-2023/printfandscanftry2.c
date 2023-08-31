#include <stdio.h>

void main()
{
    int rick = 20;
    printf("%d",rick);

    int suman, suman1, result;
    printf("     Please enter 2 numbers:");
    scanf("%d%d", &suman, &suman1);
    
    result = suman * suman1;
    printf("Your answer is %d",result);
}