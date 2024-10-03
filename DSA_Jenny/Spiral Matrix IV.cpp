#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  /*Enter code*/
};
int main() {
  Solution s;
  int m = 3; // number of rows
  int n = 5; // number of columns
  vector<vector<int>> v(m, vector<int>(n, -1));
  vector<int> head = {3, 0, 2, 6, 8, 1, 7, 9, 4, 2, 5, 5, 0};

  /* n  ->- - - - 3 0 2 6 8     m
                  5 0-1-1 1     |
                  5 2 4 9 7     |
                                v
  */
  int x = 1;
  int i = 0, j = 0, k = 0;
  int l = 0;


  for (i = 0; i < m; i++) {
    for (j = 0; j < n; j++) {
      v[i][j] = x;
      x++;
    }
    for(k = i + 1; k < m; k++) {
      v[k][j] = x;
    }
    for(l = j - 1; l >= 0; l--) {
      v[k][l] = x;
    }
    n--;
  }

  // for (auto x : v) {
  //   for (int num : x) {
  //     cout << " " << num;
  //   }
  //   cout << endl;
  // }
  return 0;
}