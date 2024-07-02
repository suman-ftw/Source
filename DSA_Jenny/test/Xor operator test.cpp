#include <iostream>
using namespace std;

// Xor A = 3 XOR A = 3  output = 0 ^ 4 = 4 

int main() {
    char a = 'a';
    char b = 'b';
    char c = 'a';
    char result = a ^ c;
    if (a ^ c)
    {
        cout << "true" << endl;
    }
    
    
    cout << "Result of XOR operation: " << result << endl;
    
    return 0;
}
