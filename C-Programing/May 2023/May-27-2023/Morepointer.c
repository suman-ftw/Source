#include <stdio.h>
int main()
{
    int *ptr_1 = NULL; //null pointer
    printf("The value of ptr_1 : %d",ptr_1);


    void *ptr_2 = NULL;      //void pointer
    printf("\nThe value of  ptr_2 : %d",ptr_2);


    int *ptr_3;         // Wild pointer
    printf("\nThe value of ptr_3 : %d",ptr_3);          // Unitialized pointer which have no value inside it

}