#include <stdio.h>

int main()
{
    register int summer = 5;
    printf("%d",&summer); // this will give compile time error since we cannot access the storage of cpu register

}