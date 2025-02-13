#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  void countSort(vector<int> &nums) {
    int n = nums.size();
    int minElement = 1e4 * 5 + 1;
    int maxElement = -1e4 * 5 + 1;
    bool foundNeg = 0;

    for (int i = 0; i < n; i++) {
      if (nums[i] < 0) foundNeg = 1;
      minElement = min(nums[i], minElement);
      maxElement = max(nums[i], maxElement);
    }

    int k = maxElement;
    if (foundNeg) k = maxElement + abs(minElement);  // normalizing

    vector<int> freq(k + 1, 0);  // we can set upperBound limit if K is very high. Causing Space to go over O(n^2)

    for (int i = 0; i < n; i++) {
      if (foundNeg) freq[nums[i] + abs(minElement)]++;
      else freq[nums[i]]++;
    }

    for (int i = 1; i < freq.size(); i++) {
      freq[i] = freq[i - 1] + freq[i];
    }

    vector<int> b(n, 0);
    for (int i = n - 1; i >= 0; i--) {
      if (foundNeg) b[--freq[nums[i] + abs(minElement)]] = nums[i];
      else b[--freq[nums[i]]] = nums[i];
    }

    for (int i = 0; i < n; i++) {
      nums[i] = b[i];
    }
  }
};

int main() {
  Solution s;
  return 0;
}