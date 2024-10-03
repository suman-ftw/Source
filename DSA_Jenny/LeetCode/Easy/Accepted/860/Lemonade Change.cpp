#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  bool lemonadeChange(vector<int> &bills) {
    int five = 0;
    int ten = 0;
    for (int x : bills) {
      if (x == 5) {
        five++;
      } else if (x == 10) {
        ten++;
        if (five > 0) {
          five--;
        } else {
          return false;
        }
      } else {
        if (five > 0 && ten > 0) {
          five--;
          ten--;
        } else if (five > 2) {
          five -= 3;
        } else {
          return false;
        }
      }
    }
    return true;
  }
};
int main() {
  Solution s;
  vector<int> bills = {5, 5, 5, 10, 20};
  cout << s.lemonadeChange(bills);
  return 0;
}