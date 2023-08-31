#include <stdio.h>

int rick_fun(int, int);                                             //function declaration

int main()
{
    int b_2 = 23;
    int b_3 = 26;

    printf("THE VALUES : -\n");
    rick_fun(b_2,b_3);                                              //function call

    int rick = 20;                                       
    int *pointer_don = &rick;                                          // Cannot define pointer and variable in a same line

    printf("The Address of pointer_don = %x\n",&pointer_don);          // Fetching the address of pointer 
    printf("The Address of rick variable = %x\n",&rick);               // Fetching the address of variable rick     || '&' ampersand is mandatory to fetch the address
    printf("The Address of pointer_don = %d\n",*pointer_don);          // Fetching the value of pointer
    printf("The Address of rick variable = %d\n",rick);                // Fetching the value of variable rick


}

int rick_fun(int a_1, int a_2)
{
    printf("INT b_2 : %d \nINT b_3 : %d\n",a_1, a_2);               // Function declaraion
}
