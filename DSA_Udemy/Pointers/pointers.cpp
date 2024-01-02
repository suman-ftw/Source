#include <iostream>
#include <vector>
using namespace std;

int main()
{
    //* Pointers ------
    int *p;
    int *p2;
    int a;

    printf("Size of *p : %d \n", sizeof(*p));
    printf("Size of a  : %d \n", sizeof(a));

    //* Allocaing memory using malloc ......
    p = (int *)malloc(5 * sizeof(int));                 // Becuase malloc returns a void pointer that why we need to typecast it to int
    printf("Size of *p after malloc: %d \n", sizeof(*p));

    //* Allocaing memory using new ......n
    p2 = new int[5];
    printf("Size of *p2 after new: %d \n", sizeof(*p2));
    

    return 0;
};