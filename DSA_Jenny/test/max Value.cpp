#include <iostream>
#include <vector>
using namespace std;

class solution
{
public:
  int maximumProduct(vector<int> &nums)
  {
    int n = 1, p = 1, ans = 0;
    for (int i = 0; i < nums.size(); i++)
    {
      if (nums[i] < 0)
      {
        n *= nums[i];
        cout << n << endl;
      }
      else
      {
        p *= nums[i];
      }
    }

    if (p != 1)
    {
      ans = max(n, p);
      return ans;
    }
    return n;
  }
};
int main()
{
  solution s;
  vector<int> nums = {-1, -2, -3};
  int value = s.maximumProduct(nums);
  cout << value << endl;
  return 0;
}