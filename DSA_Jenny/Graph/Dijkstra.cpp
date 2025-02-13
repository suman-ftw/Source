#include <climits>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

vector<int> dijkstra(int n, vector<vector<int>> &adjMatrix, int source) {
  vector<int> dist(n, INT_MAX);  // Distance to all nodes initialized to infinity
  dist[source] = 0;           // Distance to the source is 0

  // Min-heap (priority queue) to store {distance, node}
  priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
  pq.push({0, source});  // Start with the source node

  while (!pq.empty()) {
    int d = pq.top().first;   // Current distance
    int u = pq.top().second;  // Current node
    pq.pop();

    // If a shorter path has already been processed, skip
    if (d > dist[u]) continue;

    // Relaxation step for all neighbors of u
    for (int v = 0; v < n; ++v) {
      if (adjMatrix[u][v] != INT_MAX) {  // Edge exists
        int newDist = dist[u] + adjMatrix[u][v]; //distance of (u)  + cost of (u -> v)
        if (newDist < dist[v]) {  // Found a shorter path to v
          dist[v] = newDist;
          pq.push({newDist, v});
        }
      }
    }
  }

  return dist;
} 

int main() {
  int n = 5;  // Number of nodes
  vector<vector<int>> graph = {{0, 1}, {1, 2}, {2, 3}, {3, 4}, {2, 4}, {0, 2}, {2, 4}};
  vector<vector<int>> adjMatrix(n, vector<int>(n, INT_MAX));
  for(auto &edge: graph) {
    int u = edge[0];
    int v = edge[1];
    adjMatrix[u][v] = 1; // giving default edge weight
  }

  int source = 0;
  vector<int> distances = dijkstra(n, adjMatrix, source);

  // Print the shortest distances from the source
  for (int i = 0; i < n; i++) {
    if (distances[i] == INT_MAX) {
      cout << "Node " << i << " is unreachable from source " << source << endl;
    } else {
      cout << "Shortest path from " << source << " to " << i << " is: " << distances[i] << endl;
    }
  }

  return 0;
}
