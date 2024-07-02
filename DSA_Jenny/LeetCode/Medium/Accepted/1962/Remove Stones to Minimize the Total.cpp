#include <iostream>
#include <vector>
#include <queue>
#include <math.h>
using namespace std;


class Solution
{
public:
  int minStoneSum(vector<int> &piles, int k)
  {
    priority_queue<int> pq(piles.begin(), piles.end());
    while (k > 0)
    {
      double x = pq.top();
      pq.pop();
      pq.push(ceil(x / 2));
      k--;
    }
    int sum = 0;
    while (!pq.empty())
    {
      sum += pq.top();
      pq.pop();
    }
    return sum;
  }

  int minStoneSum_made_by_me(vector<int> &piles, int k)
  {
    priority_queue<int> pQueue(piles.begin(), piles.end());
    unsigned int sum = 0;
    /* dividing and pushing the ceil value
    of prioritized element until K times */
    while (k > 0)
    {
      float top_val = pQueue.top();       //float is used to save the space by 4 bites
      pQueue.pop();
      pQueue.push(ceil(top_val / 2));
      k--;
    }
    // Returning the final sum of all elements
    while (!pQueue.empty())
    {
      sum += pQueue.top();
      pQueue.pop();
    }
    return sum;
  }
};
int main()
{
  Solution s;
  vector<int> piles = {5, 4, 9};
  int k = 2;
  cout << s.minStoneSum(piles, k) << endl;
  cout << s.minStoneSum_made_by_me(piles, k);
  return 0;
}