#include <stdio.h>
int mon(int (*a)())         // "a" function parameter cannot be changed becuase its already assigned
{
    for (int i = 0; i < 5; i++)
    {
       a(i);     // Printing the 'i' variable using (a) pointer function 
    }   
}   
int tue(int b)
{
    printf("The value of i variable: %d\n",b); // 'b' is formal parameter 
}
int main()
{
    int(*a)() = &mon;  // Assigning address of mon function inside (*a) pointer funciton 
    (*a)(tue);
    return 0;
}