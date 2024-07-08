#include <bitset>
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
  vector<string> validStrings(int n) {
    vector<string> result;
    int total_numbers = 1 << n; // 2^n numbers

    for (int i = 0; i < total_numbers; ++i) {
      string num = bitset<32>(i).to_string().substr(32 - n);
      int twoZero = 0;

      if (num.size() > 1) {
        for (int i = 0; i < num.size() - 1; i++) {
          // if any two adjacent zeros
          if (num[i] == '0' && num[i + 1] == '0')
            twoZero = 1;
        }
      }
      if (twoZero)
        continue;
      result.push_back(num);
    }
    return result;
  }
};
int main() {
  Solution s;
  /*Enter code*/
  return 0;
}