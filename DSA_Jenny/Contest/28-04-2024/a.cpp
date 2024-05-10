#include <iostream>
#include <vector>
using namespace std;

class solution
{
public:
  int addedInteger(vector<int> &nums1, vector<int> &nums2)
  {
    int c1 = 0, c2 = 0, x = 0, smallest = INT_MAX, small = INT_MAX;
    for (int i = 0; i < nums1.size(); i++)
    {
      if (nums1[i] < smallest)
      {
        small = smallest;
        smallest = nums1[i];
      }
      else if (nums1[i] < small)
      {
        small = nums1[i];
      }
      c1 += nums1[i];
    }
    for (int j = 0; j < nums2.size(); j++)
    {
      c2 += nums2[j];
    }
    if (c1 > c2)
    {
      c1 -= small;
      c1 -= smallest;
      x = (c1 - c2) / (nums1.size() - 2);
      return x = -x;
    }

    if (c1 < c2)
    {
      x = (c2 - c1) / (nums1.size());
      return x;
    }
    return x;
  }
};
int main()
{
  solution S;
  vector<int> nums1 = {3,5,5,3};
  vector<int> nums2 = {4, 20, 16, 12, 8};
  // [4,20,16,12,8]
  // [14,18,10]
  cout << S.addedInteger(nums1, nums2);

  return 0;
}