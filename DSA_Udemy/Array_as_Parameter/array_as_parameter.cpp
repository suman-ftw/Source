#include <iostream>
using namespace std;

int ArrayParameter( int arry[], int arraySize)
{

    for (int i = 0; i < arraySize; i++)
    {
        cout << "At index[" << i << "] value: " << arry[i] << endl;
    }

    return 0;
}

void forFun() {
    
    int newArr[] = { 3, 4, 2, 22, 36};
    for (int i = 0; i < sizeof(newArr) / 4; i++)
    {
        cout << newArr[i] << endl;
    }
}


int main()
{
    int a[5] = {23, 8, 64, 82, 93};

    // ArrayParameter(a, 5);
    forFun();
    return 0;
}