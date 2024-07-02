#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
  vector<int> nums = {1, 4, 5, 8, 25, 27, 32};
  priority_queue<int> pQueue(nums.begin(), nums.end());
  while (!pQueue.empty())
  {
    cout << pQueue.top() << endl;
    pQueue.pop();
  }
  /* If we push an element based on its value,
    priority_queue adjusts itself. */
  //! how cool is that ? 😳 
  pQueue.push(32);
  cout << "\nAfter pushing 32 main priority is: " << pQueue.top() << endl;

  return 0;
}