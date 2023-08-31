#include <stdio.h>
#include <string.h>

typedef int number;

union address
{
    int id;
    char name[20];
};

union student
{
    union address add;
    char state[16];
};

int main()
{
    union student stud1;        // we can use the members after the defination line
    stud1.add.id = 23;
    strcpy(stud1.state,"bengal");
    strcpy(stud1.add.name,"Rick dutta");    
    printf("%s\n%d\n%s\n",stud1.add.name,stud1.add.id,stud1.state);             //printing the last value twice means union can only print one value one member one time
}