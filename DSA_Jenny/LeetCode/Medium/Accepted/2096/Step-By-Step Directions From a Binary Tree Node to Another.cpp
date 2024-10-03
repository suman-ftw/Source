#include <algorithm>
#include <cctype>
#include <iostream>
#include <map> //default map is ordred
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;
#define ll long long

// Definition for a binary tree node.
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
                                                     right(right) {}
};

class Solution {
public:
  bool formPath(TreeNode *root, int *val, string &pathStr) {

    if (root == nullptr)
      return false; // base case
    if (root->val == *val) {
      return true; // base case
    }

    bool left = formPath(root->left, val, pathStr);
    if (left) {
      pathStr.push_back('L');
      return true;
    }
    bool right = formPath(root->right, val, pathStr);
    if (right) {
      pathStr.push_back('R');
      return true;
    }

    return false;
  }

  string getDirections(TreeNode *root, int startValue, int destValue) {
    string startPath, destPath;
    formPath(root, &startValue, startPath);
    formPath(root, &destValue, destPath);
    int n = min(startPath.size(), destPath.size());
    reverse(destPath.begin(), destPath.end());
    reverse(startPath.begin(), startPath.end());
    int i = 0;
    while (i < n) {
      if (startPath[i] != destPath[i])
        break;
      else if (startPath[i] == destPath[i]) {
        startPath.erase(i, 1);
        destPath.erase(i, 1);
      }
    }
    fill(startPath.begin(), startPath.end(), 'U');
    return startPath + destPath;
  }
};
int main() {
  Solution sol;
  // 5,8,3,1,null,4,7,6,null,null,null,null,null,null,2
  int startValue = 4, destValue = 3;
  TreeNode *root = new TreeNode(5);
  root->left = new TreeNode(8);
  root->right = new TreeNode(3);

  root->left->left = new TreeNode(1);

  root->right->left = new TreeNode(4);
  root->right->right = new TreeNode(7);

  root->left->left->left = new TreeNode(6);

  root->right->right->right = new TreeNode(2);

  cout << sol.getDirections(root, startValue, destValue);
  return 0;
}
