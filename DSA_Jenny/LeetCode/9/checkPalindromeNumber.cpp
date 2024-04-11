#include <iostream>
#include <vector>
using namespace std;

int main() {
    int number = 12345;
    int digit;

    std::cout << "Individual digits of " << number << " are: " << std::endl;

    while (number > 0) {
        // Extracting the rightmost digit
        digit = number % 10;
        std::cout << digit << std::endl;
        
        // Removing the rightmost digit
        number /= 10;
    }

    return 0;
}