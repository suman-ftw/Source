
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
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
  TreeNode *invertTree(TreeNode *root) {
    if (!root) return root;

    // creating a queue of TreeNode objects
    queue<TreeNode *> q;

    // adding root node
    q.push(root);

    //Level order Traversal
    while (!q.empty()) {
      TreeNode *node = q.front(); 
      q.pop();  // remove node from queue

      // swap nodes
      TreeNode *temp = node->left;
      node->left = node->right;
      node->right = temp;

      // add left and right node to queue
      if (node->left) q.push(node->left);
      if (node->right) q.push(node->right);
    }
    return root; // return the inverted tree root.
  }
};

void inOrderTraversal(TreeNode *root) {
  if (!root) return;    //base case
  inOrderTraversal(root->left);
  cout << root->val << " ";
  inOrderTraversal(root->right);
}
int main() {
  Solution s;
  // [4,2,7,1,3,6,9]
  TreeNode *root = new TreeNode(4);
  root->left = new TreeNode(2);
  root->right = new TreeNode(7);

  root->left->left = new TreeNode(1);
  root->left->right = new TreeNode(3);

  root->right->left = new TreeNode(6);
  root->right->right = new TreeNode(9);
  TreeNode *invertedRoot = s.invertTree(root);

  // print the inverted tree
  cout << "Inverted tree: ";        //left->root->left
  inOrderTraversal(invertedRoot);   //expected : 9, 7, 6, 4, 3, 2, 1
  cout << endl;
  
  return 0;
}