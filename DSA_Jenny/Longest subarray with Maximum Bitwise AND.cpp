#include <bitset>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  bool isIsomorphic(string s, string t) {
    vector<int> indexS(200, 0); // Stores index of characters in string s
    vector<int> indexT(200, 0); // Stores index of characters in string t

    int len = s.length();

    for (int i = 0; i < len; i++) {
      if (indexS[s[i]] != indexT[t[i]]) {
        return false; // If different, strings are not isomorphic
      }

      indexS[s[i]] = i + 1; // updating position of current character
      indexT[t[i]] = i + 1;
    }

    return true;
  }
};
int main() {
  // int a = 9 & 10;
  // cout << a << endl; // Output: 3
  // for (int i = 0; i < 9; i++)
  // {
  //   int a = 9 & i + 1;
  //   cout << a << " ";
  // }

  // bitset<5> set(0);
  // char a = 'a';
  // set[0] = 1;

  // unordered_map<bitset<5>, int> mp;
  // mp[set] = 1;

  // // cout << mp[set] << endl;

  // set[1] = 1;
  // // cout << mp[set] << endl; // Output: 0
  // switch (a) {
  // case 'a':
  //   cout << "hi";
  //   break;
  // case 'b':
  //   cout << "bi";
  // case 'c':
  //   cout << "nothing";
  // default:
  //   break;
  // }

  // unordered_map<char, char> mp2;

  // // cout << mp2['a'] << endl;
  // if(mp2['a'] == 0) cout << "yes" << endl;
  // Solution sol;
  // string s = "badc";
  // string t = "baba";
  // // "paper", "title";
  // cin >> s;
  // cin >> t;

  // int T = 1;
  // while (T--) {
  //   sol.isIsomorphic(s, t);
  //   cout << "Test Case " << T << "passed" << endl;
  // }
  string str = "12:34";

  int s =((str[0] - '0') * 10) + str[1] - '0';
  int minute = ((str[3] - '0') * 10) + str[4] - '0';
  
  cout << minute << endl;
  return 0;
}