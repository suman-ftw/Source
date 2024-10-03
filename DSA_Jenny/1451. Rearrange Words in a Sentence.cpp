#include <algorithm>
#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  static bool myComparator(string &s1, string &s2) {
    int n = s1.length(), m = s2.length();
    if (n == m)
      return true; // if both have same index first string will return
    return n < m;
  }
  string arrangeWords(string text) {
    vector<string> words;
    text += " ";
    text[0] = tolower(text[0]);
    int i = 0, j = 1;
    for (j; j < text.length(); j++) {
      if (text[j] == ' ') {
        words.push_back(text.substr(i, j - i));
        i = j + 1;  
      } 
    }
    sort(begin(words), end(words), myComparator);
    text = "";
    for (int i = 0; i < words.size(); i++) {
      if (i == words.size() - 1)
        text += words[i];
      else
        text += words[i] + " ";
    }
    text[0] = toupper(text[0]);
    return text;
  }
};

int main() {
  Solution s;
  string str = "Leetcode is hi cool";
  s.arrangeWords(str);
  return 0;
}