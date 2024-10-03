#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// Function to compute the GCD
// int gcd(int a, int b) {
//   if (a == b) return 1;
//   while (b != 0) {
//     int temp = b;
//     b = a % b;
//     a = temp;
//   }
//   return a;
// }

class Solution {
public:
  int gcd(int a, int b) {
    while (b != 0) {
      int temp = b;
      b = a % b;
      a = temp;
    }
    return a;
  }
  string fractionAddition(string exp) {
    stack<string> st;
    exp += '+';
    int n = exp.length();
    char c = exp[0];
    int i = 0;
    string frac = "";
    if (c == '-') {
      i = 1; // if first char is - start from index 1
      frac += '-';
    } else {
      i = 0;
      frac += '+';
    }
    for (i; i < n; i++) {
      if (exp[i] == '-' || exp[i] == '+' && st.empty()) {
        st.push(frac);
        frac = "";
      } else if (exp[i] == '-' || exp[i] == '+' && !st.empty()) {
        string frac1 = st.top();
        st.pop();

        char operator1 = frac1[0];
        char operator2 = frac[0];

        int denom1 = frac1[3] - '0';
        int denom2 = frac[3] - '0';

        int numer1 = frac1[1] - '0';
        int numer2 = frac[1] - '0';

        int lcm = 1;
        if (denom1 != denom2) {
          lcm = (denom1 * denom2) / gcd(denom1, denom2);
          numer1 = numer1 * (lcm / denom1);
          numer2 = numer2 * (lcm / denom2);
        }
        string calculatedExp = "";
        int x = 0;

        if (operator1 == '+' && operator2 == '-' ||
            operator1 == '-' && operator2 == '+') {
          x = numer1 - numer2;
          if(denom1 == denom2) x = x / denom1;
          if (x < 0) {
            x = abs(x);
            calculatedExp += '-';
          } else {
            calculatedExp += '+';
          }
        } else {
          // same operator + + or - -
          x = (numer1 + numer2);
          if(denom1 == denom2) x = x / denom1;
          if (operator1 == '-' && operator2 == '-') {
            calculatedExp += '-';
          } else {
            calculatedExp += '+';
          }
        }
        calculatedExp += (x + '0');
        calculatedExp += '/';
        calculatedExp += (lcm + '0');

        st.push(calculatedExp);
        frac = "";
      }
      frac += exp[i];
    }
    string ans = st.top();
    if (ans[0] != '-') {
      return ans.substr(1, 4);
    }
    return ans;
  }
};
int main() {
  Solution s;
  string exp = "-1/2+1/3";
  cout << s.fractionAddition(exp);
  // int denom1 = 6;
  // int denom2 = 4;

  // string s = "132";
  // int x = s[1] - '0';
  // // cout << x + 5 << endl;
  // s += (5 + '0');
  // cout << s << endl;

  // // Calculate LCM using the gcd function
  // int lcm = (denom1 * denom2) / gcd(denom1, denom2);

  // // cout << "LCM of " << denom1 << " and " << denom2 << " is: " << lcm << endl;

  return 0;
}
