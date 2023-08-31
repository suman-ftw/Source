#include <stdio.h>
#include <string.h>
void swap(int,int,int);

int main()
{
    int num1;
    int num2;
    int sum;
    printf("First number : ");
    scanf("%d",&num1);

    printf("Second number : ");
    scanf("%d",&num2);
    swap(num1,num2,sum);
}

void swap(int a, int b,int c)
{
    c = a+b;
    printf("The value of sum : %d",c);
}