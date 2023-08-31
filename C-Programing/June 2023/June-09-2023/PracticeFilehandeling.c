#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *filepointer;
    char arr[100];
    
    filepointer = fopen("suman.txt","w");           
    //fpointer took the address of suman.txt

    printf("Enter your string :");
    gets(arr);              
    //taken the value to a array string

    fputs(arr,filepointer);             
    //fputs took the took the address of filepointer into string and displayed the string in perticular address

    fclose(filepointer);

    return 0;
}