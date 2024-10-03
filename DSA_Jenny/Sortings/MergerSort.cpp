#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  void merge(vector<int> &nums1, int m, vector<int> &nums2, int n) {
    int A = m - 1;
    int B = n - 1;
    int C = m + n - 1;

    while (B >= 0) {
      if (A >= 0 && nums1[A] > nums2[B]) {
        nums1[C] = nums1[A];
        A--;
      } else {
        nums1[C] = nums2[B];
        B--;
      }
      C--;
    }
  }
};
int main() {
  Solution s;
  vector<int> nums1 = {1,2,3,0,0,0}, nums2 = {2,5,6};
  int m = 3, n = 3;
  s.merge(nums1, m, nums2, n);      // Output: [1,2,2,3,5,6]
  return 0;
}