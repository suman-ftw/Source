#include <iostream>
#include <vector>
using namespace std;
//! REFERENCE:  https://circuitglobe.com/wp-content/uploads/2016/09/decimal-to-binary-conversion-example-1.jpg
class Solution {
public:
  int hammingWeight(int n) {
    // 1=0001 2=0010 3=0011 4=0100 5=0101 6=0110 7=0111 8=1000
    // 9=1001 10=1010 11=1011 12=1100 13=1101 14=1110 15=1111 16=10000
    int cnt1Bit = 0;
    do {
      if (n % 2 == 1) {
        cnt1Bit += 1;
      }
      n /= 2;
    } while (n >= 1);
    return cnt1Bit;
  }
};
int main() {
  // cout << 1 / 2 << endl; 0.5 -- int = 0;
  Solution s;
  cout << s.hammingWeight(7);
  return 0;
}