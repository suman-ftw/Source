#include <bits/stdc++.h>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
private:
public:
  Solution() {}
};
int main() {
  Solution s;
  priority_queue<int> pq;
  vector<vector<int>> times = {{3, 10}, {1, 5}, {2, 6}};
  sort(times.begin(), times.end());

  for (int i = 0; i < times.size(); i++) {
    cout << times[i][0] << " " << times[i][1] << endl;
  }

  pq.push(3);
  return 0;
}