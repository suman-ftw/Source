#include <iostream>
#include <map>
#include <stack>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  string countOfAtoms(string formula) {
    int n = formula.size();
    typedef unordered_map<string, int> MAP;
    stack<MAP> st;
    st.push(MAP()); // starting with one empty map
    
    int i = 0;
    while (i < n) {
      if (formula[i] == '(') {
        st.push(MAP());
        i++;
      } else if (formula[i] == ')') {
        MAP curMap = st.top();
        st.pop();
        i++;

        string multiplier;
        while (i < n && isdigit(formula[i])) {
          multiplier += formula[i];
          i++;
        }

        if (!multiplier.empty()) {
          int m = stoi(multiplier);
          for (auto &[atom, count] : curMap) {
            curMap[atom] = count * m;
          }
        }

        // Merging all the elements of curMap to the top Map of stack
        for (auto &[atom, count] : curMap) {
          st.top()[atom] += count; // merging the count to topMap;
        }
      } else {
        string curAtom;
        curAtom += formula[i];
        i++;

        while (i < n && isalpha(formula[i]) && islower(formula[i])) {
          curAtom += formula[i];
          i++;
        }

        string atomCount;
        while (i < n && isdigit(formula[i])) {
          atomCount += formula[i];
          i++;
        }

        int atomCount_int = atomCount.empty() ? 1 : stoi(atomCount);
        st.top()[curAtom] += atomCount_int;
      }
    }
    string ans = "";
    map<string, int> sortedMap(begin(st.top()), end(st.top()));
    for (auto &[atom, count] : sortedMap) {
      ans += atom;
      if (count > 1)
        ans += to_string(count);
    }
    return ans;
  }
};
int main() {
  Solution s;
  cout << s.countOfAtoms("K4(ON(SO3)2)2");
  return 0;
}