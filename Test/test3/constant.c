#include <stdio.h>
#include <errno.h>
int main()
{
    int b = 32;
    int d = 22;
    const int c = b;

    printf("b: %d",b);
    printf("   c: %d",c);
    printf("\nenter a number: ");

    scanf("%d",&b);
    scanf("%d",&c);
    perror("\nError Message");

    printf("after taking input - b: %d\n",b);
    printf("after taking input - c: %d",c);



    return 0;
}