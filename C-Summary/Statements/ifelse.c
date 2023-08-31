#include <stdio.h>
int main()
{


    //@ Normal if else statement

    int a;

    printf("Enter number for A: ");
    scanf("%d",&a);

    if (a >= 5){
        printf("A is Greater than 5 or equal");
    }
    else{
        printf("A is less than 5");
    }

    //@ Nested if else statement
    int b;

    printf("\nEnter number for B: ");
    scanf("%d",&b);

    if (b >= 5){
        printf("B is Greater than 5 ");

        if (b == 5)
        {
            printf("also B is equals 5");
        }
        
    }
    else{
        printf("B is less than 5");
    }

}