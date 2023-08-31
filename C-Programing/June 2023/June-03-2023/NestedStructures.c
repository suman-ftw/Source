#include <stdio.h>
#include <string.h>
int main()
{
    struct address
    {
        int houseno;
        char city[20];
        int pincode;
        
    };

    struct emp_list
    {
        int name[20];
        struct address add;                 // creating "address" structure varible inside "emp_lis"t as a member
    };

    struct emp_list emp;
    printf("Enter the employee info\n");
    scanf("%s %d %s %d", emp.name, &emp.add.pincode, emp.add.city, &emp.add.houseno);
    printf("Printing the info ....\n\n");
    printf("Name : %s\nPincode : %d\nCity : %s\nHouseno : %d\n", emp.name, emp.add.pincode, emp.add.city, emp.add.houseno);

}