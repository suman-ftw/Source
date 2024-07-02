#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

class Solution
{
public:
  int removeDuplicates(vector<int> &nums)
  {
    int n = nums.size();
    for (int i = 0; i < n - 1; i++)
    {
      // Remove duplicate if found
      if (nums[i] == nums[i + 1])
      {
        nums.erase(nums.begin() + (i + 1));
        n--;
        i--;
      }
    } 
    return n;
  }
};

int main()
{
  Solution Solution;
  vector<int> array = {1, 1, 2, 3};
  int k = Solution.removeDuplicates(array);
  return 0;
}
