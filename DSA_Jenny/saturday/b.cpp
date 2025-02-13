#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int count = 0;
        int n = nums.size();
        for(int i = 0; i < n-2; i++) {
           if(float(nums[i+1] / 2) == float(nums[i]+nums[i+2])) count++;
        } 
        return count;
    }
};

int main()
{
  Solution s;
  vector<int> nums = {-1, -4, -1, 4};
  cout << s.countSubarrays(nums) << endl;
  return 0;
}