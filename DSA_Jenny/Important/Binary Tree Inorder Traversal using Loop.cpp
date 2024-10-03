#include <iostream>
#include <stack>
#include <vector>
using namespace std;

struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Tree {
private:
  vector<int> res;
public:
  vector<int> getResults() { return res; }
  //  With the help of another function
  vector<int> preorderTraversalRecursive(TreeNode *root) {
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
  // Non recursive approach using stack
  vector<int> preorderTraversal(TreeNode *root) {
    vector<int> result;
    stack<TreeNode *> st;
    TreeNode *curr = root;

    while (curr != NULL || !st.empty()) {
      while (curr != NULL) {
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

  vector<int> inOrderTraversal(TreeNode *root) {
    vector<int> result;
    stack<TreeNode *> st;
    TreeNode *curr = root;

    while (curr != NULL || !st.empty()) {
      while (curr != NULL) {
        st.push(curr);
        curr = curr->left;
      }

      curr = st.top();
      st.pop();
      result.push_back(curr->val); // checking for value
      // cout << curr->val << endl;
      curr = curr->right;
    }

    return result;
  }
};
int main() {
  TreeNode *root = new TreeNode(5);
  root->left = new TreeNode(7);
  root->left->left = new TreeNode(8);
  root->left->right = new TreeNode(9);
  root->left->right->right = new TreeNode(10);
  
  Tree T;
  vector<int> result = T.inOrderTraversal(root);
  for(int &x: result) { 
    cout << x <<  " ";
  }

  return 0;
}