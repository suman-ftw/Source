#include <iostream>
#include <stack>
#include <vector>

using namespace std;

class Solution {
 public:
  vector<int> dailyTemperatures(vector<int>& temperatures) {
    int n = temperatures.size();
    vector<int> answer(n, 0);

    stack<pair<int, int>> monoSt;               // montonic stack
    monoSt.push({temperatures[n - 1], n - 1});  //{element, index}

    for (int i = n - 2; i < n; i++) {
      while (!monoSt.empty() && monoSt.top().first < temperatures[i]) {
        monoSt.pop();
      }
      if (!monoSt.empty()) {  // that means we have next greater element
        auto [element, index] = monoSt.top();
        answer[i] = index - i;
      }
      monoSt.push({temperatures[i], i});  // push the current element
    }
    return answer;
  }
};
const auto init = []() {
  ios::sync_with_stdio(0);
  std::cin.tie(0);
  std::cout.tie(0);
  return 'c';
}();

int main() {
  Solution s;
  vector<int> temperatures = {73, 74, 75, 71, 69, 72, 76, 73};
  s.dailyTemperatures(temperatures);
  return 0;
}