#include <stdio.h>
int main()
{
    int arr_1[5] = 
    {
        11,22,33,55,66
    };
    //address
    // printf("\nThe address array:%x",&arr_1[0]);
    // printf("\nThe address array:%x",&arr_1[1]);     //address is keep changing after execution but maintaining the block of int = 4bytes
    // printf("\nThe address array:%x",&arr_1[2]);
    // //value 
    // printf("\nThe value of array:%d",arr_1[0]);
    // printf("\nThe value of array:%d",arr_1[1]);
    // printf("\nThe value of array:%d",arr_1[2]);

    //declaring arrayofpointer
    int *arr_2[3] = 
    {
        88,90,96
    };

    // printf("\nThe address array:%x");
    // printf("\nThe value of pointer array:%d");
    // return 0;
}
