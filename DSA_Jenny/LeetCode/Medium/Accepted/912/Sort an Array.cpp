#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> sortArray(vector<int> &nums) {
    // Counting Sort Array
    unordered_map<int, int> freq;
    int min = INT_MAX;
    int max = INT_MIN;

    for (int x : nums) {
      if (x < min)
        min = x;
      if (x > max)
        max = x;
      freq[x]++;
    }

    int j = 0;
    for (int i = min; i <= max; i++) {
      if (freq[i] != 0) {
        int count = freq[i];
        while (count--) {
          nums[j] = i;
          j++;
        }
      }
    }
    return nums;
  }
};
int main() {
  Solution s;
  vector<int> nums = {5, 2, 3, 1};
  s.sortArray(nums);
  return 0;
}
