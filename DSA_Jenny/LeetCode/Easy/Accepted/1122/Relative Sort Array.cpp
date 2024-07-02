#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> relativeSortArray(vector<int> &arr1, vector<int> &arr2) {
    // time complexity n power m = where n is arr1.size m is arr2.size
    vector<int> ans, helper;
    for (int a : arr2) {
      for (int i = 0; i < arr1.size(); i++) {
        if (a == arr1[i])
          ans.push_back(arr1[i]);
      }
    }
    for (int x : arr1) {
      // if element is not found
      if (find(arr2.begin(), arr2.end(), x) == arr2.end())
        helper.push_back(x);
    }
    sort(helper.begin(), helper.end());
    for (int x : helper) {
      ans.push_back(x);
    }

    return ans;
  }
};
int main() {
  Solution s;
  // vector<int> arr2 = {1, 2, 3, 7, 9};
  // vector<int>::iterator it;
  // it = find(arr2.begin(), arr2.end(), 9);
  // if (it != arr2.end()) {
  //   std::cout << "Element " << 1 << " found at position : ";
  //   std::cout << it - arr2.begin() << " (counting from zero) \n";
  // } else
  //   std::cout << "Element not found.\n\n";
  return 0;
}