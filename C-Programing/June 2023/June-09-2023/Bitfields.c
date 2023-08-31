#include <stdio.h>

struct structure1
{
    unsigned int a;                 //unsigned means the value cannot be negetive
    unsigned int b;
}s1;

struct structure2
{
   unsigned int c: 1;
   unsigned int d: 1;
}s2;

int main()
{
printf("Size of structure 1 is: %d\n",sizeof(s1));
printf("Size of structure 1 is: %d",sizeof(s2));

return 0;
}