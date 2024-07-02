#include <iostream>
#include <vector>
using namespace std;



//! Not solved yet
class solution
{
public:
  vector<string> findRelativeRanks(vector<int> &score)
  {
    vector<string> ans;
    int first, second, third;
    first = second = third = INT_MIN;

    // Loop to get the first, second & third largest value
    for (int num : score)
    {
      if (num > first)
      {
        third = second;
        second = first;
        first = num;
      }
      else if (num > second)
      {
        third = second;
        second = num;
      }
      else if (num > third)
      {
        third = num;
      }
    }
    cout << first << second << third << endl;
    for (int s : score)
    {
      if (s == first)
      {
        ans.push_back("Gold Medal");
        break;
      }
      if (s == second)
      {
        ans.push_back("Silver Medal");
        break;
      }
      if (s == third)
      {
        ans.push_back("Bronze Medal");
        break;
      }
      else
      {
        ans.push_back(to_string(s));
        break;
      }
    }
    return ans;
  }
};
int main()
{
  solution s;
  vector<int> score = {5, 4, 3, 2, 1};
  s.findRelativeRanks(score);
  return 0;
}