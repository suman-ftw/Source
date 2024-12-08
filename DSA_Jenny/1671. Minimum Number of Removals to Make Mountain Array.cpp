#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int n;
    // returns left side's >= element count from given ith index
    int goLeft(int i, int l, vector<int>& nums) {
        if (l < 0) return 0; // base case {if goes out of bound}
        int remove = 0, notRemove = 0;
        if (nums[l] >= nums[i]) {
            remove = 1 + goLeft(i, l - 1, nums);
        } else { //strictly less found
            i = l; 
            notRemove = goLeft(i, l - 1, nums);
        }
        return max(remove, notRemove);
    }
    int goRight(int i, int r, vector<int> &nums) {
        if(r >= n) return 0;
        int remove = 0, notRemove = 0;

        if(nums[r] >= nums[i]) {
            remove = 1 + goRight(i, r+1, nums);
        } else{ //strictly less found
            i = r;
            notRemove = goRight(i, r + 1, nums);
        }
        return max(remove, notRemove);
    }
    bool isValidMountain(int i, int lRemoveNeeded, int rRemoveNeeded) {
        int lElemCnt = i;
        int rElemCnt = (n-i) -1;
        
        lElemCnt -= lRemoveNeeded;
        rElemCnt -= rRemoveNeeded;
        if(lElemCnt < 1 || rElemCnt < 1) return false;
        if(n - (lElemCnt + rElemCnt) < 2) return false; //minimum 3 sized mountain
        return true;
    }



    int minimumMountainRemovals(vector<int>& nums) {
        /*          x
                x-1    x-1
            x-2           x-2

        */
        /* 
            Brute force - from ith position go left and right {
            find element that is less from ith position if found increase count;
        }*/
        n = nums.size();     
        int ans = 1e3 + 1;
        for(int i = 0; i < n; i++) {
          int leftRemoveNeeded = goLeft(i, i-1, nums);
          int rightRemoveNeeded = goRight(i, i+1, nums);

            int totalRemovalNeeded = leftRemoveNeeded + rightRemoveNeeded;
            if(isValidMountain(i, leftRemoveNeeded, rightRemoveNeeded)){
              ans = min(ans, totalRemovalNeeded);
            } 

        }
        return ans > 1e3 ? 0 : ans;
    }
};
// class Solution {
// public:
//     // Longest Increasing Subsequence
//     int LI[1001];
//     int LD[1001];
//     int LIS(int l, int index, vector<int>& nums) {
//         if(l >= index) return 0;
//         int longest = 0;
//         while (l < index) {
//             if(nums[l] < nums[index]) {
//                 longest = 1 + LIS(l + 1, index);
//             } else {

//             }
//         }
//         return 
//     }
//     // Longes Decresing Subsequence
//     int LDS() {}
//     int minimumMountainRemovals(vector<int>& nums) {
//         for (int i = 1; i < n; i++) {
//         }
//     }
// };


int main()
{
  Solution s; 
  vector<int> nums = {4,5,13,17,1,7,6,11,2,8,10,15,3,9,12,14,16};
  s.minimumMountainRemovals(nums);
  return 0;
}