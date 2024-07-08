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
};
int main() {
    Solution s;
    cout << s.findTheWinner(5, 2);

}