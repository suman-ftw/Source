#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fileptr; //file pointer

    char d1[10];
    char d2[10];
    char d3[10];

    fileptr = fopen("terebina.txt","w+");

    fprintf(fileptr,"%s %s %s","You","Are","Special");
    rewind(fileptr);
    fscanf(fileptr,"%s %s %s",d1,d2,d3);

    fseek(fileptr,0,SEEK_END);
    int location = ftell(fileptr);
    printf("Location of filptr : %d\n",location);

    printf("%s %s %s\n",d1,d2,d3);
    fclose(fileptr);

    fileptr = fopen("terebina.txt","w+");
    putw(10,fileptr);

    rewind(fileptr);
    int b = getw(fileptr);
    printf("We get the integer from the file is : %d",b);
    fclose(fileptr);
    
    return 0;
}