#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

class solution {
public:
  double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2) {
    /* I can construct a new array*/
    vector<int> ans;
    int n = nums1.size();
    int m = nums2.size();
    int N = max(n, m);

    for (int i = 0; i < N; i++) {
      if (nums1[i] < nums2[i]) {
        ans.push_back(nums1[i]);
      } else {
        ans.push_back(nums2[i]);
      }
    }
    for(auto a: ans) { 
      cout << a << endl;
    }
    // int f, c;
    // if (ans.size() % 2 != 0) {
    //   f = floor(ans.size() / 2);
    //   c = ceil(ans.size() / 2);
    // }
    // cout << f << endl;
    // cout << c << endl;

    // merge arrays

    // find median:
    //  one median if size is even
    //  two median if sie is odd

    // return the sum of median by diving it with 2
    return 0;
  }
};
int main() {
  solution S;
  vector<int> nums1 = {1,3};
  vector<int> nums2 = {2};
  S.findMedianSortedArrays(nums1, nums2);
  return 0;
}