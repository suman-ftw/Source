#include <iostream>
#include <set>
#include <vector>
using namespace std;

class Solution {
public:
  void generateSubstrings(const string &s) {
    int n = s.length();

    // Loop through all possible starting points
    for (int i = 0; i < n; ++i) {
      // Loop through all possible ending points
      for (int j = i; j < n; ++j) {
        // Generate and print the substring from i to j
        cout << s.substr(i, j - i + 1) << endl;
      }
    }
  }
  
  int countOfSubstrings(string word, int k) {
    int n = word.length();
    if (n < 5 + k)
      return 0; //[5 vowels] and k consonants

    string vowels = "aeiou", consonants = "bcdfghjklmnpqrstvwxyz";
    set<char> vowSet;
    set<char> conSet;
    for (char c : vowels)
      vowSet.insert(c);
    for (char c : consonants)
      conSet.insert(c);

    n = n - (5 + k);
    int j = 5 + k;
    int Vcnt = 0;
    set<char> fiveVowels;
    int Ccnt = 0; // 5th index;

    for (int i = 0; i <= 5 + k; i++) {
      if (vowSet.count(word[i]) && !fiveVowels.count(word[i]))
        fiveVowels.insert(word[i]);
      if (conSet.count(word[i]))
        Ccnt++;
    }
    Vcnt = fiveVowels.size();
    int ans = Vcnt == 5 && Ccnt >= k ? 1 : 0;
    int i = 0;
    for (i; i < n; i++) {
      if (vowSet.count(word[i]))
        fiveVowels.erase(word[i]);
      if (conSet.count(word[i]))
        Ccnt--;
      if (vowSet.count(word[j]) && !fiveVowels.count(word[j]))
        fiveVowels.insert(word[j]);
      if (conSet.count(word[j]))
        Ccnt++;
      Vcnt = fiveVowels.size();
      ans += Vcnt == 5 && Ccnt >= k ? 1 : 0;
      j++;
    }
    for (i; i <= j - 5; i++) {
      if (vowSet.count(word[i]))
        fiveVowels.erase(word[i]);
      if (conSet.count(word[i]))
        Ccnt--;
      Vcnt = fiveVowels.size();
      ans += Vcnt == 5 && Ccnt >= k ? 1 : 0;
    }
    return ans;
  }
};
int main() {
  Solution s;
  // "abbcbccd".
  string str = "iqeaouqi";
  int k = 2;
  // s.countOfSubstrings(str, k);
  int* st = new int[5];
  cout << sizeof(st) / sizeof(int) << endl;
  return 0;
}