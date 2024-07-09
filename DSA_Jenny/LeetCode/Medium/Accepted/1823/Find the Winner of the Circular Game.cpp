#include <algorithm>
#include <iostream>
#include <numeric>
#include <queue>
#include <vector>

using namespace std;
class Solution {
public:
  int findTheWinner(int n, int k) {
    int winner = 0; // Josephus problem is 0-indexed in calculation
    for (int i = 1; i <= n; ++i) {
      winner = (winner + k) % i;
    }
    return winner + 1; // Convert back to 1-indexed
  }
  int findTheWinner2(int n, int k) {
    queue<int> q;
    for (int i = 1; i <= n; ++i) {
      q.push(i); // initializing n friends
    }
    while (q.size() > 1) {
      for (int j = 1; j < k; ++j) {
        q.push(q.front()); // adding all k - 1 friends
        q.pop();           // and adding them at the end
      }
      q.pop(); // removing k th element
    }
    return q.front();
  };
  int findTheWinner3(int n, int k) {
    class Solution {
    public:
      int solve(vector<int> &frnds, int k, int idx) {
        if (frnds.size() == 1)
          return frnds[0]; // base case
        idx = ((idx + k) % frnds.size());
        frnds.erase(frnds.begin() + idx);
        return solve(frnds, k, idx);
      }
      int findTheWinner(int n, int k) {
        k = k - 1;
        vector<int> frnds(n);
        iota(frnds.begin(), frnds.end(), 1); // added friends
        return solve(frnds, k, 0);
      }
    };
  };
};
int main() {
  Solution s;
  cout << s.findTheWinner2(5, 2);
}