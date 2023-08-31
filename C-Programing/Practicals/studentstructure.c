#include <stdio.h>
#include <string.h>
int main()
{
    struct studentstructure
    {
        char name[50];
        int rollno, marks;
    } student[5];

    //@ Intializing the values
    for (int i = 0; i < 5; i++)
    {
        student[i].rollno = i + 1;
        printf("Enter details for roll no: %d\n", i + 1);
        printf("Enter name: ");
        scanf("%s", student[i].name);
        printf("Enter marks: ");
        scanf("%d", &student[i].marks);
    }

    //@ Accessing the values
    printf("\nPrinting details:.....................\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Rollno: %02d\n", student[i].rollno);
        printf("Name: %s\n", student[i].name);
        printf("Marks: %02d\n", student[i].marks);

        printf("\n");
    }

    return 0;
}