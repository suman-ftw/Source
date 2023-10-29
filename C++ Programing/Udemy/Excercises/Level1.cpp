#include <iostream>
#include <vector>
#include <numeric>
using namespace std;


float vectorAvarage();
void userInfo();
float sum();

int main()
{
    // float value_of_sum = sum();
    // userInfo();
    vectorAvarage();
    // cout << "Your sum is: " << value_of_sum;
    return 0;
}

float vectorAvarage()
{
    /* When you use parentheses () instead of square brackets [], fourNumbers becomes a vector,
    not an array. In C++, vectors are dynamic arrays that can change in size during runtime,
    whereas arrays have a fixed size. */
    vector<float> fourNumbers(4);
    int vectorSize = fourNumbers.size();

    for (int i = 0; i < vectorSize; i++)
    {
        cout << "Enter the " << i + 1 << "th element: ";
        cin >> fourNumbers[i];
    }

    float sum = accumulate(fourNumbers.begin(), fourNumbers.end(), 0.0);        //one zero for int_type two for doubble_type
    float average = sum / vectorSize;
    cout << "Average of your numbers are: " << average;

    return true;

};

float sum()
{

    // taking inputs
    float first_operand, second_operand;
    cout << "Enter first number: ";
    cin >> first_operand;
    cout << "Enter second number: ";
    cin >> second_operand;

    // adding their values
    float sum = first_operand + second_operand;

    return sum;
}

void userInfo()
{
    int user_age;
    string user_name;
    string info;

    // Takes input from user
    cout << "Enter your name: ";
    cin >> user_name;
    cout << "Enter your age: ";
    cin >> user_age;

    // three conditions after user enters their age
    if (user_age < 50)
    {
        info = ", you are young enough to play.";
    }
    else if (user_age > 100)
    {
        info = ", you are still on earth.";
    }
    else
    {
        info = ", you should play tic tac toe.";
    }

    // gives them info based on their age
    cout << "Welcome " << user_name << info;
}