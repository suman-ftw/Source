#include <stdio.h>
int main()
{
    /*//@..........................Single dimensional array..........................*/


    //*From Chat gpt

    //! Declare the array
    int myArray[5]; // An array of integers with 5 elements

    //!Initialized elements individually
    myArray[0] = 10;
    myArray[1] = 20;
    myArray[2] = 30;
    myArray[3] = 40;
    myArray[4] = 50;

    //! Accessing elements of the array
    printf("Element at index 2: %d\n", myArray[2]); // Output: Element at index 2: 30

    //!declaring and initializing array at same time
    int array1 [4] = 
    {22,33,99,81}; 

    //!storing element by index position
    int sun2 = array1[3];
    printf("value of sun2 : %d",sun2);

    //* Accessing elements using for loop
    printf("\n\n.........1D array........\n\n");

    for (int i = 1; i < 5; i++)
    {
        static int b = 0;
        array1[b];      //b value is 0

        printf("Index [%d] value: %d\n",b,array1[b]);  //#index number printing the value
        b++;

    }


    /*//@...........................Multi dimensional Array 2D..................................*/
    printf("\n\n........2D array.......\n\n");

    //!declaring and intializing two dimesional Array
    int array2 [4][3] =
    {
        /*INDEX          0       1       2         3                 */
    /* elements  */   {1,2,3},{4,5,6},{7,8,9},{10,11,12}
        /* INDEX       0,1,2   0,1,2   0,1,2   0 , 1, 2             */
    };


    //*Accessing elements
    for (int i = 0; i < 4; i++)
    {   
        //#This loop will run 4 times form 0,1,2,3
        for (int a = 0; a < 3; a++)
        {   
            //#This loop will run 3 times 0,1,2
            printf("Index [%d][%d] value: %d\n",i,a,array2[i][a]);
        }
        
    }
    
    /*//@.............................Multi dimensional array 3D...................................*/
    printf("\n\n........3D array.......\n\n");

    // !Declaring and intializing 3D array
    int array3 [4][3][5] =
    {
    /*
    index                       0,0              0,1              0,2                                                                            
    1st element*/         {{1,2,3,4,5},   {6,7,8,9,10},   {11,12,13,14,15}},                   
    /*index                 0,1,2,3,4      0,1,2,3, 4       0, 1, 2, 3, 4


    index                       1,0                 1,1                 1,2
    2nd element*/         {{16,17,18,19,20},  {21,22,23,24,25},   {26,27,28,29,30}},  
    /*index                  0, 1, 2, 3, 4      0, 1, 2, 3, 4       0, 1 ,2, 3, 4         

    index                        2,0                    2,1                     2,2
    /*3rd element*/         {{31,32,33,34,35},      {36,37,38,39,40},       {41,42,43,44,45}},   
    /*index                    0, 1, 2, 3, 4          0, 1, 2, 3, 4           0, 1, 2, 3, 4

    index                          3,0                   3,1                       3,2
    /*4th element*/         {{46,47,48,49,50},      {51,52,53,54,55},       {56,57,58,59,60}}   
    /*index                    0, 1, 2, 3, 4          0, 1, 2, 3, 4           0, 1, 2, 3, 4                                                                                             */         
    };



    //*Accesssing elements using for loop
    for (int a = 0; a < 4; a++)
    {
        for (int b = 0; b < 3; b++)
        {
            for (int c = 0; c < 5; c++)
            {
                printf("Index[%d][%d][%d] value: %d\n",a,b,c,array3[a][b][c]);
            }
            
        }
        
    }
    


}   

