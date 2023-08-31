#include <stdio.h>  
int main()
{
    int var = 20;
    int *ptr = &var;
    int **ptr_to_ptr = &ptr;


    printf("................values............\n");

    printf("var value: %d\n",var);
    printf("ptr value: %d\n",*ptr);
    printf("ptr to ptr value: %d\n",**ptr_to_ptr);
    
    printf("\n................Normal address............\n");

    //*#pointer stores address not values
    printf("var address: %d\n",&var);
    printf("ptr address: %d\n",ptr);
    printf("ptr to ptr address: %d\n",ptr_to_ptr);
    
    printf("\n................hexa address............\n");
    printf("var hexa format address: %x\n",&var);
    printf("ptr hexa format address: %x\n",&ptr);
    printf("ptr to ptr hexa format address: %x\n",ptr_to_ptr);

    return 0;
}