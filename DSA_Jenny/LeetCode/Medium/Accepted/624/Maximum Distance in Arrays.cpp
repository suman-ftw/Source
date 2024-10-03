#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int maxDistance(vector<vector<int>> &a) {
    int n = a.size();
    
    int start = a[0][0];
    int end = a[0][a[0].size() - 1];
    int diff = 0;
    //Calculate the difference between the start and end and return the max distance|difference
    for (int i = 1; i < n; i++) {
      diff = max(diff, max(end - a[i][0], a[i][a[i].size() - 1] - start));
      start = min(start, a[i][0]);
      end = max(end, a[i][a[i].size() - 1]);
    }
    return diff;
  }
};
int main() {
  Solution s;
  vector<vector<int>> a = {{1, 4}, {0, 5}};
  cout << s.maxDistance(a);
  return 0;
}