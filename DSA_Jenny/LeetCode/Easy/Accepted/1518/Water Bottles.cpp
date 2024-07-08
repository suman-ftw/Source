#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int numWaterBottles(int numBottles, int numExchange) {
    if (numBottles < numExchange)
      return numBottles; // edge case
    int drank = 0;
    int extra = 0;
    int filled = numBottles;
    while (numBottles > 0) {
      drank += filled;
      filled = 0; // filled bottles drank
      if (numBottles % numExchange != 0 && numBottles > numExchange) {
        extra = numBottles % numExchange;
      }
      filled = numBottles / numExchange; // filled bottles got after exchange
      numBottles /= numExchange;         // emptied, filled one's
      numBottles += extra;
      extra = 0; // extra bottles used
      if (filled == 0)
        break;
    }
    return drank;
  }
};
int main() {
  Solution s;
  cout << s.numWaterBottles(15, 4);
  return 0;
}