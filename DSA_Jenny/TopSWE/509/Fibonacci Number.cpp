#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int fib(int n) {
    if (n <= 1)
      return n;

    int prev1 = 0;
    int prev2 = 1;
    int current = 0;

    for (int i = 2; i <= n; i++) {
      current = prev1 + prev2;
      prev1 = prev2;
      prev2 = current;
    }

    return current;
  }
};
int main() {
  Solution s;
  cout << s.fib(5);
  return 0;
}