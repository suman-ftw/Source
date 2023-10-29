#include <iostream>
#include <vector>
using namespace std;

/* When you use parentheses () instead of square brackets [], fourNumbers becomes a vector,
not an array. In C++, vectors are dynamic arrays that can change in size during runtime, 
whereas arrays have a fixed size. */
int main()
{
    vector <int> scores = {33, 34, 35, 36};
    cout << "Actual score: " << scores.at(0) << endl;

    scores.at(0) = 55;          //score modified of index 0;
    cout << "Modified score: " << scores.at(0) << endl;                     //returns value at index 0
    cout << "Size of score array: " << scores.size() << endl;               //returns size of vector array
    scores.push_back(99);                                                   //pushes an element at the end of array

    cout << scores[4];

    return 0;
}
