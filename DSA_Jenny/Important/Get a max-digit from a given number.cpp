#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  int max_digit(int number) {
    int max_digit = 0;
    number = std::abs(number); // handle negative numbers

    while (number > 0) {
      int digit = number % 10; // get last digit
      if (digit > max_digit) {
        max_digit = digit;
      }
      number /= 10; // Remove the last digit
    }

    return max_digit;
  }
};
int main() {
  Solution s;
  /*Enter code*/
  return 0;
}