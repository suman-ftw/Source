#include <iostream>
#include <vector>
#include <cassert>
using namespace std;


int main() {
    int x = -1;

    // Ensure that x is greater than 0, with a custom message
    assert(x > 0 && "x must be greater than 0");

    // Rest of the program continues if the condition is true
    return 0;
}