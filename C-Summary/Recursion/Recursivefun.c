#include <stdio.h>
int factorial(int f){

    if (f == 0)                 //! Only runs if ('f' or the input) == 0
    {   
        return 1;               
    }
    else
    {
        return  f *(factorial(f - 1));   //@ if input is 4 then 4* factorial(3!) which is 6
    }
    
}
int main(){

    int num;
    int store;

    printf("Enter a number: ");
    scanf("%d",&num);

    store = factorial(num);
    printf("The factorial of %d is %d",num,store);
}