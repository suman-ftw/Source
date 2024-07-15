#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;

// Solved on my own !😊
// Definition for a binary tree node.
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
  typedef unordered_map<int, pair<int, int>> MAP;
  MAP mp;

  void createTree(TreeNode *T) {
    int leftVal = mp[T->val].first;
    int rightVal = mp[T->val].second;

    if (leftVal != 0) {
      TreeNode *left = new TreeNode(leftVal);
      T->left = left;
      createTree(left);
    }
    if (rightVal != 0) {
      TreeNode *right = new TreeNode(rightVal);
      T->right = right;
      createTree(right);
    }
  }

  TreeNode *createBinaryTree(vector<vector<int>> &desc) {
    unordered_map<int, int> children;
    vector<int> parents;
    int i = -1;
    int root = desc[0][0];
    while (++i < desc.size()) {
      int parent = desc[i][0];
      int child = desc[i][1];
      bool isLeftChild = desc[i][2]; // (1 = left child)  (0 = right child)

      if (isLeftChild) {
        mp[parent].first = child;
      } else if (!isLeftChild) {
        mp[parent].second = child;
      }
      children[child]++; // storing children
      parents.push_back(parent);
    }
    for (int x : parents) {
      if(!children[x]) {
        root = x;
        break; // once we find the root, break the loop as we don't need to search further.
      }
    }

    TreeNode *r = new TreeNode(root);
    createTree(r);
    return r;
  }
};
int main() {
  Solution s;
  vector<vector<int>> desc = {{20, 15, 1}, {20, 17, 0}, {50, 20, 1}, {50, 80, 0}, {80, 19, 1}};
  TreeNode *root = s.createBinaryTree(desc);
  return 0;
}