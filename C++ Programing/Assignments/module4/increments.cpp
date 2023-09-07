#include <iostream>

int abc();
int main() {
    int a = 5;
    int b;
    
    //@ Prefix
    b = ++a + 2;
    std::cout << "Pre-increment - b: " << b << ", a: " << a << std::endl; //# Output: Pre-increment - b: 8, a: 6

    // Reset 'a'
    a = 5;

    //@ Postfix
    b = a++ + 2;
    std::cout << "Post-increment - b: " << b << ", a: " << a << std::endl; //# Output: Post-increment - b: 7, a: 6

    abc();
}
int abc() {
    int c = 2;
    
    //@postfix
    std::cout << c++ << std::endl;
    std::cout << c << std::endl;


    c = 2;
    std::cout << "After reseting: " << c << std::endl;
    //@prefix
    std::cout << ++c << std::endl;
    std::cout << c << std::endl;

    return 0;
}