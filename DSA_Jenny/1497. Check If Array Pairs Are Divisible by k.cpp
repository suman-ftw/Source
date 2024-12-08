#include <bits/stdc++.h>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  bool canArrange(vector<int> &arr, int k) {
    unordered_map<int, int> mp;
    int n = arr.size();
    for (int i = 0; i < n; i++) {
      mp[arr[i] % k]++;
    }
    for (int i = 0; i < n / 2; i++) {
      if (i == 0) {
        if (mp[i] % 2 != 0)
          return false;
      }
      int complement = k - mp[i];
      if (mp[complement]) {
        mp[i]--;
        mp[complement]--;
      } else {
        return false;
      }
    }
    return true;
  }
};
int main() {
  Solution s;
  // [987654321,-987654321,765432100,-765432100]
  // 99999
  vector<int> arr2{1, 2, 3, 4, 5, 10, 6, 7, 8, 9};
  int k2 = 5;
  vector<int> arr = {987654321, -987654321, 765432100, -765432100};
  int k = 99999;
  s.canArrange(arr2, k2);
  // {1,2,3,4,5,6}
  // 7
  // {1,2,3,4,5,6}
  // 10
  return 0;
}
