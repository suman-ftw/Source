#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
  int countPairsWithinDistance(const vector<int> &numbers, int targetDistance) {
    int count = 0, left = 0;
    for (int right = 1; right < numbers.size(); ++right) {
      while (numbers[right] - numbers[left] > targetDistance) {
        ++left;
      }
      count += right - left;
    }
    return count;
  }

public:
  int smallestDistancePair(vector<int> &numbers, int k) {
    sort(numbers.begin(), numbers.end());
    int minDistance = 0, maxDistance = numbers.back() - numbers.front();

    while (minDistance < maxDistance) {
      int midDistance = minDistance + (maxDistance - minDistance) / 2;
      if (countPairsWithinDistance(numbers, midDistance) < k) {
        minDistance = midDistance + 1;
      } else {
        maxDistance = midDistance;
      }
    }

    return minDistance;
  }
};

int main() {
  Solution s;
  vector<int> nums = {1, 6, 1};
  // return the kth smallest distance between a and b
  int k = 2;
  cout << s.smallestDistancePair(nums, k);
  return 0;
}