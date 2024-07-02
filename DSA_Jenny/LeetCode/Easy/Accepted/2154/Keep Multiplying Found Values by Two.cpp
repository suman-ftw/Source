#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
  int findFinalValue(vector<int> &nums, int original)
  {
    for (int i = 0; i < nums.size(); i++)
    {
      if (original == nums[i])
      {
        original = nums[i] * 2;
        i = -1;
      }
    }
    return original;
  }
};
int main()
{
  Solution s;
  vector<int> nums = {8, 19, 4, 2, 15, 3};
  int original = 2;
  cout << s.findFinalValue(nums, original);
  return 0;
  int arr[101];
}

