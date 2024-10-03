#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Solution {
private:
public:
  Solution() {};
  /*Enter code*/
};
int main() {
  Solution s;
  int source = 5;

  priority_queue<int, vector<int>> maxHeap;               // max heap
  priority_queue<int, vector<int>, greater<int>> minHeap; // min heap
  priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
  pq.push({0, source}); // source se source tak jane me 0 rupees
  return 0;
}