#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fileptr; //file pointer

    char d1[10];
    char d2[10];
    char d3[10];
    int a;

    fileptr = fopen("dummy.txt","w+");

    fprintf(fileptr,"%s %s %s","You","Are","Special");
    rewind(fileptr);
    fscanf(fileptr,"%s %s %s",d1,d2,d3);

    fseek(fileptr,0,SEEK_END);
    int location = ftell(fileptr);
    printf("Location of filptr : %d\n",location);

    printf("%s %s %s\n",d1,d2,d3);

    fclose(fileptr);

    fileptr = fopen("dummy.txt","w+");
    putw(10,fileptr);

    rewind(fileptr);
    int b = getw(fileptr);
    printf("We get the integer from the file is : %d\n",b);
    
    fclose(fileptr);            //first we have to close the file to delete it


    // do this until the file gets deleted
    //exit controlled loop
   do
   {
     printf("\nEnter any number to not delete and 5 to delete : ");
        scanf("%d",&a);
        printf("You have entered : %d",a);
            if (a == 5)
            {
                remove("dummy.txt");
                printf("\nFile removed");
            }
            else
            printf("\nNot deleted");
   } while (a != 5);            //run the loop until a is not equals 5
}