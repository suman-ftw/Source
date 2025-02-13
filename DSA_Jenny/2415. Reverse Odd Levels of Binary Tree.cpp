#include <iostream>
#include <vector>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode* left, TreeNode* right)
      : val(x), left(left), right(right) {}
};

class Solution {
 public:
  void rev(TreeNode* l, TreeNode* r, int lvl) {
    if (l->left && r->right) rev(l->left, r->right, lvl+1);
    if (l->right && r->left) rev(l->right, r->left, lvl+1);

    if (r && l && (lvl % 2 != 0)) {
      TreeNode* t = r;
      r = l;
      l = t;
    }
  }
  TreeNode* reverseOddLevels(TreeNode* root) {
    int lvl = 1;
    if (root->left && root->right) rev(root->left, root->right, lvl);
    return root;
  }
};

void preorder(TreeNode *root) {
  if (root) {
    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
  }
}

int main() {
  Solution s;
  TreeNode* root = new TreeNode(2);
  root->left = new TreeNode(3);
  root->right = new TreeNode(5);

  root->left->left = new TreeNode(8);
  root->left->right = new TreeNode(13);

  root->right->left = new TreeNode(21);
  root->right->right = new TreeNode(34);
  s.reverseOddLevels(root);
  preorder(root);
  return 0;
}