#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  int findLengthOfShortestSubarray(vector<int>& arr) {
    int n = arr.size();
    int l = 0, r = n - 1;
    for (int i = 0; i < n - 1; i++) {
      l = i;
      if (arr[i + 1] < arr[i]) break;  // if next element is
    }
    for (int j = n - 1; j > 0; j--) {
      r = j-1;
      if (arr[j - 1] > arr[j]) break;
    }
    if(l > r) return 0;
    int ans = INT_MAX;
    int i = 0, j = r;
    while (i <= l && j >= r && j < n) {
      // left subarr[i] <= right subarr[j]
      if (arr[i] > arr[j]) j++;
      ans = min(ans, (j - i) - 1);
      i++;
    }
    return ans;
  }
};

int main() {
  Solution s;
  vector<int> arr = {1,2,3};
  s.findLengthOfShortestSubarray(arr);
  return 0;
}