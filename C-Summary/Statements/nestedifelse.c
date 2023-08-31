#include <stdio.h>
int main()
{
    int a;

    printf("Enter a number: ");
    scanf("%d",&a);

    if (a >= 5){
        printf("A is Greater than 5 ");

        if (a == 5)
        {
            printf("And A is equals 5");
        }
        
    }
    else{
        printf("A is less than 5");
    }
    
}