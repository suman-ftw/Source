#include <stdio.h>
int main()
{
    int row, i, j, k;
    printf("Enter the size of FULL-PYRAMID: ");
    scanf("%d", &row);


    //@First loop will run the same number of rows
    for (int i = 1; i <= row; i++)                  //*LOGIC: Loop will run as many number of rows user inputs;
    { 
        //@Second-1 for loop prints the spaces
        for (int j = 1; j <= row - i; j++)         //*LOGIC: Loop will run as many rows user inputs - 1;
        {                                          //*LOGIC: User input 5 - 1 = 4 spaces at firts; then 3, then 2 then 1, then 0;  //5 times;
            printf(" ");    
        }

        //@Second-2 for loop prints the stars

        for (int k = 1; k <= 2 * i - 1; k++)        //*LOGIC: Loop runs row as many 2 * rows - 1 ; 
        {                                           //* LOGIC: 2 * 1 = 2 - 1 = 1 , 2 * 2 = 4 - 1 = 3 , 2 * 3 = 6 - 1 = 5; everytime increments the loop run time by 2
            printf("*");
        }

        printf("\n");
    }

    return 0;   
}