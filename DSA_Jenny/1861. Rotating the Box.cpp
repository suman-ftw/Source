#include <iostream>
#include <vector>
using namespace std;
class Solution {
 public:
  vector<vector<char>> rotateTheBox(vector<vector<char>>& box) {
    int m = box.size();     // rows
    int n = box[0].size();  // cols
    vector<vector<char>> ans(n, vector<char>(m));
    int j = m - 1, i = 0;
    for (auto& row : box) {
      int r = n - 1;
      int l = n - 1;

      for (l; l >= 0; l--) {
        if (row[l] == '*' || row[l] == '.' && row[r] != '.') r = l;
        if (row[l] == '#' && row[r] == '.') {
          swap(row[l], row[r]);
          r--;
        }
      }

      int i = 0;
      for (char& c : row) {
        ans[i++][j] = c;
      }
      j--;
    }
    return ans;
  }
};
// understand solution 2
class Solution2 {
 public:
  static vector<vector<char>> rotateTheBox(vector<vector<char>>& box) {
    const int r = box.size(), c = box[0].size();
    vector<vector<char>> rotate(c, vector<char>(r, '.'));
    for (int i = 0; i < r; i++) {
      int bottom = c - 1;
      for (int j = c - 1; j >= 0; j--) {
        if (box[i][j] == '#') {
          rotate[bottom][r - 1 - i] = '#';
          bottom--;
        } else if (box[i][j] == '*') {
          rotate[j][r - 1 - i] = '*';
          bottom = j - 1;
        }
      }
    }
    return rotate;
  }
};

auto init = []() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  return 'c';
}();
int main() {
  Solution s;
  vector<vector<char>> box = {{'#', '#', '*', '.', '*', '.'},
                              {'#', '#', '#', '*', '.', '.'},
                              {'#', '#', '#', '.', '#', '.'}};
  s.rotateTheBox(box);
  return 0;
}