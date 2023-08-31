#include <stdio.h>
#include <errno.h>
#include <string.h>

int main()
{
    FILE *file1;

    file1 = fopen("dump.txt", "r");          //read mode

    if (file1 == NULL)
    {
        printf("File pointer contains null value /0 : %d\n",file1);
    }
    else
    {
        printf("File pointer contains some value : %p\n",file1);       
        //%p for address of the file1
    }

    printf("The error no is : %d\n",errno);
    printf("The ERROR is : %s\n",strerror(errno));
    perror("Message from peerror ");
    
    return 0;
}
