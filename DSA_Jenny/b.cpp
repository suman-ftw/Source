#include <iostream>
#include <vector>
using namespace std;

#define ll long long
class Solution {
public:
  long long maxPoints(vector<vector<int>> &points) {
    int m = points.size();    // row
    int n = points[0].size(); // col

    vector<ll> prev(n);
    for (int col = 0; col < n; col++) {
      prev[col] = points[0][col]; // first row
    }

    for (int row = 1; row < m; row++) {
      vector<ll> left(n, 0);
      vector<ll> right(n, 0);
      left[0] = prev[0];
      right[0] = prev[n - 1];

      int k = m - 2;
      int current;
      for (int col = 1; col < n; col++) {
        left[col] = max(prev[col], prev[col - 1] - 1);
        right[k] = max(prev[k], prev[k - 1] - 1);
        current = points[row][col];
      }
      for (int i = 0; i < m; i++) {
        prev[i] = max(left[i], right[i]) + current;
      }
    }
    return *max_element(begin(prev), end(prev));
  }
};
;

int main() {
  Solution s;
  vector<vector<int>> points = {{1, 5}, {2, 3}, {4, 2}};
  cout << s.maxPoints(points);
  return 0;
}