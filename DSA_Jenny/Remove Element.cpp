#include <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
class Solution {
public:
  int removeElement(vector<int> &nums, int val) {
    int count = 0;
    int n = nums.size();
    for (int i = 0; i < n; i++) {
      if (nums[i] == val) {

        n--;
      }
    }
    return n - count;
  }
};
int main() {
  Solution s;
  vector<int> nums = {3, 2, 2, 3};

  return 0;
}