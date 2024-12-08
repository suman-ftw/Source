#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
 public:
  // bool checkIfExist(vector<int>& arr) {
  //   unordered_map<int, int> mp;
  //   for (int& x : arr) {
  //     mp[x]++;
  //   }
  //   for (int& x : arr) {
  //     if (x == 0 && mp[x] >= 2) return true;
  //     if (x != 0 && mp.count(x * 2)) return true;
  //   }
  //   return false;
  // }
  bool binarySearch(int num, vector<int>& arr, int idx) {
    int i = 0, j = arr.size() - 1;
    while (i <= j) {
      int mid = (i + j) / 2;
      if (arr[mid] == num && idx != mid) return 1;
      if (arr[mid] == num) i++;
      if (num > arr[mid]) i = mid + 1;
      if (num < arr[mid]) j = mid - 1;
    }
    return 0;
  }
  // bool checkIfExist(vector<int>& arr) {
  //   int n = arr.size();
  //   sort(begin(arr), end(arr));
  //   for (int i = 0; i < n; i++) {
  //     if (binarySearch(arr[i] * 2, arr, i)) return true;
  //   }
  //   return false;
  // }
  bool checkIfExist(vector<int>& arr) {
    int n = arr.size();
    unordered_set<int> se;
    sort(begin(arr), end(arr));
    for (int i = 0; i < n; i++) {
      if (arr[i] == 0) {
        if (se.count(arr[i]) ) return true;
        se.insert(arr[i]);
      } else {
        se.insert(arr[i]);
        if (se.count(arr[i] * 2)) return true;
        if (arr[i] % 2 == 0 && se.count(arr[i] / 2)) return true;
      }
    }
    return false;
  }
};

int main() {
  Solution s;
  vector<int> arr = {0,0};
  s.checkIfExist(arr);
  return 0;
}