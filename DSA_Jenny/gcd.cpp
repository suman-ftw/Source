#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  int gcd(int a, int b) {
    while (b != 0) {   //4
      int temp = b; // temp 4 2
      b = a % b;    // b = 14 % 4 = 2               b = 2  0
      a = temp; // 4  2
    }
    return a;
  }
};
int main() {
  Solution s;
  int a = 10;
  int b = 15;
  // cout << s.gcd(3, 15) << endl;
  a = 1e2;    // 1 * 10 ^ 2
  cout << a << endl;

  



  return 0;
}