#include <iostream>
#include <vector>
#define P pair<int, int>

#include <queue>

using namespace std;

class Solution {
 public:
  double maxAverageRatio(vector<vector<int>>& classes, int extraStudents) {
    // ith class total student and passStudent those who can pass
    priority_queue<P, vector<P>, greater<P>> maxHeap;
    double sum = 0, totalAvg = 0;
    int n = classes.size();

    for (int i = 0; i < classes.size(); i++) {
      int ps = classes[i][0];
      int ts = classes[i][1];

      sum += (double)ps / ts;
      maxHeap.push({ps, ts});
    }
    totalAvg = (double)sum / n;

    while (extraStudents && !maxHeap.empty()) {
      auto t = maxHeap.top();
      maxHeap.pop();

      if (t.first != t.second) {  // means doen't have avg as 1
        double avg = (double)t.first / t.second;
        sum -= avg;

        t.first++, t.second++;  // added a student;
        extraStudents -= 1; //consumed a genius student
        
        sum += (double)t.first / t.second;

        totalAvg = max(totalAvg, (sum / n));
        maxHeap.push(t);
      }
    }

    return totalAvg;
  }
};

int main() {
  Solution s;
  vector<vector<int>> students = { {97, 500}, {30, 915}, {400, 856}, {444, 623}, {781, 786}, {3, 713} };
  int extraStudents = 2;
  s.maxAverageRatio(students, extraStudents);
  return 0;
}