#include <stdio.h>
#include <errno.h>
#include <string.h>
int main()
{
//?         What is an error ?
//=         whenever we make a mistake in the code, and compiler doesn't understand it, it gives an error.

//?         what is perror() and strerror() Function
//=         perror and strerror functions are used to display the text message of error generated

//?         differnece between perror and strerror 
//=         we pass sterror inside printf to print a string value 
//=         we have to pass string inside perror
//!         sterror will only work if we include <string.h> file

    FILE *ptr;

    ptr = fopen("rick.txt","r");
    printf("value returned from errorno: %d\n",errno);
    perror("Message from perrror");
    printf("%s\n",strerror(errno));
    
}