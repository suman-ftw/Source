#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
 private:
  int calculateDepth(int node, vector<vector<int>> &adj, vector<int> &depth) {
    if (depth[node] != -1) return depth[node];
    int maxDepth = 0;
    for (int neighbor : adj[node]) {
      maxDepth = max(maxDepth, calculateDepth(neighbor, adj, depth));
    }
    depth[node] = 1 + maxDepth;
    return depth[node];
  }

 public:
  int findChampion(int n, vector<vector<int>> &edges) {
    // creating the adjacency list
    vector<vector<int>> adj(n);
    unordered_map<int, int> mp;
    cout << mp.size() << endl;
    
    for (const auto edge : edges) {
      int u = edge[0];
      int v = edge[1];
      adj[u].push_back(v);  // every adjacent nodes where possible to go
    }

    vector<int> depth(n, -1);              // depth array
    pair<int, int> mxStrength = {-1, -1};  //{node, strength}

    for (int node = 0; node < n; node++) {
      if (depth[node] == -1) {
        int strength = calculateDepth(node, adj, depth);
        if (strength == mxStrength.second)
          return -1;  // 2 nodes having same strength
        mxStrength = {node, strength};
      }
    }

    return mxStrength.first;
  }
};

int main() {
  Solution s;
  int n = 3;
  vector<vector<int>> edges = {{0, 1}};
  s.findChampion(n, edges);
  return 0;
}