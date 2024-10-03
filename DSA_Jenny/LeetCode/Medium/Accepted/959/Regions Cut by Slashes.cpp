#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  void DFS(vector<vector<int>> &matrix, int i, int j) {
    if (i < 0 || i >= matrix.size() || j < 0 || j >= matrix[0].size() || matrix[i][j] == 1) {
      return;
    }
    matrix[i][j] = 1;      // visited
    DFS(matrix, i + 1, j); // right
    DFS(matrix, i - 1, j); // left
    DFS(matrix, i, j + 1); // up
    DFS(matrix, i, j - 1); // down;
  }
  int regionsBySlashes(vector<string> &grid) {
    int rows = grid.size();
    int cols = grid[0].size();
    int ans = 0;

    vector<vector<int>> matrix(rows * 3, vector<int>(cols * 3, 0));
    for (int i = 0; i < rows; i++) {
      for (int j = 0; j < cols; j++) {
        if (grid[i][j] == '/') {
          matrix[i * 3][j * 3 + 2] = 1;
          matrix[i * 3 + 1][j * 3 + 1] = 1;
          matrix[i * 3 + 2][j * 3] = 1;

        } else if (grid[i][j] == '\\') {
          matrix[i * 3][j * 3] = 1;
          matrix[i * 3 + 1][j * 3 + 1] = 1;
          matrix[i * 3 + 2][j * 3 + 2] = 1;
        }
      }
    }

    for (int i = 0; i < matrix.size(); i++) {
      for (int j = 0; j < matrix[0].size(); j++) {
        if (matrix[i][j] == 0) {
          DFS(matrix, i, j);
          ans += 1;
        }
      }
    }
    return ans;
  }
};
int main() {
  Solution s;
  /*Enter code*/
  return 0;
}