#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  vector<vector<int>> construct2DArray(vector<int> &original, int m, int n) {
    vector<vector<int>> ans(m, vector<int>(n, 0));
    
    int k = 0;
    for(int i = 0; i < m; i++) {
      for (int j = 0; j < n; j++)
      {
        ans[i][j] = original[k];
        k++;
      }
    }
      
    // m determines row
    // n determines column
    if(k != original.size()) return {};
    return ans;
  }
};
int main() {
  Solution s;
  int m = 1, n = 3;
  vector<int> original = {1,2,3};
  auto ans = s.construct2DArray(original, m, n);
  for(auto vec: ans) {
    for(int x: vec) {
      cout << x << endl;
    }
  }
  return 0;
}