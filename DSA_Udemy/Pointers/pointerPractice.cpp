#include <iostream>
#include <vector>
#include <stdlib.h>
#include <stdio.h>
using namespace std;

struct Rectangle
{
    int length;
    int breadth;
};

void pointer()
{
    int a = 22;
    int *pointer = &a;

    printf("Address of a: %d | pointer stored: %d \n", &a, pointer);
    printf("Value of a: %d | value inside pointer: %d \n", a, *pointer);

    //* Create array in stack
    int arr[5] = {1, 2, 3, 4, 5};
    int *arrPtr = arr; //* pointing to array

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i];
        cout << arrPtr[i];
    }
}

void dynamicAllocation()
{

    int input;
    printf("Enter the size of array you want to make: ");
    scanf("%d", &input);

    int *pointer = (int *)malloc(input * sizeof(int));

    //* for taking the values
    for (int i = 0; i < input; i++)
    {
        cout << "Enter the " << i << " th value: ";
        cin >> pointer[i];
    }

    //* for printing the values
    cout << "Values Entered: ";
    for (int i = 0; i < input; i++)
    {
        cout << pointer[i] << " ";
    }

    free(pointer);          //! RELEASING THE HEAP MEMORY AFTER USING IT
}

void pointerSize() {

    int *p1;
    char *p2;
    float *p3;
    double *p4;
    struct Rectangle *p5;

    //* Every pointer takes 8bytes of memory
    cout << sizeof(p1) << endl;
    cout << sizeof(p2) << endl;
    cout << sizeof(p3) << endl;
    cout << sizeof(p4) << endl;
    cout << sizeof(p5) << endl;

}

void heapAllocation() {
    //* Create array using heap memory
    int *arrayPointer2 = (int *)malloc(4 * sizeof(int));            //! C language syntax
    int *arrayPointer3 = new int[6];                                //! C ++ syntax

    arrayPointer2[0] = 22, arrayPointer2[1] = 33, arrayPointer2[2] = 44, arrayPointer2[3] = 55;
    for (int i = 0; i < 4; i++)
    {
        cout << arrayPointer2[i] << " ";
    }

    free(arrayPointer2);                    //! HEAP MEMORY RELEASED: C language syntax
    delete [] arrayPointer3;                //! HEAP MEMORY RELEASED: C++ syntax
}

int main()
{
    return 0;
}

// "cpp": "cd $dir && g++ $fileName -o $fileNameWithoutExt && $dir$fileNameWithoutExt",
// "c": "cd $dir && gcc $fileName -o $fileNameWithoutExt && $dir$fileNameWithoutExt",


// "cpp": "g++ -o  $fileNameWithoutExt $fileName &&./$fileNameWithoutExt",
//"py": "python $fileName",
//"c": "g++ -o  $fileNameWithoutExt $fileName &&./$fileNameWithoutExt"
