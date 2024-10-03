#include <bitset>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  /*Enter code*/
};
int main() {
  Solution s;
  bitset<26> BitSET = 0;
  for (char i = 'a'; i <= 'z'; i++) {
    cout << i - 'a' << " ";
  }
  return 0;
}