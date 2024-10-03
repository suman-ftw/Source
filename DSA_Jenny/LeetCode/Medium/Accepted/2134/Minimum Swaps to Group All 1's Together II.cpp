#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

class Solution {
public:
  int minSwaps(vector<int> &nums) {
    int totalOnes = accumulate(begin(nums), end(nums), 0); // sum of all the elements
    int n = nums.size();

    int maxOnes = 0;
    int curOnes = 0;
    int i = 0, j = 0;

    while (j < 2 * n) {
      if (nums[j % n] == 1) {
        curOnes++;
      }
      if (j - i + 1 > totalOnes) {
        curOnes -= nums[i % n]; // maintaining window size
        i++;
      }
      maxOnes = max(maxOnes, curOnes);
      j++;
    }

    return totalOnes - maxOnes;
  }
};
int main() {
  Solution s;
  /*Enter code*/
  return 0;
}