#include <stdio.h>
#include <string.h>

//@........................Nested Structure......................

//#.....First Structure.......
struct Student_Address{
    int houseNo;
    char houseName[40];
    char city[40];
};

//#.....Second Structure.......
struct student{
    char Name[40];
    struct Student_Address Address;
};

int main()
{
    int b;
    int a = b;

    //# declared a variable of 'student' structure named studentNo[number depends on 'a' variable]  
    struct student studentNo[a];


//@ loop for taking inputs from the user
    for (int i = 1; i < 4; i++)
    {
        b = i;     
        printf("Enter Name houseno housename city ... :");
        scanf("%s %d %s %s",studentNo[i].Name, &studentNo[i].Address.houseNo, studentNo[i].Address.houseName, studentNo[i].Address.city);
        printf("Entered\n");
        
    }

//@ loop for displaying the values 
    for (int i = 1; i < 4; i++)
    {
        printf("Name :%s\n HouseNo :%d\n HouseName: %s\n City: %s\n",studentNo[i].Name, studentNo[i].Address.houseNo, studentNo[i].Address.houseName, studentNo[i].Address.city);
    }
    
}