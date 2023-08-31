#include <stdio.h>
struct student_address{
    int houseNo;
    char areaname[20];
    int pin;
};

struct students
{
    char name[20];
    struct student_address Address;
};



int main()
{
    struct students student[2];

    for (size_t i = 0; i < 2; i++)
    {
        printf("Enter Student %d details: ", i+1);
        scanf("%d %s %d %s",&student[i].Address.houseNo, student[i].Address.areaname, &student[i].Address.pin, student[i].name);
    }

    for (size_t i = 0; i < 2; i++)
    {
        printf("Student %d details printed....", i+1);
        printf("%d %s %d %s\n",student[i].Address.houseNo, student[i].Address.areaname, student[i].Address.pin, student[i].name);
    }
    
}