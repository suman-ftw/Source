#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

int main() {
  unordered_map<int, priority_queue<int>> map;

  // Add multiple values for the same key
  map[1].push(5);
  map[1].push(2);
  map[1].push(8);

  map[2].push(10);
  map[2].push(15);
  map[2].push(5);

  for (auto &pair : map) {
    cout << "Key: " << pair.first << " Values: ";
    priority_queue<int> pq = pair.second;
    while (!pq.empty()) {
      cout << pq.top() << " ";
      pq.pop();
    }
    cout << endl;
  }

  return 0;
}
