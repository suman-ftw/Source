#include <iostream>
#include <vector>
using namespace std;

int main()
{
  vector<int> numbers = {0, 1, 2, 3, 4, 5, 6};
  int len = 0;

  //for each element in the vector
  for (int i : numbers)
  {
    cout << i << endl;
    len++;
  }

  cout << "Length is: " << len << endl;
  return 0;
}