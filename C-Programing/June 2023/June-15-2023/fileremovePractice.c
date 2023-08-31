#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *filepointer;
    filepointer = fopen("del.txt","w+");

    char x1[10];
    char x2[10];
    char x3[10];
    int a;

    fprintf(filepointer,"%s %s %s","You","Are","Trash");
    rewind(filepointer);
    fscanf(filepointer,"%s %s %s",x1,x2,x3);
    
    printf("%s %s %s\n",x1,x2,x3);
    fclose(filepointer);


    do
    {
        printf("Press 5 to delete else, enter any number : ");
        scanf("%d",&a);
        if (a == 5)
        {
            remove("del.txt");
            printf("File deleted\n");
        }
        else
        {
            printf("File not removed\n");
        }

    } while (a != 5);
}