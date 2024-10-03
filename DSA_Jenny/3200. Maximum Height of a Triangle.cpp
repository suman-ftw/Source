#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int go(int a, int b) {
    int current = 0; // start from 0
    while (a >= current + 1) {
      a -= current + 1;
      current++;
      swap(a, b);
    }
    return current; // or start from 1 and return current - 1
  }
  int maxHeightOfTriangle(int red, int blue) {
    int a = go(red, blue);
    int b = go(blue, red);
    return max(a, b);
  }
};
int main() {
  Solution s;
  s.maxHeightOfTriangle(2, 4);
  return 0;
}