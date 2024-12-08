#include <algorithm>
#include <cctype>
#include <functional>
#include <iostream>
#include <map> //default map is ordred
#include <queue>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;
#define ll long long

// Definition for a binary tree node.
typedef struct ListNode {
  int val;
  ListNode *next;
  ListNode(int val) : val(val), next(nullptr) {};
  ListNode(int val, ListNode *next) : val(val), next(next) {};
} L;
typedef struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
} T;
class Solution {
public:
  vector<int> sortJumbled(vector<int> &mapping, vector<int> &nums) {
    vector<pair<int, int>> mapped;
    vector<int> ans;

    for (int i = 0; i < nums.size(); i++) {
      string numStr = to_string(nums[i]);
      string mappedNum = "";

      for (int j = 0; j < numStr.size(); j++) {
        mappedNum += to_string(mapping[numStr[j] - '0']);
      }
      int n = stoi(mappedNum);
      mapped.push_back({n, i});
    }

    auto comp = [](pair<int, int> &p1, pair<int, int> &p2) {
      if (p1.first == p2.first)
        return p1.second < p2.second;
      return p1.first < p2.first;
    };

    sort(begin(mapped), end(mapped), comp);

    for (auto &pair : mapped) {
      ans.push_back(nums[pair.second]);
    };

    return ans;
  }
};

class Solution2 {
public:
  int getMapped(int num, vector<int> &mapping) {
    if (num < 10)
      return mapping[num];
    int mappedNum = 0;
    int placeVal = 1;
    while (num) {
      int lastDigit = num % 10;

      mappedNum += (mapping[lastDigit] * placeVal);

      placeVal *= 10; // increasing place value
      num /= 10;
    }
    return mappedNum;
  }
  vector<int> sortJumbled(vector<int> &mapping, vector<int> &nums) {
    vector<pair<int, int>> mapped;
    vector<int> ans;

    for (int i = 0; i < nums.size(); i++) {
      int n = getMapped(nums[i], mapping);
      mapped.push_back({n, i});
    }

    sort(begin(mapped), end(mapped));

    for (auto &pair : mapped) {
      ans.push_back(nums[pair.second]);
    };

    return ans;
  }
};

int main() {
  Solution sol;
  Solution2 sol2;
  vector<int> nums = {991, 338, 38};
  vector<int> mapping = {8, 9, 4, 0, 2, 1, 3, 5, 7, 6};
  sol2.sortJumbled(mapping, nums);
  return 0;
}
