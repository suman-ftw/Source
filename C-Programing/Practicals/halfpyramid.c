#include <stdio.h>
int main()
{

    int i, j, rows;
    printf("The size of your PYRAMID: ");
    scanf("%d", &rows);

    //!int i = 1 becuase if i keep the value of i = second for loop will not run at first time
    //! cause it has a condition that it will run less than 'j' should run less than i 
    for (int i = 1; i <= rows; i++)
    {
        //!this loop is going to start from 1
        for (int j = 0 ; j < i; j++)
        {
            // //!this loop will run the the iteration number parrent loop has
            printf("* ");
        }

        printf("\n");
        
    }
    

    
    return 0;
}