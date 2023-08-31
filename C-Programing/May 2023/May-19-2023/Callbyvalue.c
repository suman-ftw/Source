#include <stdio.h>
void swap(int,int);            // Function Declartion
void swap2(int,int);

int main()
{
    int apple, ball;
    apple = 20;
    ball = 60;
    printf("Value of 'apple' before using swap : %d\n", apple);
    printf("Value of 'ball' before using swap : %d\n", ball);

    swap(apple, ball);      // Function Call

    printf("Value of 'apple' after using swap : %d\n", apple);
    printf("Value of 'ball' after using swap : %d\n", ball);

    swap2(apple, ball);     // Function Call
}
void swap(int a, int b)
{
    int temporary_a_store;
    temporary_a_store = a;          // temporary_a_store, Copied the value of 'a' varible    ||     but 'a' variable value is still there                       
    a = b;                          // 'a' variable, Copied the value of 'b' variable        ||     so  value of a not left inside it
    b = temporary_a_store;
}

void swap2(int axe, int baby)
{
    int temporary_axe_store;
    temporary_axe_store = axe;             
    axe = baby;                          
    baby = temporary_axe_store;

    printf("The value of 'apple' after using swap 2 is : %d\n",axe);
    printf("The value of 'ball' after using swap 2 is : %d\n",baby);
}