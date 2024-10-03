#include <algorithm>
#include <functional>
#include <iostream>
#include <set>
#include <unordered_set>
#include <vector>

using namespace std;
void fizz(std::function<void()> printFizz) {
  // Call the passed function
  printFizz();
}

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
// CODE WITH MIK https://www.youtube.com/watch?v=z-pX53sYwWI
class NotOptimum {
public:
  typedef unordered_set<int> SET;
  typedef vector<TreeNode *> VECTREE;
  TreeNode *dfs(TreeNode *root, SET st, VECTREE &ans) {
    if (!root)
      return nullptr; // base case
    root->left = dfs(root->left, st, ans);
    root->right = dfs(root->right, st, ans);

    if (find(begin(st), end(st), root->val) != st.end()) { //! Not optimal because i used std::find instead of set.find().
      if (root->left)
        ans.push_back(root->left);
      if (root->right)
        ans.push_back(root->right);
      return nullptr; // returning null simply deletes that node
    }
    return root;
  }
  vector<TreeNode *> delNodes(TreeNode *root, vector<int> &to_delete) {
    SET st;
    VECTREE ans;
    for (int x : to_delete) {
      st.insert(x); // copying values
    }
    dfs(root, st, ans);

    // if root->value is not present the safely add that to ans
    if (find(begin(st), end(st), root->val) == st.end()) {
      ans.push_back(root);
    }
    return ans;
  }
};
class NotOptimumMIK {
public:
  typedef unordered_set<int> SET;
  typedef vector<TreeNode *> VECTREE;
  TreeNode *dfs(TreeNode *root, SET st, VECTREE &ans) {
    if (!root)
      return nullptr; // base case
    root->left = dfs(root->left, st, ans);
    root->right = dfs(root->right, st, ans);

    if (st.find(root->val) != st.end()) {
      if (root->left)
        ans.push_back(root->left);
      if (root->right)
        ans.push_back(root->right);
      return nullptr; // returning null simply deletes that node
    }
    return root;
  }
  vector<TreeNode *> delNodes(TreeNode *root, vector<int> &to_delete) {
    SET st;
    VECTREE ans;
    for (int x : to_delete) {
      st.insert(x); // copying values
    }
    dfs(root, st, ans);

    // if root->value is not present the safely add that to ans
    if (st.find(root->val) == st.end()) {
      ans.push_back(root);
    }
    return ans;
  }
};
class MySolution {
public:
  void dfs(TreeNode **r, int x, vector<TreeNode *> &ans) {
    TreeNode *node = *r; // Dereference to get the actual pointer
    if (node == nullptr)
      return; // base case

    dfs(&(node->left), x, ans);
    dfs(&(node->right), x, ans);

    if (node->val == x) {
      if (node->left)
        ans.push_back(node->left);
      if (node->right)
        ans.push_back(node->right);
      *r = nullptr;
      return;
    }
  }
  vector<TreeNode *> delNodes(TreeNode *root, vector<int> &to_delete) {
    vector<TreeNode *> ans;
    sort(rbegin(to_delete), rend(to_delete));
    for (int x : to_delete) {
      dfs(&root, x, ans);
    }
    if (!root)
      return ans; // if root deleted then simply return ans
    if (find(begin(to_delete), end(to_delete), root->val) == to_delete.end()) {
      // if root value doesn't exist in to_delete vector
      ans.push_back(root);
    }
    return ans;
  }
};
class MySolutionModified {
public:
  TreeNode *dfs(TreeNode *r, int x, vector<TreeNode *> &ans) {
    if (!r) return nullptr; // base case

    r->left = dfs(r->left, x, ans);
    r->right = dfs(r->right, x, ans);

    if (r->val == x) {
      if (r->left) ans.push_back(r->left);
      if (r->right) ans.push_back(r->right);
      return nullptr;
    }
    return r;
  }
  vector<TreeNode *> delNodes(TreeNode *root, vector<int> &to_delete) {
    vector<TreeNode *> ans;
    sort(rbegin(to_delete), rend(to_delete)); // reverse sort
    for (int x : to_delete) {
      dfs(root, x, ans);
    }
    if (find(begin(to_delete), end(to_delete), root->val) == to_delete.end()) {
      ans.push_back(root);
    }
    return ans;
  }
};

int main() {
  vector<int> numbers = {3, 5};

  MySolution ms;
  NotOptimum nop;
  NotOptimumMIK nopMIK;
  MySolutionModified op;

  TreeNode *root = new TreeNode(1);
  root->left = new TreeNode(2);
  root->left->left = new TreeNode(4);
  root->left->right = new TreeNode(5);

  root->right = new TreeNode(3);
  root->right->left = new TreeNode(6);
  root->right->right = new TreeNode(7);

  nopMIK.delNodes(root, numbers);
  ms.delNodes(root, numbers);
  nop.delNodes(root, numbers);
  op.delNodes(root, numbers);

  return 0;
}
