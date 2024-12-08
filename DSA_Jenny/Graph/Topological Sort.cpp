#include <iostream>
#include <queue>
#include <vector>
using namespace std;

/**
 *  @brief Performs a topological sort of given graph
 *  @param N Number of vertices in the graph
 *  @param graph The graph
 *  @return A vector sorted in topological order
 */
vector<int> topologicalSort(int N, vector<vector<int>> &graph) {
  vector<int> result;
  vector<int> inDegree(N, 0);  // to store inDegree of every nodes

  // Calculate in-degree of each node
  for (const auto &edge : graph) {
    int u = edge[0];
    int v = edge[1];
    ++inDegree[v];  // increasing inDegree of each neighbor
  }

  queue<int> q;
  // Enqueue all the nodes have inDegree 0
  for (int &x : inDegree) {
    if (x == 0) q.push(x);
  }

  // Process all the nodes having inDegree 0
  while (!q.empty()) {
    int node = q.front();
    q.pop();
    result.push_back(node);  // add node to the result

    for (const auto &edge : graph) {
      int u = edge[0], v = edge[1];
      if (u == node) {
        if (--inDegree[v] == 0) {
          q.push(v);  // add the neighbor who's inDegree become 0
        }
      }
    }
  }
  // If result contains all nodes, we have a valid topological sort
  if (result.size() != N)
    cout << "Graph has a cycle!" << endl;  // Not happens in DAG

  return result;
}
vector<int> shortestPath(int N, vector<vector<int>> &graph, int source) {
  vector<int> topSorted = topologicalSort(N, graph);

  vector<int> dist(N, INT_MAX);  // Initialize distance from source to all other
  dist[source] = 0;              // Distance from sour  ce to itself is 0

  for (const int &cur : topSorted) {
    if (dist[cur] == INT_MAX) continue;  // ignore other nodes
    for (const auto &edge : graph) {
      int u = edge[0], v = edge[1];
      if (u == cur) {
        dist[v] = min(dist[v], dist[u] + 1);
      }
    }
  }
  return dist;
}
int main() {
  int N = 5;  // Number of vertices
  vector<vector<int>> graph = {{0, 1}, {1, 2}, {2, 3}, {3, 4}, {2, 4}, {0, 2}, {2, 4}};

  int source = 0;
  vector<int> distances = shortestPath(N, graph, source);

  // Print the shortest distances from the source
  for (int i = 0; i < N; i++) {
    if (distances[i] == INT_MAX) {
      cout << "Node " << i << " is unreachable from source " << source << endl;
    } else {
      cout << "Shortest path from " << source << " to " << i
           << " is: " << distances[i] << endl;
    }
  }
  return 0;
}