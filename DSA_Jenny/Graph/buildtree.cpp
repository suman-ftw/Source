#include <algorithm>
#include <functional>
#include <iostream>
#include <numeric>
#include <queue>
#include <vector>

using namespace std;

/*
 * @details {Leetcode: 2471 }
*/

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
// This solution is better because it sorts based on indices
class Solution2 {
 public:
  int swaps = 0;
  void lvlOrder(TreeNode* root) {
    if (!root) return;

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
      int lvlSize = q.size();

      vector<int> idx(lvlSize, 0);
      iota(begin(idx), end(idx), 0);  // fill the index array with 0

      vector<int> v;

      for (int i = 0; i < lvlSize; ++i) {
        TreeNode* current = q.front();
        q.pop();

        v.push_back(current->val);

        if (current->left) q.push(current->left);
        if (current->right) q.push(current->right);
      }

      sort(idx.begin(), idx.end(), [&](int i, int j) { return v[i] < v[j]; });
      for (int i = 0; i < v.size();) {
        int j = idx[i];

        if (j != i) {
          swaps++;
          swap(idx[i], idx[j]);
        } else
          i++;  // next iteration
      }
    }
  }
  int minimumOperations(TreeNode* root) {
    // Level order traversal :-O
    lvlOrder(root);
    return swaps;
  }
};

class Solution {
 public:
  int ans = 0;
  void lvlOrder(TreeNode* root) {
    if (!root) return;

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
      int lvlSize = q.size();
      vector<int> v;
      priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;

      for (int i = 0; i < lvlSize; ++i) {
        TreeNode* current = q.front();
        q.pop();

        v.push_back(current->val);
        cout << current->val << " ";
        pq.push({current->val, i});

        if (current->left) q.push(current->left);
        if (current->right) q.push(current->right);
      }
      cout << endl;
      for (int i = 0; i < v.size(); i++) {
        auto [val, idx] = pq.top();
        pq.pop();

        if (v[i] != val) {
          int t = v[i];
          v[i] = val;
          v[idx] = t;
          ans++;
        }
      }
    }
  }
  int minimumOperations(TreeNode* root) {
    // Level order traversal :-O
    lvlOrder(root);
    return ans;
  }
};

TreeNode* buildTree(const vector<int>& arr) {
  if (arr.empty() || arr[0] == -1) return nullptr;

  // Create the root node
  TreeNode* root = new TreeNode(arr[0]);
  queue<TreeNode*> q;
  q.push(root);

  int i = 1;
  while (!q.empty() && i < arr.size()) {
    TreeNode* current = q.front();
    q.pop();

    // Assign left child if valid
    if (i < arr.size() && arr[i] != -1) {
      current->left = new TreeNode(arr[i]);
      q.push(current->left);
    }
    i++;

    // Assign right child if valid
    if (i < arr.size() && arr[i] != -1) {
      current->right = new TreeNode(arr[i]);
      q.push(current->right);
    }
    i++;
  }

  return root;
}

int main() {
  Solution sol;
  vector<int> arr = {1, 4, 3, 7, 6, 8, 5, -1, -1, -1, -1, 9, -1, 10};
  TreeNode* root = buildTree(arr);

  sol.lvlOrder(root);

  return 0;
}
