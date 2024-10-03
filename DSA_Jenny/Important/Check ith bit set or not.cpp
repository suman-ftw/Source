#include <iostream>

int main() {
  int number = 5; // binary 101
  int i = 1;      // checking the 2nd bit

  if (number & (1 << i)) {
    std::cout << "The " << i << "th bit is set.\n";
  } else {
    std::cout << "The " << i << "th bit is not set.\n";
  }

  return 0;
}
