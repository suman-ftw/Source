#include <iostream>
#include <vector>
using namespace std;



//! Not solved yet

class solution
{
public:
  bool satisfiesConditions(vector<vector<int>> &grid)
  {

    for (int i = 0; i < grid.size(); i++)
    {
      for (int j = 0; j < grid[i].size(); j++)
      {
        if (grid[i][j] == grid[i][j + 1])
        {
          return false; // if horizontal elements are same
        }
        if (grid[i][j] != grid[i + 1][j])
        {
          return false; // if vertical elements aren't same
        }
      }
    }
    return true;
  }
};
int main()
{
  solution s;
  vector<vector<int>> grid = {{1}, {2}, {3}};

  //   {{1,0,2},{1,0,2}}
  // {{1,1,1},{0,0,0}}
  // {{1},{2},{3}}
  cout << s.satisfiesConditions(grid);
  return 0;
}