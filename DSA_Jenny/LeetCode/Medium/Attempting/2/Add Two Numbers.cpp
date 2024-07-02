#include <iostream>
#include <vector>
using namespace std;


//! not accepted yet ..........................................

struct ListNode
{
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};


class Solution
{
public:
  ListNode *addTwoNumbers(ListNode *l1, ListNode *l2)
  {
    ListNode *t1 = l1, *t2 = l2;
    string s1, s2, sum_string;
    int sum;

    while (t1)
    {
      s1 += to_string(t1->val);
      t1 = t1->next;
    }
    while (t2)
    {
      s2 += to_string(t2->val);
      t2 = t2->next;
    }
    sum = stoi(s1) + stoi(s2);
    sum_string = to_string(sum);

    t1 = l1;
    for (int i = sum_string.size() - 1; i > -1; i--)
    {
      char x = sum_string[i];
      t1->val = x - '0';
      t1 = t1->next;
    }

    return l1;
  }
};

int main()
{
  Solution s;
  ListNode *l1 = new ListNode(2);
  l1->next = new ListNode(4);
  l1->next->next = new ListNode(3);

  ListNode *l2 = new ListNode(5);
  l2->next = new ListNode(6);
  l2->next->next = new ListNode(4);

  ListNode *l3 = s.addTwoNumbers(l1, l2);

  while (l3)
  {
    cout << l3->val;
    l3 = l3->next;
  }
  

  return 0;
}