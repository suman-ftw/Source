#include <iostream>
#include <vector>
using namespace std;

class MyCalendar {
private:
  vector<pair<int, int>> cal;

public:
  MyCalendar() {};
  bool book(int start, int end) {
    for (const auto &c : cal) {
      //!max (22, 35) = 35 < min ( 26, 42) = 26;
      // if (max(p.first, start) < min(end, p.second)) return false;
      // if exists starting less or equal than start && ending greater than start (22 <= (22) < 25)
      // if exists starting less than end && ending greater than or equal to end (22 < (25) >= 25)
      if (c.first <= start && c.second > start || c.first < end && c.second >= end)
        return false;
    }
    cal.emplace_back(start, end);
    return true;
  }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(start,end);
 */
int main() {
  // 47,50],[33,41],[39,45
  // [[],[47,50],[33,41],[39,45],[33,42],[25,32],[26,35],[19,25],[3,8],[8,13],[18,27]]
  MyCalendar *a, *b, *c, *d;
  a = b = c = d = new MyCalendar();
  cout << a->book(47, 50); // returns true
  cout << b->book(33, 41); // returns true
  cout << c->book(39, 45); // returns false
  cout << d->book(33, 42); // returns false
  cout << d->book(25, 32); // returns true
  cout << d->book(26, 35); // returns false
  cout << d->book(19, 25); // returns true
  cout << d->book(3, 8);   // returns true
  cout << d->book(8, 13);  // returns true
  cout << d->book(18, 27); // returns false
  return 0;
}