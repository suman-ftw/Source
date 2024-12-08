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
  ListNode *swapNodes(ListNode *head, int k) {
    int n = 0;
    ListNode *t, *left, *right;
    t = left = right = head;
    while (t) {
      n++;  // counting the number of nodes
      t = t->next;
    }
    int i = k - 1, j = n - k - i;
    while (i--) {
      left = left->next;
    }
    if(j) right = left;
    while(j--) {
        right = right->next;
    }
    int temp = left->val;
    left->val = right->val;
    right->val = temp;
    return head;
  }
};

int main() {
  Solution s;
  ListNode *head = new ListNode(1);
  head->next = new ListNode(2);
  head->next->next = new ListNode(3);
  head->next->next->next = new ListNode(4);
  head->next->next->next->next = new ListNode(5);


  int k = 2;
  s.swapNodes(head, k);
  return 0;
}