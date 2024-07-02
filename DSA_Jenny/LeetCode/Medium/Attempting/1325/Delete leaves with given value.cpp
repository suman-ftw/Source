#include <iostream>
#include <vector>
using namespace std;

struct TreeNode
{
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
  TreeNode *removeLeafNodes(TreeNode *root, int target)
  {
    if (root == nullptr)
    {
      return;
    }
    if (root->val == target && root->left == nullptr &&
        root->right == nullptr)
    {
      delete root;
      return;
    }
    removeLeafNodes(root->left, target);
    removeLeafNodes(root->right, target);
    return root;
  }
};
int main()
{
  TreeNode *root = {1, 2, 3, 2, null, 2, 4};
  int target = 2;
  return 0;
}