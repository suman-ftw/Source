#include <algorithm> // for reverse
#include <iostream>
#include <vector>

bool isPowerOfThree(int n) {
  n = abs(n);
  int sum = 0;
  while (n != 0) {
    sum += n % 10;
    n /= 10;
  }
  std::cout << sum % 3;
  return false;
}

int main() {
  int n = 21;
  isPowerOfThree(n);

  return 0;
}
