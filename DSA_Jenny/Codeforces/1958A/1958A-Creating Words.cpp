#include <iostream>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  void solve() {
    string a, b;
    cin >> a >> b;
    swap(a[0], b[0]);
    cout << a << " " << b << endl;
  }
};
int main() {
  Solution s;
  int T = 1;
  cin >> T;
  while (T--) {
    s.solve();
  }
  return 0;
}