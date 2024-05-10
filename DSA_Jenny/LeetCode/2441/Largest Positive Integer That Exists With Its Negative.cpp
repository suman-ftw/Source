#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution
{
public:
  int findMaxK(vector<int> &nums)
  {
    int max_val = -1, cur;
    for (int i = 0; i < nums.size(); i++)
    {
      cur = nums[i];
      if (cur > max_val)
      {
        for (int n : nums)
        {
          if (-cur == n)
          {
            max_val = cur;
          }
        }
      }
    }
    return max_val;
  }
  int findMaxKUnorderedSet(vector<int> &nums)
  {
    unordered_set<int> numSet(nums.begin(), nums.end());
    int max_val = -1;
    for (int n : nums)
    {
      if (n > max_val && numSet.count(-n)) {
        max_val = n;
      }
    }

    return max_val;
  }
};
;
int main()
{
  Solution s;
  vector<int> nums = {-1, 2, 3, -7, -12, -3, 7};

  // unordered_set<int> set(nums.begin(), nums.end());
  // auto x = set.find(-7);
  // cout << *x << endl;

  cout << s.findMaxKUnorderedSet(nums);
  return 0;
}