#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
  bool canMakeSquare(vector<vector<char>> &grid)
  {
    int count = 0;
    for (int i = 1; i < grid.size(); i++)
    {
      for (int j = 0; j < grid[i].size(); j++)
      {
        if(grid[i][j] == grid[i+1][j]) {
          count++;
        }
      }
    }
    if(count > 0) {
      return true;
    }
    return false;
  }
};
int main()
{
  Solution s;
  vector<vector<char>> grid = {
      {'B', 'W', 'B'},
      {'B', 'W', 'W'},
      {'B', 'W', 'B'}};
  cout << s.canMakeSquare(grid) << endl;

  return 0;
}