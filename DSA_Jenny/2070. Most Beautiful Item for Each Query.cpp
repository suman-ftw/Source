#include <algorithm>
#include <iostream>
#include <map>
#include <vector>

using namespace std;

class Solution {
 public:
  vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
    sort(begin(items), end(items));
    int maxBeauty = items[0][1], n = items.size(), m = queries.size();
    for (int i = 1; i < n; i++) {
      maxBeauty = max(maxBeauty, items[i][1]);
      items[i][1] = maxBeauty;
    }
    vector<int> ans(m);
    for (int i = 0; i < m; i++) {
      int l = 0, r = n - 1, maxB = 0;
      int query = queries[i];

      // binary search ---
      while (l <= r) {
        int mid = (l + r) / 2;

        if (items[mid][0] <= query) {
          l = mid + 1;
          maxB = items[mid][1];
        } else if (items[mid][0] > query) {
          r = mid - 1;
        }
      }
      ans[i] = maxB;
    }
    return ans;
  }
};
int main() {
  Solution s;
  vector<vector<int>> items = {{1, 2}, {3, 2}, {3, 7}, {2, 4}, {5, 6}, {3, 5}};
  vector<int> queries = {1, 2, 3, 4, 5, 6};
  s.maximumBeauty(items, queries);
  return 0;
}