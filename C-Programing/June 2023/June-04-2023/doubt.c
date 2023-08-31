#include <stdio.h>
int main()
{
    struct temp
{
    int arr[10];
    char a;
}temp1;
    printf("Size of arr :%d\n",sizeof temp1);             //comiler added 3bytes of padding to for better mememory access
}