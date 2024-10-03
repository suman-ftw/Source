#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  string kthDistinct(vector<string> &arr, int k) {
    unordered_map<string, int> counter;
    for (auto &v : arr) {
      ++counter[v];
    };
    for (auto &v : arr) {
      if (counter[v] == 1) {
        --k;
        if (k == 0)
          return v;
      }
    }
    return "";
  }
};
class Solution {
public:
  string kthDistinct(vector<string> &arr, int k) {
    unordered_map<string, int> mp;
    for (auto s : arr)
      mp[s]++;
    for (auto s : arr) {
      if (mp[s] == 1)
        k--;
      if (k == 0)
        return s;
    }
    return "";
  }
};
int main() {
  Solution s;
  //   Input:
  vector<string> arr = {"y", "azluz", "phjt", "duxb", "bhjs", "oqoan", "nb", "r", "bpa", "nva"};
  int k = 1;
  // Output: "a"

  //   Input: arr = ["aaa","aa","a"], k = 1
  // Output: "aaa"

  //   Input: arr = ["a","b","a"], k = 3
  // Output: ""
  s.kthDistinct(arr, k);
  return 0;
}