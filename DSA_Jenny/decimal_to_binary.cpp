#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  string toBinary(int num) {
    if (num == 1)
      return "1";
    stack<int> st;
    while (num != 0) {
      st.push(num % 2);
      num /= 2;
    }
    string str = "";
    while (!st.empty()) {
      str.push_back(st.top() == 0 ? '0' : '1');
      st.pop();
    }
    return str;
  }
};
int main() {
  Solution s;
  // cout << s.toBinary(1);
  int a = 5 & 1;

  cout << a << endl;

  return 0;
}