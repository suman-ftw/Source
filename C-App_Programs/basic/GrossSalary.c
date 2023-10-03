// Program to find the gross salary */

#include <stdio.h>
void main()
{
    int grossSalary, basicSalary, dearnessAllowence, travellingAllowence;

    printf("Enter the basic salary: ");
    scanf("%d", &basicSalary);

    dearnessAllowence = (10 * basicSalary) / 100;                   //* DA:  is 10% of basic salary
    travellingAllowence = (12 * basicSalary) / 100;                 //* TA:  is 12% of basic salary

    grossSalary = basicSalary + dearnessAllowence + travellingAllowence;              //! Gross salary
    printf("Your Gross salary is: %d", grossSalary);

}