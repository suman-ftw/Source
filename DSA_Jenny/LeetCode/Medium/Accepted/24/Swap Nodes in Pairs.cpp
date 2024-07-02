#include <iostream>
#include <vector>
using namespace std;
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
  void print(ListNode *head)
  {
    ListNode *t = head;
    if (t == nullptr)
    {
      cout << "List is empty" << endl; // base case
    }
    while (t != nullptr)
    {
      cout << t->val << "->";
      t = t->next;
    }
  }
  ListNode *swapPairs(ListNode *head)
  {
    if (head == nullptr)
      return head;
    ListNode *dummy = new ListNode(0, head);
    ListNode *point = dummy;
    while (point->next != nullptr && point->next->next != nullptr)
    {
      ListNode *swap1 = point->next;
      ListNode *swap2 = point->next->next;

      swap1->next = swap2->next;
      swap2->next = swap1;

      point->next = swap2;
      point = swap1;

    }
    return dummy->next;
  }
};
int main()
{
  ListNode *head;
  head = new ListNode(1);
  head->next = new ListNode(2);
  head->next->next = new ListNode(3);
  head->next->next->next = new ListNode(4);
  Solution s;
  ListNode *reversed = s.swapPairs(head);
  s.print(reversed);
  return 0;
}