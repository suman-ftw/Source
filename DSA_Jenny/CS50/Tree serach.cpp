#include <iostream>
#include <vector>
using namespace std;

// Accepted - Solution taken from APNA COLLEGE YOUTUBE - VIDEO
struct TreeNode
{
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
                                                     right(right) {}
};

class solution
{
public:
  TreeNode *heightBalancedBST(vector<int> &nums, int start, int end)
  {
    if (start > end)
    {
      return NULL; // base case
    }
    int mid = (start + end) / 2;
    TreeNode *root = new TreeNode(nums[mid]);
    root->left = heightBalancedBST(nums, start, mid - 1);
    root->right = heightBalancedBST(nums, mid + 1, end);
    return root;
  }
  TreeNode *sortedArrayToBST(vector<int> &nums)
  {
    TreeNode *root = heightBalancedBST(nums, 0, (nums.size() - 1));
    return root;
  }

  void preorderTraversal(TreeNode *root)
  {
    if (root == nullptr)
      return;
    cout << root->val;
    preorderTraversal(root->left);
    preorderTraversal(root->right);
  }
  bool search(TreeNode *root, int number)
  {
    if (root == nullptr)
      return false; // base case
    else if (number < root->val)
    {
      return search(root->left, number);
    }
    else if (number > root->val)
    {
      return search(root->right, number);
    }
    else
    {
      return true;
    }
  }
};
int main()
{
  solution s;
  vector<int> nums = {10, 20, 30, 40, 50};
  TreeNode *root = s.sortedArrayToBST(nums);
  // s.preorderTraversal(root);
  cout << s.search(root, 11);
  return 0;
}