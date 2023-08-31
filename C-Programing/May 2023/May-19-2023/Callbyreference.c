#include <stdio.h>
void swap(int*, int*);

int main()
{
    int a_1, b_2;
    a_1 = 50;
    b_2 = 80;

    printf("The value of a before %d\n", a_1);
    printf("The value of b before %d\n", b_2);

    swap(&a_1, &b_2);

    printf("The value of a after using swap %d\n", a_1);
    printf("The value of b after using swap %d\n", b_2);

    return 0;
}

void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}