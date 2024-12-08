#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  int binarySearch(int data, vector<int>& nums1, int n) {
    int l = 0, r = nums1.size() - n - 1, mid = 0;
    while (l <= r) {
      mid = (l + r) / 2;
      if (nums1[mid] <= data) {
        l = mid + 1;
      } else if (nums1[mid] > data) {
        r = mid - 1;
      }
    }
    return l;
  }
  void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    for (int x : nums2) {
      int insertIdx = binarySearch(x, nums1, n);
      int zeroIdx = nums1.size() - n;
      while (zeroIdx >= insertIdx && zeroIdx != 0) {  // shifting elements to the right
        nums1[zeroIdx] = nums1[zeroIdx-1];
        zeroIdx--;
      }
      nums1[insertIdx] = x;       
      n--;
    }
  }
};

int main() {
  Solution s;
  vector<int> nums1 = {0};
  vector<int> nums2 = {1};
  int m = 0, n = 1;
  s.merge(nums1, m, nums2, n);      // Output: [1,2,2,3,5,6]
  return 0;
}