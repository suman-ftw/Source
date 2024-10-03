#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
  int val;
  TreeNode *left, *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {};
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {};
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {};
};

class Solution {
public:
  int dfs(TreeNode *root) {
    if (!root)
      return 0;
    int d1 = dfs(root->left);
    int d2 = dfs(root->right);
    return max(d1, d2) + 1;
  }
  int maxDepth(TreeNode *root) {
    return dfs(root);
  }
};
int main() {
  Solution s;
  // TreeNode *root = new TreeNode(3, new TreeNode(9), new TreeNode(20, new TreeNode(15), new TreeNode(7)));
  TreeNode *root = new TreeNode(3);
  root->left = new TreeNode(9);
  root->right = new TreeNode(20);
  root->right->left = new TreeNode(15);
  root->right->right = new TreeNode(7);
  cout << s.maxDepth(root) << endl;

  return 0;
}