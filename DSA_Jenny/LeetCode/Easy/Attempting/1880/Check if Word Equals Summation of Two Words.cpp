#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  bool isSumEqual(string firstWord, string secondWord, string targetWord) {
    string firstStr, secondStr, targetStr;
    int firstNum, secondNum, targetNum;
    // Initialized with empty value
    firstNum = secondNum = targetNum = 0;
    firstStr = secondStr = targetStr = "";

    for (char f : firstWord)
      firstStr.push_back(int(f) - int('a'));
    for (char s : secondWord)
      secondStr.push_back(int(s) - 'a');
    for (char t : targetWord)
      targetStr.push_back(t - 'a');

    cout << firstStr << endl;
    firstNum = stoi(firstStr);
    secondNum = stoi(secondStr);
    targetNum = stoi(targetStr);

    if ((firstNum + secondNum) != targetNum)
      return false;
    return true;
  }
};
int main() {
  Solution s;
  string firstWord, secondWord, targetWord;
  firstWord = "acb", secondWord = "cba", targetWord = "cdb";
  // s.isSumEqual(firstWord, secondWord, targetWord);
  int b = int('b') - int('a');
  cout << b << endl;
  return 0;
}