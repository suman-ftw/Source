#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  bool isPowerOfThree(int n) {
    if (n < 1)
      return false;
    if (n == 1)
      return true;
    long long i = 1;
    while (i < n) {
      i *= 3;
      if (i == n)
        return true;
    }
    return false;
  }
};
int main() {
  Solution s;
  s.isPowerOfThree(1);
  int n = 1;
  n = n / 10;
  cout << n << endl;
  return 0;
}