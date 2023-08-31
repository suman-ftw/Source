#include <stdio.h>

int main()
{
    int rick;                                       // Cannot define pointer and variable in a same line
    rick = 20;
    printf("Value of rick: %d\n",rick);
    // Value of rick

    printf("Address of rick : %x\n",&rick);
    // Address of rick in computer storage

    int *pointer_don = &rick; 
    // Asigning adress of rick in pointer = "Pointer_don"

    printf("Value of pointer_don : %d\n",*pointer_don);
    // Accessing the value of pointer

    printf("Address of pointer_don : %x",pointer_don);
    // Accessing the address stored in pointer_don

}