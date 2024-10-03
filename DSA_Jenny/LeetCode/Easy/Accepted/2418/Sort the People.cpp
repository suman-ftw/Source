#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//Sort people based on their hight in descending order
class Solution {
public:
  vector<string> sortPeople(vector<string> &names, vector<int> &heights) {

    auto myComparator = [&heights, &names](string name1, string name2) {
      int i = find(names.begin(), names.end(), name1) - names.begin();
      int j = find(names.begin(), names.end(), name2) - names.begin();
      return heights[i] > heights[j];
    };

    sort(names.begin(), names.end(), myComparator);
    return names;
  }
};
int main()
{
  Solution s;
  vector<string> names = {"Alice", "Bob", "Bob", "Carol", "Carol"};
  vector<int> heights = {165, 170, 165, 180, 180};
  vector<string> sortedNames = s.sortPeople(names, heights);
  return 0;
}