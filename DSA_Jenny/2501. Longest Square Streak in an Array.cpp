#include <algorithm>
#include <cmath>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
  int longestSquareStreak(vector<int> &nums) {
    sort(begin(nums), end(nums));
    unordered_map<int, int> mp;

    int maxCnt = 0;
    for (int &x : nums) {
      //check number is perfect square or not
      int num = sqrt(x);

      if (floor(num) == num && mp[num]) {
        maxCnt = maxCnt > mp[num] ? maxCnt : mp[num] + 1;
      }
      mp[x] = maxCnt;
    }
    return maxCnt;
  }
};
int main() {
  Solution s;
  // [4,3,6,16,8,2]
  // [2,3,5,6,7]
  // [92682,18532]
  // [27,3,9,18,81]
  vector<int> nums = {};