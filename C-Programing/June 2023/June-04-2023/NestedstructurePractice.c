#include <stdio.h>

struct studentdetails
{
    char name[15];
    int roll;
    char address[20];
};

struct student
{
    int id;
    struct studentdetails add;
};

int main()
{
    struct student student1, student2;
    int i;

    for (int i = 0; i < 2; i++)
    {
        //if condition to print student1 details
        if (i == 0)
        {
        printf("Enter student details\n\n");
        
        printf("Enter id: ");
        scanf("%d",&student1.id);

        printf("Enter name : ");
        scanf("%s",student1.add.name);

        printf("Enter roll : ");
        scanf("%d",&student1.add.roll);

        printf("Enter address : ");
        scanf("%s",student1.add.address);


        printf("\n\nPrinting student details .......\n\n");
        printf("Student id :%d\nStudent name : %s\nStudent roll :%d\nStudent address :%s\n",student1.id,student1.add.name,student1.add.roll,student1.add.address);
        }

        //second student details using else
        else
        {
          printf("\n\n\nEnter second student details\n\n");
        
        printf("Enter second id: ");
        scanf("%d",&student2.id);

        printf("Enter second name : ");
        scanf("%s",student2.add.name);

        printf("Enter second roll : ");
        scanf("%d",&student2.add.roll);

        printf("Enter second  address : ");
        scanf("%s",student2.add.address);


        printf("\n\nPrinting student details .......\n\n");
        printf("Student id :%d\nStudent name : %s\nStudent roll :%d\nStudent address :%s\n",student2.id,student2.add.name,student2.add.roll,student2.add.address);
        }
    }
    i++;
}