#include <bits/stdc++.h>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
  long long maxKelements(vector<int> &nums, int k) {
    priority_queue<int> pq;
    for (int x : nums)
      pq.push(x);
    long long score = 0;
    while (k) {
      int x = pq.top();
      pq.pop();
      score += x;
      cout << ceil(double(x) / 3);
      x = ceil(double(x) / 3);
      pq.push(x);
      k--;
    }
    return score;
  }
};
int main() {
  Solution s;
  vector<int> nums = { 756902131, 995414896, 95906472, 149914376, 387433380, 848985151 };
  s.maxKelements(nums, 6);
  return 0;
}