#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  int searchInsert(vector<int> &nums, int target) {
    int left = 0;
    int right = nums.size() - 1;
    int mid = (left + right) / 2;
    while (left <= right) {
      mid = (left + right) / 2;
      if (target == nums[mid])
        return mid;

      if (nums[mid] < target) {
        left = mid + 1;
      } else {
        right = mid - 1;
      }
    }
    return left; // If target is larger than all elements in the array, return the index where it should be inserted
  }
};
int main() {
  Solution s;
  vector<int> nums1 = {1, 3, 5, 6};
  vector<int> nums2 = {1, 3, 5, 6};
  vector<int> nums3 = {1, 3, 5, 6};
  // Test case 1 - [1,3,5,6], 5 Expected output: 2
  // Test case 2 - [1,3,5,6], 2 Expected output: 1
  // Test case 3 - [1,3,5,6], 7 Expected output: 4
  if (s.searchInsert(nums1, 5) == 2)
    cout << "Test case 1 passed" << endl;
  else
    cout << "Test case 1 failed" << endl;
  if (s.searchInsert(nums1, 2) == 1)
    cout << "Test case 2 passed" << endl;
  else
    cout << "Test case 2 failed" << endl;
  if (s.searchInsert(nums1, 7) == 4)
    cout << "Test case 3 passed" << endl;
  else
    cout << "Test case 3 failed" << endl;

  return 0;
}