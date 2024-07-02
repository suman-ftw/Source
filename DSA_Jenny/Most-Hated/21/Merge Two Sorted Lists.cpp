#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
  // My solution
  ListNode *mergeTwoLists(ListNode *list1, ListNode *list2) {
    if (!list1)
      return list2;
    if (!list2)
      return list1;
    ListNode *l3 = new ListNode();
    ListNode *temp = l3;
    while (list1 != nullptr && list2 != nullptr) {
      if (list1->val < list2->val) {
        temp->next = new ListNode(list1->val);
        temp = temp->next;
        list1 = list1->next;
      } else if (list2->val < list1->val) {
        temp->next = new ListNode(list2->val);
        temp = temp->next;
        list2 = list2->next;
      } else {
        temp->next = new ListNode(list1->val);
        temp = temp->next;
        temp->next = new ListNode(list2->val);
        temp = temp->next;
        list1 = list1->next;
        list2 = list2->next;
      }
    }
    if (list1) {
      temp->next = list1;
    } else if (list2) {
      temp->next = list2;
    }
    return l3->next;
  }

  // Efficient in terms of memory
  //  Reference: https://www.youtube.com/watch?v=0ougDTvVOFI
  ListNode *mergeTwoLists2(ListNode *l1, ListNode *l2) {
    if (!l1)
      return l2;
    if (!l2)
      return l1;
    ListNode *l3 = new ListNode(0);
    ListNode *t = l3;

    while (l1 && l2) {
      if (l1->val < l2->val) {
        t->next = l1;
        l1 = l1->next;
      } else {
        t->next = l2;
        l2 = l2->next;
      }
      t = t->next;
    }

    if (l2)
      t->next = l2;
    else if (l1)
      t->next = l1;

    return l3->next;
  }
};
int main() {
  Solution s;
  ListNode *list1 = new ListNode(-9);
  list1->next = new ListNode(3);
  ListNode *list2 = new ListNode(5);
  list2->next = new ListNode(7);
  // ListNode *list3 = s.mergeTwoLists(list1, list2);
  ListNode *list4 = s.mergeTwoLists2(list1, list2);
  // while (list3 != nullptr) {
  //   {
  //     cout << list3->val << endl;
  //     list3 = list3->next;
  //   }
  // }
  while (list4 != nullptr) {
    {
      cout << list4->val << endl;
      list4 = list4->next;
    }
  }
  return 0;
}