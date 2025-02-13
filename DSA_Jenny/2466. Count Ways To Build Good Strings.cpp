#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  int mod = 1e9 + 7;
  int solve(int low, int high, int zero, int one, int length) {
    if (length > high) {
      return 0;
    }
    int count = 0;
    if (length >= low && length <= high) {
      count = 1;  //Check further for length >= low 
    }

    int taken_zero = solve(low, high, zero, one, length + zero) % mod;
    int taken_one = solve(low, high, zero, one, length + one) % mod;

    return (taken_zero + count + taken_one) % mod;
  }
  int countGoodStrings(int low, int high, int zero, int one) {
    return solve(low, high, zero, one, 0);
  }
};

int main() {
  Solution s;
  int low = 3, high = 3, zero = 1, one = 1;
  s.countGoodStrings(low, high, zero, one);
  return 0;
}