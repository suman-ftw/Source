#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  //! Non optimal solution but it's mine
  int findComplement(int num) {
    string binary;
    while (num > 0) {
      binary = (num % 2 == 0 ? "0" : "1") + binary;
      num /= 2;
    }
    for (char &x : binary) {
      cout << x << endl;
      if (x == '0') {
        x = '1';
      } else {
        x = '0';
      }
    }
    num = stoi(binary, nullptr, 2);
    return num;
  }
  //* Better Solution of mine but previous
  //* one but not good in space complexity
  int findComplementReversed(int num) {
    string binary;
    while (num > 0) {
      binary = (num % 2 == 0 ? "1" : "0") + binary;
      num /= 2;
    }
    num = stoi(binary, nullptr, 2);
    return num;
  }
  //* Optimum solution with runtime 0ms
  int findComplement2(int num) {
    int result = 0;
    int bit = 1;
    while (num) {
      if (num % 2 == 0) {
        result ^= bit;
      }

      bit <<= 1;
      num >>= 1;
    }

    return result;
  }
};
int main() {
  Solution s;
  s.findComplement(5);
  return 0;
}