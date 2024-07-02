#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  int numberOfChild(int n, int k) {
    int x = 0;
    for (int i = 0; i < n; i++) {
      x += 1;
      cout << x << " " <<  i << endl;
      if (x == k)
        return i;
      if (i == n - 1) {
        i = 0;
      }
    }
    // k is the number of seconds
    return -1;
  }
};
int main() {
  Solution s;
  cout << s.numberOfChild(5, 6);
  vector<int> v;
  return 0;
}