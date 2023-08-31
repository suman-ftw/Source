#include <stdio.h>

int fell(int a)
{
    if(a == 0){
        return 1;
    }
    else{
        return (a * (fell(a - 1)));
    }
}
int main()
{
    int num, sum;
    printf("Enter a number: ");
    scanf("%d",&num);

    sum = fell(num);

    printf("The value of num: %d the value of sum: %d",num,sum);
}