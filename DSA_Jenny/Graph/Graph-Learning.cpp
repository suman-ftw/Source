#include <bits/stdc++.h>

#include <iostream>
#include <vector>

using namespace std;

typedef vector<vector<int>> vvi;
class GraphTraversals {
 public:
  vector<int> DFS();
};
class DirectedGraph {
 public:
  /**
   * @attention this approach is called adjacency lists implementation
   * @brief takes edges of graph and makes a directed graph
   * @param edges the edges of the graph
   * @param numNodes the number of nodes
   * @return the adjacency matrix of the graph
   */
  vvi DirectedGraphList(vvi &edges, int numNodes) {
    vvi adj(numNodes);
    for (vector<int> edge : edges) {
      int u = edge[0];
      int v = edge[1];
      adj[u].push_back(v);
    }
    return adj;
  }
  /**
   * @attention this approach is called adjacency matrix implementation
   * @brief takes edges of graph and makes a directed graph
   * @param edges the edges of the graph
   * @param numNodes the number of nodes
   * @return the adjacency matrix of the graph
   */
  vvi DirectedGraphMatrix(vvi &edges, int numNodes) {
    vvi adj(numNodes, vector<int>(numNodes, 0));
    for (vector<int> edge : edges) {
      int u = edge[0];
      int v = edge[1];
      adj[u][v] = 1;
    }
    return adj;
  }
  /**
   * @attention this approach is called edge list implementation
   * @brief takes edges of graph and makes a directed graph
   * @param edges the edges of the graph
   * @return the list of edges of the graph
   */
  vector<pair<int, int>> DirectedGraphEdgeList(vector<vector<int>> &edges) {
    vector<pair<int, int>> edgeList;
    for (vector<int> edge : edges) {
      edgeList.emplace_back(edge[0], edge[1]);
    }
    return edgeList;
  }
  /**
   * @attention this approach is called adjacency matrix implementation
   * @brief takes edges of graph and makes a directed graph
   * @param edges the edges of the graph
   * @param numNodes the number of nodes
   * @return the adjacency matrix of the graph
   */
  unordered_map<int, vector<int>> DirectedGraphMap(vector<vector<int>> &edges) {
    unordered_map<int, vector<int>> adj;

    for (vector<int> edge : edges) {
      int u = edge[0];
      int v = edge[1];
      adj[u].push_back(v);
    }

    return adj;
  }
};

int main() {
  /** @note there are 2 ways to make graph [1] using linked list [2] using
   * matrix
   */

  return 0;
}