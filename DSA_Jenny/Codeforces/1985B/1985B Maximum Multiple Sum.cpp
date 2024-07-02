#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n = 0;
  cin >> n;
  // all sum of X -- 1x + 2x + 3x + 4x the power of x has to be lower than n
    // 2 + (2x = 4) ---> 4 is greater than n so -----> 2
    // 3 = 3 ----> 3
  // n is 4 
    // the power of x ^ x has to be lower than n 
    //x taken as 2 ---->2 + (2x = 2^2 = 4 ) ----> 2 + 4 = 6 so, 2 will have the max value
    // if x taken as 3 ---> 3 + (2x = 2^3 = 6) in case of 2x value is higher than n so --- 3
    // if x taken as 4 ---> 4 + (2x = 2^4 = 8) in case of 2x value is higher than n so --- 4

  if (n == 3)
    cout << "3" << endl;
  else
    cout << "2" << endl;
}

int main() {
  int T = 0;
  cin >> T;
  while (T--) {
    solve();
  }

  return 0;
}