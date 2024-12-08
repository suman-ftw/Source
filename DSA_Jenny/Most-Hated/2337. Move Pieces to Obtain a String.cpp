#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

class Solution {
 public:
  bool canChange(string start, string target) {
    // EDGE-CASE: If target & start doesn't contains same amount of L & R
    int targetLCount = 0, targetRCount = 0, startLCount = 0, startRCount = 0;
    int n = target.length();
    bool swapped = false;
    cout << start.length() << " " << target.length() << endl;

    for (int k = n - 1, l = 0; k >= 0; k--, l++) {
      startLCount += (start[l] == 'L');
      startRCount += (start[l] == 'R');
      targetLCount += (target[l] == 'L');
      targetRCount += (target[l] == 'R');

      // If R character found move that character to right k'th position
      if (target[k] == 'R') {
        swapped = 0;
        for (int j = k; j >= 0; j--) {
          if (start[j] == 'L') return 0;  // can't move  'l' to right
          if (start[j] == 'R') {
            start[j] = '_', start[k] = 'R';
            swapped = 1;
            break;
          }
        }
        if (!swapped) return 0;
      }
      // If L character found move that character to left l'th position
      if (target[l] == 'L') {
        swapped = 0;
        for (int i = l; i < n; i++) {
          if (start[i] == 'R') return 0;  // can't move  'l' to right
          if (start[i] == 'L') {
            start[i] = '_', start[l] = 'L';
            swapped = 1;
            break;
          }
        }
        if (!swapped) return 0;
      }
    }
    if (startRCount != targetRCount || startLCount != targetLCount) return 0;
    return 1;
  }
};

int main() {
  Solution sol;
  string s = "_L__R__R_", r = "L______RR";
  sol.canChange(s, r);
  return 0;
}