// #include <iostream>
// #include <vector>
// using namespace std;

// class Solution
// {
// public:
//   int subsetXORSum(vector<int> &nums)
//   {
//     int xor_total = 0, itr_xor = 0, ans = 0;
//     nums.insert(nums.begin(), 0);
//     for (int i = 0; i < nums.size(); i++)
//     {
//       for (int j = i + 1; j < nums.size(); j++)
//       {
//         itr_xor = nums[i] ^ nums[j];
//         cout << nums[i] << '^' << nums[j] << endl;
//         cout << itr_xor << endl;
//         ans += itr_xor;
//       }
//       xor_total ^= nums[i];
//     }
//     cout << "xor total " << xor_total << endl;
//     if (nums.size() > 3)
//       ans += xor_total;
//     return ans;
//   }
// };
// int main()
// {
//   Solution s;
//   vector<int> nums = {3, 4, 5, 6, 7, 8};
//   cout << s.subsetXORSum(nums);
//   return 0;
// // }