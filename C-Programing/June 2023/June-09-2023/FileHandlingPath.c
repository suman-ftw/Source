#include <stdio.h>
#include <stdlib.h>


//                  QUERY NOT SOLVED : =
int main()
{
    FILE  *fileptr;

    char name[100];

    //write plus mode

    fileptr = fopen("differentpath.txt","w+");   //took the path address in fileptr

    printf("Enter a string : ");            
    gets(name);

    fputs(name,fileptr);
    // fclose(fileptr);

    // Read plus mode

    fileptr = fopen("differentpath.txt","r+");
    printf("Enter a string2 : ");            
    gets(name);

    fputs(name,fileptr);
    fclose(fileptr);

}