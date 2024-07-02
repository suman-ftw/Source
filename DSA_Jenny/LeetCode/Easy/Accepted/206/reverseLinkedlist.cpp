// /**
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
  ListNode *reverseList(ListNode *head)
  {
    if (head == nullptr)
    {
      return head;
    }
    else
    {
      ListNode *current, *prev, *nextNode;
      current = prev = nextNode = head;
      nextNode = nextNode->next;

      while (nextNode != nullptr)
      {
        prev = current;
        current = nextNode;
        nextNode = nextNode->next;
        current->next = prev;
      }
      head->next = nullptr;
      head = current;
      return head;
    }
  };
};