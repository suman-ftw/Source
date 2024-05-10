#include <iostream>
#include <vector>
using namespace std;

class solution
{
public:
  int reverse(int x)
  {
    string s = to_string(x);
    bool negative = false;
    if (x < 0) {
      abs(x);
      negative = true;
    }
    for (int i = 0; i < s.size() / 2; i++) {
      char temp = s[i];
      s[i] = s[s.size() - 1 - i];
      s[s.size() - 1 - i] = temp;
    }

    cout << s << endl;
    long long signed int xx = stoi(s);
    if (xx < -2147483648 || x > 2147483647) {
      return x = 0;
    }
    if (negative) {
      x = -x;
    }
    x = xx;
    
    return x;
  }
};
int main()
{
  // char x = 'b' ^ 'b' ^ 'b';
  long long int x = 1534236469;
  solution s;
  cout << s.reverse(x) << endl;
  return 0;
}