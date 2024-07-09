#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  double averageWaitingTime(vector<vector<int>> &customers) {
    // customers [i] 10^5
    //  [i] = [arrival, time]
    // arrival[i] <= arrival [i+1]
    int n = customers.size();
    int arrival = customers[0][0];
    int time = customers[0][1];

    int prepTime = arrival + time;
    long totalTime = prepTime - arrival; // because 10 ^ -5

    // if there is only one customer
    if (n < 2)
      return totalTime;

    for (int i = 1; i < n; i++) {
      arrival = customers[i][0];
      time = customers[i][1];

      if (arrival > prepTime) {
        prepTime = arrival + time;
      } else {
        prepTime += time;
      }
      totalTime += prepTime - arrival;
    }
    return totalTime / n;
  }
};
int main() {
  Solution s;
  vector<vector<int>> customers = {{5, 2}, {5, 4}, {10, 3}, {20, 1}};
  cout << "Average waiting time: " << s.averageWaitingTime(customers) << endl;
  return 0;
}