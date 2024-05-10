#include <iostream>
#include <stack>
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

class solution
{
public:
  vector<int> res;
  //Non recursive approach using stack 
  vector<int> preorderTraversal(TreeNode *root)
  {
    vector<int> result;
    stack<TreeNode *> st;
    TreeNode *curr = root;

    while (curr != NULL || !st.empty())
    {
      while (curr != NULL)
      {
        result.push_back(curr->val);
        st.push(curr);
        curr = curr->left;
      }

      curr = st.top();
      st.pop();
      curr = curr->right;
    }
    return result;
  }
  //  With the help of another function
  vector<int> preorderTraversalRecursive(TreeNode *root)
  {
    // disable synchronization between I/O for better performance
    ios_base::sync_with_stdio(0);
    if (!root)
      return {};
    res.push_back(root->val);
    if (root->left)
      preorderTraversal(root->left);
    if (root->right)
      preorderTraversal(root->right);
    return res;
  }
  vector<int> inOrderTraversal(TreeNode *root)
  {
    vector<int> result;
    stack<TreeNode *> st;
    TreeNode *curr = root;

    while (curr != NULL || !st.empty())
    {
      while (curr != NULL)
      {
        st.push(curr);
        curr = curr->left;
      }

      curr = st.top();
      st.pop();
      result.push_back(curr->val);
      curr = curr->right;
    }

    return result;
  }
};
int main()
{
  TreeNode *root = new TreeNode;
  return 0;
}