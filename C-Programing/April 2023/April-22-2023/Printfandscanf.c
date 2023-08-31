#include <stdio.h>

void main(){
    int a, b, result, substraction, multiplicaton, division;
    printf ("please enter the number :");
    scanf("%d%d", &a, &b);

    result = a+b;
    substraction = a-b;
    multiplicaton = a*b;
    division = a/b;


    printf("The sum of the numbers is : %d\nThe substraction of the numbers is : %d\nThe multiplication of the numbers is : %d\nThe division of the numbers is : %d ",result, substraction, multiplicaton,division);
}// '/n' is used to break lines in output 