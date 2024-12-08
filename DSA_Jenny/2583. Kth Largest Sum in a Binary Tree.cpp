#include <iostream>
#include <queue>
#include <vector>

using namespace std;

// Definition for a binary tree node.
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right)
      : val(x), left(left), right(right) {}
};

class Solution {
 public:
  long long kthLargestLevelSum(TreeNode *root, int k) {
    queue<TreeNode *> q;  // queue of treeNode
    priority_queue<long long> pq;
    q.push(root);
    q.push(nullptr);

    long long lvlSum = 0;
    while (!q.empty()) {
      TreeNode *r = q.front();
      q.pop();
      if (!r) {
        pq.push(lvlSum);
        lvlSum = 0;  // reseting level sum again
        q.push(nullptr);
        continue;
      }
      lvlSum += r->val;
      if (r->left) q.push(r->left);
      if (r->right) q.push(r->right);
    }
    long long kthLargest = 0;
    for (int i = 0; i < k; i++) {
      if (pq.empty()) return -1;
      kthLargest = pq.top();
      pq.pop();
    }
    return kthLargest;
  }
};
int main() {
  Solution s;
  TreeNode *root = new TreeNode(5);
  root->left = new TreeNode(8);
  root->right = new TreeNode(9);

  root->left->left = new TreeNode(2);
  root->left->right = new TreeNode(1);

  root->right->left = new TreeNode(3);
  root->right->right = new TreeNode(7);

  root->left->left->left = new TreeNode(4);
  root->left->left->right = new TreeNode(6);

  s.kthLargestLevelSum(root, 2);
  //   5,8,9,2,1,3,7,4,6
  return 0;
}