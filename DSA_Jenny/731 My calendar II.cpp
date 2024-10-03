#include <iostream>
#include <list>
#include <vector>
using namespace std;

class MyCalendar {
private:
  vector<pair<int, int>> calendar;

public:
  MyCalendar() {};

  bool book(int start, int end) {
    for (auto &[s, e] : calendar) {
      if (max(s, start) < min(end, e))
        return false;
    }
    calendar.push_back({start, end});
    return true;
  }
};

int main() {
  MyCalendar m;
  // ["MyCalendarTwo","book","book","book","book","book","book"]
  // [[],[10,20],[50,60],[10,40],[5,15],[5,10],[25,55]]
  // Output
  // [null,true,true,true,false,true,false]
  // Expected
  // [null,true,true,true,false,true,true]
  //   int a = 10, b = 20;
  //   m.book(a, b);
  //   m.book(50, 60);
  //   m.book(10, 40);
  //   m.book(5, 15);
  //   m.book(5, 10);
  //   m.book(25, 55);
  list<int> DLL;
  cout << sizeof(DLL);
  return 0;
}