#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> primes = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31}; // last prime 31 because 1000 is the constraint. And square of 1000 is 31.6227766017
  bool is_prime(int n) {
    int sq = sqrt(n);
    for (int *p = &primes[0]; *p <= sq; p++) {
      if (n % *p == 0) return false; // if not divisible by prime values less than square root of the given number
    }
    return true;
  }
};
int main() {
  Solution s;
  cout << s.is_prime(977);
  return 0;
}

// class Solution {
// public:
//     vector<int> primes = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
//     bool is_prime(int n) {
//         int sq = sqrt(n);
//         for (int* p = &primes[0]; *p <= sq; p++) {
//             if (n % *p == 0) return false; // if divisible by prime values less than the square root of the given number -> return false
//         }
//         return true;
//     }
//     int minSteps(int n) {
//         if (n == 1) return 0;
//         if(is_prime(n)) return n;
//         for(int i = 5; i >= 0; i--) {
//             if(n % i == 0) return i + n / i;
//         }
//         return -1;
//     }
// };