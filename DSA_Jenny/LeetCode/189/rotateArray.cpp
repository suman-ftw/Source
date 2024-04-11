#include <iostream>
#include <vector>
using namespace std;

//!  did not solved . . . . . . . . . . . . . . . . . . . . . . .
class Solution
{
public:
  void rotate(vector<int> &nums, int k)
  {

    vector<int> n2;
    int size, s, j, iter = 0;
    size = s = nums.size();
    j = size - k;       // 1 - 2 = -1

    if (k > size && nums.size() == 1)
    {
      k = k - size;         // 2 - 1 = 1
      j = k;
    }

    for (int i = j; i < size; i++)
    {
      n2.push_back(nums[i]);
    }

    while (iter < size - k)
    {
      nums[s - 1] = nums[j - 1];
      iter++;
      s--;
      j--;
    }

    for (int i = 0; i < n2.size(); i++)
    {
      nums[i] = n2[i];
    }

    for (int i = 0; i < nums.size(); i++)
    {
      cout << nums[i] << " ";
    }
  }
};

int main()
{
  Solution s;
  vector<int> nums = {-1};
  int k = 1;
  s.rotate(nums, k);
}