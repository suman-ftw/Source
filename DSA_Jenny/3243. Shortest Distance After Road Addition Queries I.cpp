#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Solution {
 private:
  vector<int> topologicalSort(int N, vector<vector<int>>& graph) {
    vector<int> result;
    vector<int> inDegree(N, 0);  // to store inDegree of every nodes

    // Calculate in-degree of each node
    for (const auto& edge : graph) {
      int u = edge[0], v = edge[1];  // edge from u to v
      ++inDegree[v];                 // increasing inDegree of each neighbor
    }

    queue<int> q;
    // Enqueue all the nodes have inDegree 0
    for (int& x : inDegree) {
      if (x == 0) q.push(x);
    }

    // Process all the nodes having inDegree 0
    while (!q.empty()) {
      int node = q.front();
      q.pop();
      result.push_back(node);  // add node to the result

      for (const auto& edge : graph) {
        int u = edge[0], v = edge[1];
        if (u == node) {
          if (--inDegree[v] == 0) {
            q.push(v);  // add the neighbor who's inDegree become 0
          }
        }
      }
    }
    return result;
  }
  vector<int> shortestPath(int N, vector<vector<int>>& graph, int source) {
    vector<int> topSorted = topologicalSort(N, graph);

    vector<int> dist(N,
                     INT_MAX);  // Initialize distance from source to all other
    dist[source] = 0;           // Distance from sour  ce to itself is 0

    for (const int& cur : topSorted) {
      if (dist[cur] == INT_MAX) continue;  // ignore other nodes
      for (const auto& edge : graph) {
        int u = edge[0], v = edge[1];
        if (u == cur) {
          dist[v] = min(dist[v], dist[u] + 1);
        }
      }
    }
    return dist;
  }

 public:
  vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
    // Make the initial graph ---
    vector<vector<int>> graph;
    vector<int> result;
    for (int i = 0; i < n - 1; i++) {  // 5 times
      graph.push_back({i, i + 1});
    }
    for (const auto& query : queries) {
    
      graph.push_back(query);
      vector<int> distances = shortestPath(n, graph, 0);
      result.push_back(distances[n - 1]);
    }
    return result;
  }
};

int main() {
  Solution s;
  int n = 5;
  vector<vector<int>> queries = {{2, 4}, {0, 2}, {0, 4}};
  s.shortestDistanceAfterQueries(n, queries);
  // Output: [3,2,1]
  return 0;
}