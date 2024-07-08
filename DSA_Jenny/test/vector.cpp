#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main()
{
  
  vector<int> x = {1, 2, 3, 4, 5};
  vector<int>::iterator it = find(x.begin(), x.end(), 3);
  if (it != x.end())
    x.erase(it);
  vector<int> vec(5);

  iota(vec.begin(), vec.end(), 1);
  vec.erase(vec.begin() + 4 - 1);
  cout << vec[0];

  for (int x : vec) cout
  << x << endl;
  return 0;
  return 0;
}