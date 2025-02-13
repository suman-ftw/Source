#include <bits/stdc++.h>

#include <iostream>
#include <vector>

using namespace std;

/**
 * @param source The starting point of the BFS traversal
 * @param adjList
 * @param isDiameter if true, means level searched from A to B {diameter}
 * @return The farthest node from source
 */
int BFS(int source, vector<vector<int>> &adjList, bool isDiameter) {
  vector<bool> visited(adjList.size(), false);

  queue<int> q;
  q.push(source);
  visited[source] = true;  // sarting point of level order traversal

  int lvl = -1;  // (-1) because consider source as 0'th level
  int farthestNode = 0;
  q.push(-1);  // Level market (sperator)

  while (!q.empty()) {
    int current = q.front();
    q.pop();

    if (current == -1) {  // means that we reached end of a level
      lvl++;
      if (!q.empty()) q.push(-1);  // Add a new level marker if more nodes exist
      continue;
    }

    // cout << "Node: " << current << "'s neighbors: ";

    for (int ngbr : adjList[current]) {
      // cout << ngbr << " ";
      if (!visited[ngbr]) {  // if it's a non visited node
        farthestNode = ngbr;
        q.push(ngbr);

        visited[ngbr] = true;
      }
    }
    // cout << endl;
  }
  if (!isDiameter) cout << "Total levels: " << lvl << endl;
  if (isDiameter) cout << "Diameter: " << lvl << endl;
  return farthestNode;
}

/**
 * @param n the number of nodes
 * @return the adjacency list of the graph
 */
vector<vector<int>> makeGraph(vector<vector<int>> &edges, int n) {
  vector<vector<int>> adjList(n);
  for (const auto &edge : edges) {
    int u = edge[0];
    int v = edge[1];

    adjList[u].push_back(v);
    adjList[v].push_back(u);  // undirected graph
  }
  return adjList;
}

int main() {
  // vector<vector<int>> edges = {{0, 1}, {0, 2}, {0, 3}, {2, 4}, {2, 5}, {3,
  // 6}, {2, 7}}; vector<vector<int>> adjList = makeGraph(edges, 8);
  vector<vector<int>> edges = {{0, 1}, {1, 2}, {1, 4}, {2, 3}, {4, 5}};
  vector<vector<int>> adjList = makeGraph(edges, 6);
  int farthest = BFS(0, adjList, 0);  // Found A from any random V now search for B // {which means diameter}
  cout << farthest << endl;

  BFS(farthest, adjList, 1);  // This time will levle means diameter
  return 0;
}