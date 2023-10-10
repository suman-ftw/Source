#include <stdio.h>
int main()
{
    int rupee, paisa;
    float a;
    printf("Enter the value of a: ");
    scanf("%f", &a);

    rupee = a;
    printf("Total Rupees: %d", rupee);

    paisa = ( a - rupee) * 100;
    printf("\nTotal paisa: %d", paisa);

    return 0;
}