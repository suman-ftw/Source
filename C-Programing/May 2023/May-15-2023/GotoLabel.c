#include <stdio.h>
#include <conio.h>

void main()
{
    int as = 1;
    dove:  //This is label 
   
        printf("%d\n",as);
        as++;

    if (as <= 10)
    {
        goto dove; // Jumps to the label Dove
    }
    
}