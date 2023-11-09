#include <iostream>
#include <vector>
using namespace std;


//Definiton doesn't consume memory until and unless you intialize it
struct Rectangle
{
    int length;                 //int 4byte
    int breadth;                //int 4byte
} r1;                              //Total 8 byte!

struct Students
{
    int roll;               //int 4byte
    int number;             //int 4byte
    char x;                 //char 1byte

    //one charcter is one byte but when you print the size of Student it will show 4 + 4 + 4 = 12
    //becasue it's easier to understand by the computer


    //! But float is going to take more bytes but for character, instead of taking 1byte, it will take the 
    //! nearest bigger size that is integer. This addjustment in the memory is called padding
};
struct Students student_one;

int main()
{
    //? What is complex number 
    //= Complex numbers are the numbers that are expressed in the form of a+ib where, a,b are real numbers and 'i' is an imaginary number called “iota”. 
    //= The value of i = (√-1). For example, 2+3i is a complex number, where 2 is a real number (Re) and 3i is an imaginary number (Im).

    Rectangle r2;         //! In c++ struct keyword while declaring stucture variable is not mandatory but in C it is mandatory
    struct Rectangle r3[3];     //*Array of sturucture variable declartion

    printf("%d %d \n", sizeof(r2), sizeof(r1));

    r3[0] = {5, 7};
    cout << r3[0].length << endl;
    cout << r3[0].breadth << endl;


    cout << "Because of padding 1byte char became 4byte but it will only use 1byte." << endl;
    cout << sizeof(Students) << endl;
    student_one.x = 33;

    cout << sizeof(student_one) << endl;
    cout << sizeof(student_one.x) << endl;

    return 0;
}