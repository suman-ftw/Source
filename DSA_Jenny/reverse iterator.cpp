#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<vector<int> > nums = {{2, 3}, {4, 5}, {6, 7}, {8, 9}, {10, 11}};
  for (auto it = nums.rbegin(); it != nums.rend(); ++it)
    for (int x : *it) {
      cout << x << " ";
    }

  return 0;
}