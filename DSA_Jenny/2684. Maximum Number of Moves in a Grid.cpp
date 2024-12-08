#include <bits/stdc++.h>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
  int m, n;
  // using depth first search
  int solve(int i, int j, vector<vector<int>> &grid, int prevNum) {
    if (i >= m || j >= n || i < 0) // j < 0 is not needed because we are getting left 
      return 0;

    if (grid[i][j] > prevNum) {
      int right = solve(i, j + 1, grid, grid[i][j]);
      int topDiag = solve(i - 1, j + 1, grid, grid[i][j]);
      int bottomDiag = solve(i + 1, j + 1, grid, grid[i][j]);
      return max({right, topDiag, bottomDiag}) + 1;
    } else {
      return 0;
    }
    return -1; // will never get here;
  }
  int maxMoves(vector<vector<int>> &grid) {
    m = grid.size();
    n = grid[0].size();
    int ans = 0;
    for (int i = 0; i < m; i++) {
      int prevNum = grid[i][0];
      int r = solve(i, 1, grid, prevNum);
      int td = solve(i - 1, 1, grid, prevNum);
      int bd = solve(i + 1, 1, grid, prevNum);
      ans = max({ans, r, td, bd});
    }
    return ans;
  }
};

int main() {
  Solution s;
  //vector<vector<int> > grid = {{2,4,3,5},{5,4,9,3},{3,4,2,11},{10,9,13,15}};
//   [[2,4,3],[5,4,9],[3,4,2]]
  vector<vector<int>> grid = {{2,4,3}, {5,4,9}, {3,4,2}};
  s.maxMoves(grid);
  return 0;
}