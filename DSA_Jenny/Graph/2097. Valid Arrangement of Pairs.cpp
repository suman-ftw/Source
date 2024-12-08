#include <algorithm>
#include <climits>
#include <iostream>
#include <stack>
#include <unordered_map>
#include <vector>


using namespace std;
class Solution {
 public:
  vector<vector<int>> validArrangement(vector<vector<int>> &pairs) {
    int n = pairs.size();
    unordered_map<int, vector<int>> adjList;
    unordered_map<int, int> indeg, outdeg;
    for (const auto &edge : pairs) {
      int u = edge[0];
      int v = edge[1];

      adjList[u].push_back(v);  // making a adjList
      outdeg[u]++;
      indeg[v]++;
    }
    int start = 0;
    for (const auto &it : adjList) {
      int node = it.first;
      if (outdeg[node] - indeg[node] == 1) {
        start = node;  // starting of Euler's path
        break;
      }
    }
    stack<int> st;
    vector<int> EulersPath;
    st.push(start);
    while (!st.empty()) {
      int node = st.top();
      if (!adjList[node].empty()) {
        int ngbr = adjList[node].back();
        st.push(ngbr);
        adjList[node].pop_back();
      } else {
        EulersPath.push_back(node);
        st.pop();
      }
    }
    // build your ans now
    vector<vector<int>> ans;
    // reverse(begin(EulersPath), end(EulersPath));
    int m = EulersPath.size();

    // for(int i = 0; i < m-1; i++) {
    //     ans.push_back({EulersPath[i], EulersPath[i+1]});
    // }
    for (int i = m - 1; i > 0; i--) {
      ans.push_back({EulersPath[i], EulersPath[i - 1]});
    }
    return ans;
  }
};

int main() {
  Solution s;
  vector<vector<int>> pairs = {
      {1, 2}, {1, 3}, {2, 1}};  //{{5, 1}, {4, 5}, {11, 9}, {9, 4}};
  // [[5,1],[4,5],[11,9],[9,4]]
  s.validArrangement(pairs);
  return 0;
}