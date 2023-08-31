#include <stdio.h>
#include <string.h> 

int main()
{
    struct students
    {
        int roll;
        char name[20];
        char bloodgroup[2];
    };

    struct students student1, student2;     // intializing stucture variable

    // taking input and printing the rollno
    printf("Enter Student1 Roll : ");        
    scanf("%d",&student1.roll);             //taking input in student1.roll

    printf("Enter Sudent2 Roll : ");
    scanf("%d",&student2.roll);             //here (student2 = structure variable).(roll = member)

    //Printing the output
    printf("\nStudent1 Roll is : %d\n",student1.roll);
    printf("Student1 Roll is : %d\n",student2.roll);


    //using (strcpy = stringcopy) function to copy the name into the name string
    strcpy(student1.name,"Rick dutta");
    printf("The name of student1 : %s\n",student1.name);

    strcpy(student2.name,"Komal Sarkar");
    printf("The name of student2 : %s\n",student2.name);

    //inserting blood groups
    strcpy(student1.bloodgroup,"A+");
    strcpy(student2.bloodgroup,"B-");

    printf("The blood group of student1 : %s\n",student1.bloodgroup);
    printf("The blood group of student2 : %s\n",student2.bloodgroup);    
}