#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int numTeams(vector<int> &r) {
    int i = 0;
    int j = 1;
    int k = 2;
    int n = r.size();
    int teamCount = 0;

    for (int i = 0; i < n - 2; i++) {
      j = i + 1;
      while (j < n - 1) {
        k = j + 1;
        while (k < n) {
          if (r[i] < r[j] && r[j] < r[k]) {
            teamCount++;
          }
          if (r[i] > r[j] && r[j] > r[k]) {
            teamCount++;
          }
          k++;
        }
        j++;
      }
    }
    return teamCount;
  }
};

class Optimum {
public:
  int numTeams(vector<int> &rating) {
    int n = rating.size();
    int teamCount = 0;

    for (int j = 1; j < n - 1; j++) {
      int smallerLeft = 0;
      int largerLeft = 0;

      int smallerRight = 0;
      int largerRight = 0;

      // left side's smaller and larger element;
      for (int i = 0; i < j; i++) {
        if (rating[i] < rating[j]) {
          smallerLeft++;
        } else if (rating[i] > rating[j]) {
          largerLeft++;
        }
      }
      // right side's smaller and larger element;
      for (int k = j + 1; k < n; k++) {
        if (rating[k] < rating[j]) {
          smallerRight++;
        } else if (rating[k] > rating[j]) {
          largerRight++;
        }
      }

      teamCount += largerLeft * smallerRight;
      teamCount += smallerLeft * largerRight;
    }
    return teamCount;
  }
};

int main() {
  Optimum sol;
  vector<int> rating = {1, 2, 3, 4};
  cout << sol.numTeams(rating);
  return 0;
}