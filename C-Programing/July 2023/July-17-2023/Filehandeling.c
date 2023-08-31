#include <stdio.h>
#include <errno.h>
#include <string.h>

int main()
{
    FILE *file_poi;         /* we made a file type pointer */

    /*
        If a file doesn't exist, 
        opened we get an error 
    */
    file_poi = fopen("filetest.txt","r");
    
    printf("The value returnd from file.txt : %d\n",errno);
    printf("The Error message : %s\n",strerror(errno));
    perror("The message from perror");
    return 0;
}