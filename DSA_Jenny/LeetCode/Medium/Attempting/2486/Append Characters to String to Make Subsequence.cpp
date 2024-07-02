#include <iostream>
#include <vector>
using namespace std;


/* did not got accepted*/ 
class solution {
public:
  int appendCharacters(string s, string t) {
    int N = max(s.size(), t.size()), count = 0;
    int idx = 0;
    string substring = "";
    if (s.find(t[0]) != string::npos) {
      idx = s.find(t[0]);
      substring = s.substr(idx, s.size());
    }
    for (int i = 0; i < N; i++) {
      if (substring[i] != t[i]) {
        cout << count << endl;
        break;
      } else {
        cout << count << endl;
        count++;
      }
    }
    return t.size() - count;
  }
};
int main() {
  solution S;
  string s = "ajkhe", t = "juh";
  cout << S.appendCharacters(s, t);
  return 0;
}