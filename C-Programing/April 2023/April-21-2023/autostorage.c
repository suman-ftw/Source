#include <stdio.h>

int main()
{
    int a;  //auto
    char b;
    float c;
    printf ("%d,%c,%f", a , b ,c); //printing automatic value of automatic variables named "a", "b", "c"
    return 0;
    //it will print new garbage value everytime
    
}