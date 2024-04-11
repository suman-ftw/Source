#include <iostream>

class MyClass {
public:
    int publicVar;    // Public variable

    void publicMethod() {
        std::cout << "This is a public method" << std::endl;
    }

private:
    int privateVar;   // Private variable

    void privateMethod() {
        std::cout << "This is a private method" << std::endl;
    }

protected:
    int protectedVar; // Protected variable

    void protectedMethod() {
        std::cout << "This is a protected method" << std::endl;
    }

public:
    // Constructor
    MyClass() {
        publicVar = 1;
        privateVar = 2;
        protectedVar = 3;
    }

    // Function to access private method
    void accessPrivateMethod() {
        privateMethod(); // Private method can be accessed within the class
    }
};

int main() {
    MyClass obj;

    // Accessing public member
    obj.publicVar = 10;
    obj.publicMethod();

    // Accessing private member (Error: Cannot access private member)
    // obj.privateVar = 20;
    // obj.privateMethod();

    // Accessing protected member (Error: Cannot access protected member)
    // obj.protectedVar = 30;
    // obj.protectedMethod();

    // Accessing private method using a public member function
    obj.accessPrivateMethod();

    return 0;
}
