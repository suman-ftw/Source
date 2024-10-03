#include <iostream>
#include <vector>
using namespace std;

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
  vector<int> dfs(TreeNode *root, int dist, int &totalPair) {
    if (!root)
      return {0}; // NULL node // base case
    if (root->left == nullptr && root->right == nullptr)
      return {1}; // child node  //base case

    vector<int> left = dfs(root->left, dist, totalPair);   // traversing left
    vector<int> right = dfs(root->right, dist, totalPair); // traversing right

    for (int l : left) {
      for (int r : right) {
        if (l > 0 && r > 0) {
          if (l + r <= dist)
            totalPair++; // increasing pair count
        }
      }
    }
    vector<int> increasedDist;
    for (int l : left) {
      if (l > 0 && l <= dist)
        increasedDist.push_back(l + 1); // increasing dist by one each level when returning
    }
    for (int r : right) {
      if (r > 0 && r <= dist)
        increasedDist.push_back(r + 1); // increasing dist by one each level when returning
    }
    return increasedDist;
  }
  int countPairs(TreeNode *root, int distance) {
    int totalPair = 0;
    dfs(root, distance, totalPair);
    return totalPair;
  }
};
int main() {
  Solution s;
  int distance = 3;
  TreeNode *root = new TreeNode(1);

  root->left = new TreeNode(2);
  root->left->left = new TreeNode(4);
  root->left->right = new TreeNode(5);

  root->right = new TreeNode(3);
  root->right->left = new TreeNode(6);
  root->right->right = new TreeNode(7);
  s.countPairs(root, distance);
  return 0;
}