#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
  int findMaximizedCapital(int k, int w, vector<int> &profits, vector<int> &capital) {
    // w is the capital
    // profits.length == capital.length
    // k times i can do projects
    priority_queue<int> pq;
    int n = profits.size(), top = 0;

    while (k != 0) {
      for (int i = 0; i < n; i++) {
        if (capital[i] <= w) {
          pq.push(profits[i]);
        }
      }
      int top = pq.top();
      w += top;
      // best profit added
      k--;
    }
    return w;
  }
};
int main() {
  Solution s;
  int k = 2, w = 0;
  vector<int> profits = {1, 2, 3};
  vector<int> capital = {0, 1, 1};

  s.findMaximizedCapital(k, w, profits, capital);
  return 0;
}