#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int passThePillow(int n, int time) {
    int count = 1;
    char direction = 'r';
    while (time > 0) {
      if (count == n) {
        direction = 'l';
      }
      if (count == 1) {
        direction = 'r';
      }
      if (direction == 'r') {
        count++;
      } else {
        count--;
      }
      time--;
    }
    return count;
  }
};
int main() {
  Solution s;
  cout << s.passThePillow(4, 5);
  return 0;
}