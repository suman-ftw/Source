#include <stdio.h>
int main()
{
char marks = 'A';

    switch (marks)
    {
    case 'A':
        printf ("Your grade is awesome");
        break;
    default:
        printf("Your grade is trash");
        break;
    }
}