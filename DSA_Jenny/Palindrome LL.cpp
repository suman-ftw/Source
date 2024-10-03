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
  int reverse(ListNode *head, ListNode *revList) {
    int count = 1;
    if (head == NULL) {
      return 0;
    } else {
      ListNode *current, *prev, *nextNode;
      current = prev = nextNode = head;
      nextNode = nextNode->next;

      while (nextNode != NULL) {
        prev = current;
        current = nextNode;
        nextNode = nextNode->next;
        current->next = prev;
        count++;
      }
      revList = current;
    }
    return count;
  }

  bool isPalindrome(ListNode *head) {
    ListNode *revList;
    int size = reverse(head, revList);
    size /= 2;
    while (size--) {
      if (head->val != revList->val) return false;
      head = head->next;
      revList = revList->next;
    }
    return true;
  }
};
int main() {
  Solution s;
  ListNode *head = new ListNode(1);
  head->next = new ListNode(2);
  head->next->next = new ListNode(2);
  head->next->next->next = new ListNode(1);
  s.isPalindrome(head);
  return 0;
}