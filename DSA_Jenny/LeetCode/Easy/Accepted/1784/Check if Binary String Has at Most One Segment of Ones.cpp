#include <iostream>
#include <vector>
using namespace std;

class solution {
public:
  bool checkOnesSegment(string s) {
        int n = s.size();
        if (s[n - 1] == '1' && n > 1) {
          cout << "1st segment\n";
            for (int i = n - 1; i >= 0; i--) {
                if (s[i] == '0') {
                    return false;
                }
            }
        }
        if (s[n - 1] == '0' && n > 1) {
            for (int i = n - 1; i >= 0; i--) {
                if (s[i] == '1' && i > 0 && s[i - 1] == '0') {
                    return false;
                }
            }
        }
        return true;
    }
};
int main()
{
  solution s;
  string str = "1001";
  if(s.checkOnesSegment(str))
    cout << "true" << endl;
  else 
    cout << "false" << endl;
  return 0;
}