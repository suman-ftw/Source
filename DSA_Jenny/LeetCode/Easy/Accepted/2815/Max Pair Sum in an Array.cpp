#include <iostream>
#include <queue>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  int maxDigit(int num) {
    int max_digit = 0;
    while (num > 0) {
      int cur = num % 10; // get last digit
      if (cur > max_digit)
        max_digit = cur;

      num /= 10; // truncate last digit
    }
    return max_digit;
  }
  int maxSum(vector<int> &nums) {
    unordered_map<int, priority_queue<int>> map;
    int sum = 0, ans = -1;
    // getting max elements
    for (int x : nums) {
      int max = maxDigit(x);
      map[max].push(x);
    }
    // iterating map elements
    for (auto &pair : map) {
      if (pair.second.size() > 1) {
        int a = pair.second.top();
        pair.second.pop();
        int b = pair.second.top();
        sum = a + b;
      }
      if (sum > ans)
        ans = sum;
    }

    return ans;
  }
};
int main() {
  Solution s;
  vector<int> nums = {51, 71, 17, 24, 42};
  // 2536,1613,3366,162 -->5902
  // 51,71,17,24,42 --->88
  cout << s.maxSum(nums);
  return 0;
}