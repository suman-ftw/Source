#include <stdio.h>
#include <stdlib.h>
struct Node
{
  int data;
  struct Node *next;
  struct Node *prev;
} *tail = NULL;

typedef struct Node node;
void createDCLL(int size, int *length)
{
  node *newNode, *head;
  int i = 0;
  while (i < size)
  {
    newNode = (node *)malloc(sizeof(node));
    newNode->next = NULL;
    newNode->prev = NULL;
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    if (tail == NULL)
    {
      newNode->prev = newNode;
      newNode->next = newNode;
      head = newNode;
    }
    else
    {
      newNode->prev = tail;
      newNode->next = tail->next;
      tail->next = newNode;
    }
    i++;
    (*length)++;
    tail = newNode;
  }
  head->prev = tail;
}

void printData()
{
  node *temp, *head;
  if (tail == NULL)
  {
    printf("List is empty\n");
    return;
  }
  else
  {
    temp = tail->next, head = temp;
    do
    {
      printf("%d\n", temp->data);
      temp = temp->next;
    } while (temp != head);
  }
}

int main()
{
  int size, length = 0;
  printf("Enter the size of the list: ");
  scanf("%d", &size);
  createDCLL(size, &length);
  printf("The length of the list is %d\n", length);
  printData();

  printf("Head node: %d\n", tail->next->data);
  printf("Tail node: %d", tail->next->prev->data);

  return 0;
}