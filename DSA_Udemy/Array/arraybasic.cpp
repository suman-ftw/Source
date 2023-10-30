#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int array1[5];
    int array2[] = {3,5,5,6,8,3,9,2,9};                 //no size metioned: so arrray will take size of as many elements are put inside it

    array1[0] = 5;
    array1[1] = 10;
    array1[2] = 10;

    //each integer takes 4bytes so 4 x 5 = 20
    cout << "Size of array1 is: "<< sizeof(array1) << endl;

    //* Because value is not initialized value can be anything : ( zero or anything  )  we call it as garbage value
    //* Can value be zero or not ---> Depends on the compiler 

    cout << "Value of array 1 at index[4] is: " << array1[4] << endl;
    printf("value of array 1 at index[4]: %d \n", array1[4]);

    // 9 elements are initialized inside array2 so the size will be 4 x 9 = 36
    cout << "Size of array2 is: "<< sizeof(array2) << endl << endl;


    int array3[10] = {2, 4, 6, 8,10 };
    //it's like for each loop it will get all the elements
    for(int x: array3) {
        cout << "Value of x: " << x  << endl;
    }


    //@ Variable sized array or you can say dynamic array -- > may not work on old compilers
    //also variable size array's can not be intialized
    int n;
    cout << "Enter the size: ";
    cin >> n;

    int array4[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter the element at [%d]: ", i);
        cin >> array4[i];
    }
    for (int i = 0; i < n; i++)
    {
        printf("Value at [%d] is: %d \n", i, array4[i]);
    }
    
    
    return 0;
}