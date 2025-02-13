#include <iostream>
#include <vector>
using namespace std;

class Solution {
 public:
  vector<vector<int>> generate(int numRows) {
    vector<vector<int>> T;
    for (int i = 0; i < numRows; i++) {
      vector<int> curRow(i + 1, 1);
      int j = 1;

      while (j > 0 && j < i) {
        curRow[j] = T[i - 1][j - 1] + T[i - 1][j];
        j++;
      }
      T.push_back(curRow);
    }
    return T;
  }
};

int main() {
  Solution s;
  vector<vector<int>> ps = s.generate(34);
  for(int i = 33; i <34; i++) {
    cout << "{ ";
    for(int x: ps[i]) cout << x << ", "; 
    cout << " }";
  }
  return 0;
}