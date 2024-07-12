#include <algorithm>
#include <cctype>
#include <iostream>
#include <map>
#include <stack>
#include <string>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  // working solution of mine but time limit exceeded
  int maximumGain(string s, int x, int y) {
    int n = s.size();
    long sum = 0;
    string s2 = s;
    string s3 = s;
    long sum2 = 0;

    for (int i = 0; i < s2.size() - 1; i++) {
      if (s2[i] == 'a' && s2[i + 1] == 'b') {
        s2.erase(i, 2);
        i = -1;
        sum += x;
      }
    }
    for (int i = 0; i < s2.size() - 1; i++) {
      if (s2[i] == 'b' && s2[i + 1] == 'a') {
        s2.erase(i, 2);
        i = -1;
        sum += y;
      }
    }

    for (int i = 0; i < s3.size() - 1; i++) {
      if (s3[i] == 'b' && s3[i + 1] == 'a') {
        s3.erase(i, 2);
        i = -1;
        sum2 += y;
      }
    }

    for (int i = 0; i < s3.size() - 1; i++) {
      if (s3[i] == 'a' && s3[i + 1] == 'b') {
        s3.erase(i, 2);
        i = -1;
        sum2 += x;
      }
    }

    return max(sum, sum2);
  }
};

// Aryan Mittal
// solution learned from http://stackoverflow.com/questions/
class Optimum {
public:
  int helper(string &s, string substr, int point) {
    stack<int> st;
    int totalPnt = 0;
    for (char cur_char : s) {
      if (!st.empty() && st.top() == substr[0] && cur_char == substr[1]) {
        st.pop();
        totalPnt += point;
      } else {
        st.push(cur_char);
      }
    }
    s = ""; // reseting input string
    while (!st.empty()) {
      s += st.top();
      st.pop();
    }
    reverse(s.begin(), s.end());
    return totalPnt;
  }
  int maximumGain(string s, int x, int y) {
    string s1 = "ab", s2 = "ba";
    // if y is higher then "ba" will be operated first
    if (x < y) {
      s1 = "ba", s2 = "ab";
      swap(x, y); // if x values is lower making it higher
    };
    // call with higher value first
    return helper(s, s1, x) + helper(s, s2, y);
  }
};


//Taken from leetCode solutions
class MostOptimum {
  int maximumGain(string s, int x, int y) {
    // Ensure "ab" always has more points than "ba"
    if (x < y) {
      // Swap points
      int temp = x;
      x = y;
      y = temp;
      // Reverse the string to maintain logic
      reverse(s.begin(), s.end());
    }

    int aCount = 0, bCount = 0, totalPoints = 0;

    for (int i = 0; i < s.size(); ++i) {
      char currentChar = s[i];

      if (currentChar == 'a') {
        ++aCount;
      } else if (currentChar == 'b') {
        if (aCount > 0) {
          // Can form "ab", remove it and add points
          --aCount;
          totalPoints += x;
        } else {
          // Can't form "ab", keep 'b' for potential future "ba"
          ++bCount;
        }
      } else {
        // Non 'a' or 'b' character encountered
        // Calculate points for any remaining "ba" pairs
        totalPoints += min(bCount, aCount) * y;
        // Reset counters for next segment
        aCount = bCount = 0;
      }
    }
    // Calculate points for any remaining "ba" pairs at the end
    totalPoints += min(bCount, aCount) * y;

    return totalPoints;
  }
};

int
main() {
  Solution sol;
  Optimum opt;
  string ss = "cdbcbbaaabab";
  cout << opt.maximumGain(ss, 4, 5) << endl;
  return 0;
}
