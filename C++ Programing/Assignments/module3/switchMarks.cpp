#include <iostream>
using namespace std;

int main() {
    int marks;
    std::cout << "Enter your marks: ";
    std::cin >> marks;

     std::string grade;

    switch (marks) {
        case 80 ... 100:
            grade = "AA"; // Outstanding
            break;

        case 70 ... 79:
            grade = "A+"; // Very Good
            break;

        case 60 ... 69:
            grade = "B+"; // Good
            break;

        case 50 ... 59:
            grade = "B"; // Average
            break;

        case 40 ... 49:
            grade = "C"; // Marginal
            break;

        case 26 ... 39:
            grade = "D"; // Bad
            break;

        case 0 ... 25:
            grade = "F"; // Fail
            break;

        default:
            std::cout << "Invalid marks entered." << std::endl;
            return 1;   //~it will return false and 45th line will not execute
    }

    std::cout << "Your grade is: " << grade << std::endl;

    return 0;
}
