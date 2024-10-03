#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
  string reverseStr(string s, int k) {
    // reverse k character for every 2 * k
    int n = s.length();
    int i = 0;
    while (i < n) {
      if ((i + k) >= n) {
        reverse(s.begin() + i, s.end());
      } else {
        reverse(s.begin() + i, s.begin() + i + k);
      }
      i += 2 * k;
    }
    return s;
  }
};

class MyCalendarTwo {
private:
  vector<pair<int, int>> cal;
  vector<pair<int, int>> intersect;

public:
  MyCalendarTwo() {}
  bool book(int start, int end) {
    for (auto &[a, b] : intersect) {
      if (max(a, start) < min(b, end))
        return false;
    }

    for (auto &[s, e] : cal) {
      if (max(s, start) < min(e, end)) {
        intersect.push_back({max(s, start), min(e, end)});
      }
    }
    cal.push_back({start, end});
    return true;
  }
};

int main() {
  Solution s;
  // s.reverseStr("abcdefg", 3);
  string str = "202";
  int k = stoll(str.substr(0, 2));

  MyCalendarTwo m;
  // ["MyCalendarTwo","book","book","book","book","book","book"]
  // [[],[10,20],[50,60],[10,40],[5,15],[5,10],[25,55]]
  // Output
  // [null,true,true,true,false,true,false]
  // Expected
  // [null,true,true,true,false,true,true]
  int a = 10, b = 20;
  m.book(a, b);
  m.book(50, 60);
  m.book(10, 40);
  m.book(5, 15);
  m.book(5, 10);
  m.book(25, 55);
  return 0;
}