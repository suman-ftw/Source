#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int ans =0;
        for(int i=0; i<nums2.size(); i++) {
            for(int j=0; j<nums1.size(); j++) {
                if((nums1[j] * k) % nums2[i] == 0) {
                    ans++;
                }
            }
        }
        return ans;
    }
};
int main()
{
  Solution s;
  int k = 1;
  vector<int> nums1 = {1,2,4,12};
  int x = 'a' ^ 'a';
  vector<int> nums2 = {2,4};
  cout << s.numberOfPairs(nums1, nums2, k);
  return 0;
}