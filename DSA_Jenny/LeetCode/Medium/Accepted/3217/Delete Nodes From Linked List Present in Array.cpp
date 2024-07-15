#include <iostream>
#include <set>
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
  ListNode *modifiedList(vector<int> &nums, ListNode *head) {
    ListNode *dummy = new ListNode(0);
    ListNode *prev = dummy;
    ListNode *cur = head;
    set<int> se;
    for (int x : nums) {
      se.insert(x);
    }

    while (cur != nullptr) {
      if (se.find(cur->val) == se.end()) { // if element is not present in set
        prev->next = cur;
        prev = cur;
      }
      cur = cur->next;
    }
    prev->next = nullptr; // end the modified list
    return dummy->next;
  }
};
int main() {
  Solution s;
  string str = "001";
  vector<int> nums = {9, 2, 5};
  ListNode *head = new ListNode(2);
  head->next = new ListNode(10);
  head->next->next = new ListNode(9);
  head = s.modifiedList(nums, head);
  while (head != nullptr) {
    {
      cout << head->val << " ";
      head = head->next;
    }
  }
  return 0;
}