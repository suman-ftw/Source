#include <stdio.h>
#include <string.h>
    //?                 what are structures ?
    //=                 structures are logicaly related data items of different datatype grouped under a single name
    //=                 structure is user defined datatype


    //*             syntax : 'struct'keyword structure_name {
    //*                     data_type memeber1;
    //*                     data_type memeber2; 
    //*                ................
    //*                 }variables_of_structure;

    //$        to access members we use (.) dot as an memeber access operator
    //*             syntax : structure_variable.structure_member


//@ .......................Declaring Structure.......................
struct students
{
    int roll;           //! member1
    char name[50];      //! member2

}student1,student2;     //! Two variables of student stucture

//@......................Accessting Structure in main function..........
int main()
{
    //!Declaring Third variable inside main function
    struct students student3;


    //# first student value intialization
    student1.roll = 23;
    strcpy(student1.name,"Rick Dutta");

    //# Second student value intialization
    student2.roll = 12;
    strcpy(student2.name,"Shamal Sen");
    
    //# Second student value intialization
    student3.roll = 29;
    strcpy(student3.name,"Komal Das");


    //$ Printing  values ...
    printf("Student1 -- Roll: %d Name: %s\n",student1.roll, student1.name);
    printf("Student2 -- Roll: %d Name: %s\n",student2.roll, student2.name);
    printf("Student3 -- Roll: %d Name: %s\n",student3.roll, student3.name);

    return 0;
}