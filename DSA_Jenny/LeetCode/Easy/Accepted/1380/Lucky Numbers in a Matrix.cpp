#include <algorithm>
#include <cctype>
#include <functional>
#include <iostream>
#include <map> //default map is ordred
#include <queue>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;
#define ll long long

class Solution {
public:
  vector<int> luckyNumbers(vector<vector<int>> &matrix) {
    vector<int> ans;
    int n = matrix[0].size();
    int m = matrix.size();
    int min = INT_MAX;
    pair<int, int> max = {INT_MIN, -1};

    for (int i = 0; i < n; i++) {
      int j = 0;
      while (j < m) {
        if (matrix[j][i] > max.first) { // finding each column's max value
          max = {matrix[j][i], j};
        }
        j++;
      }
      for (int k = 0; k < n; k++) { // finding the row level min value of max value
        if (matrix[max.second][k] < min) {
          min = matrix[max.second][k];
        }
      }
      // if column level max value is the row level lowest value
      if (max.first == min)
        ans.push_back(max.first);

      // Reseting values
      min = INT_MAX;
      max = {INT_MIN, -1};
    }
    return ans;
  }
};

int main() {
  Solution sol;
  vector<vector<int>> matrix = {{1, 10, 4, 2}, {9, 3, 8, 7}, {15, 16, 17, 12}};
  vector<int> ans = sol.luckyNumbers(matrix);
  for (int x : ans) {
    cout << x << endl;
  }
  return 0;
}
