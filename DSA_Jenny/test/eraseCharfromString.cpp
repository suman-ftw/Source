#include <iostream>
#include <string>

int main() {
    std::string s = "xcoEde";
    int index = 4;

    if (index >= 0 && index < s.size()) {
        s.erase(index, 1); // Erase 1 character at position 'index'
        std::cout << "Modified string: " << s << std::endl;
    } else {
        std::cout << "Index out of range!" << std::endl;
    }

    return 0;
}
