#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int minPatches2(vector<int> &nums, int n) {
    long long int sum = 0, cnt = 0, i = 0;
    while (sum < n) {
      if (i < nums.size() && nums[i] <= sum + 1) {
        sum += nums[i++];
      } else {
        cnt++;
        sum += sum + 1;
      }
    }
    return cnt;
  }
  int minPatches(vector<int> &nums, int n) {
    int cnt, i, reach;
    reach = cnt = i = 0;

    while (reach < n) {
      cout << nums[i] << endl;
      if (i >= nums.size()) {
        reach += reach + 1;
        cnt++;
      } else if (i < nums.size() && nums[i] <= (reach + 1)) {
        reach += nums[i];
        i++;
      } else {
        // one element added
        reach += reach + 1;
        cnt++;
      }
    }
    return cnt;
  }
};
int main() {
  Solution s;
  int n = 6;
  vector<int> nums = {1, 3};
  s.minPatches(nums, n);
  return 0;
}