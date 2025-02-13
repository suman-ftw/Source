#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  string s;

  cout << "Enter string with square braces: ";
  getline(cin, s);  // Reads the entire line including spaces

  // Remove all spaces from the string
  s.erase(remove(s.begin(), s.end(), ' '), s.end());

  for (int i = 0; i < s.size(); i++) {
    if (s[i] == '[') s[i] = '{';
    if (s[i] == ']') s[i] = '}';
  }

  cout << s << endl;
  return 0;
}