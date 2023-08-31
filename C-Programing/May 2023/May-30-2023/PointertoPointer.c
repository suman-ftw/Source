#include <stdio.h>
int main()
{
    int var = 33;
    int *sun = &var;                        //first pointer
    
    printf("The value of var :%d",*sun);        
    int **mon = &sun;                       // first pointer value inside second pointer
    
    printf("\nThe value : %d",**mon);       // Asterisk '*' to fetch/invoke the value
}