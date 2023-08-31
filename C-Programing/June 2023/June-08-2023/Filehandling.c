#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fptr;
    
    char st[100];
    fptr = fopen("hello.txt","w");

    printf("Enter a string :");
    gets(st);

    fputs(st,fptr);      // "fptr" pointer address is taken in 'st' string
    fclose(fptr);

    return 0;
}
