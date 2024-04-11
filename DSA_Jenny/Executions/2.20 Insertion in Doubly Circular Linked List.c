#include <stdio.h>
#include <stdlib.h>
struct node
{
  int data;
  struct node *next;
  struct node *prev;
} *head = NULL, *tail = NULL;
typedef struct node node;
void createDCLL(int size, int *length)
{
  node *newNode;
  int i = 0;
  while (i < size)
  {
    newNode = (node *)malloc(sizeof(node));
    newNode->next = NULL;
    newNode->prev = NULL;
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    if (head == NULL)
    {
      newNode->prev = newNode;
      newNode->next = newNode;
      head = tail = newNode;
    }
    else
    {
      newNode->prev = tail;
      newNode->next = tail->next;
      tail->next = newNode;
    }
    tail = newNode;
    (*length)++;
    i++;
  }
  head->prev = tail;
}
void insertBeg(int *length)
{
  printf("Insertion at the beginning\n");
  node *newNode, *head = tail->next;
  newNode = (node *)malloc(sizeof(node));
  printf("Enter data: ");
  scanf("%d", &newNode->data);

  // .. If no node is present ..
  if (tail == NULL)
  {
    tail = head = newNode;
    tail->next = newNode;
    tail->prev = newNode;
    return;
  }
  else
  {
    newNode->next = head;
    head->prev = newNode;
    newNode->prev = tail;
    tail->next = newNode;
  }
  (*length)++;
}
void insertEnd(int *length)
{
  printf("Insertion at the end\n");
  node *newNode;
  newNode = (node *)malloc(sizeof(node));
  printf("Enter data: ");
  scanf("%d", &newNode->data);

  if (head == NULL)
  {
    head = tail = newNode;
    newNode->prev = tail;
    newNode->next = head;
  }
  else
  {
    tail->next = newNode;
    newNode->prev = tail;
    head->prev = newNode;
    newNode->next = head;
    tail = newNode;
  }
  (*length)++;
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

void insertPos(int *length) {
  node *newNode, *temp = head;
  int pos, i = 1, len = *length;
  printf("Enter position: ");
  scanf("%d", &pos);
  if (pos < 1 || pos > len) {
    printf("Invalid position\n");
    return;
  } else if (pos == 1) {
    insertBeg(length);
  } else if (pos == len) {
    insertEnd(length);
  } else {
    newNode = (node *)malloc(sizeof(node));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    while (i < pos -1) {
      temp = temp->next;
      i++;
    }
    newNode->prev = temp;
    newNode->next = temp->next;
    temp->next->prev = newNode;
    temp->next = newNode;
    
  }
  (*length)++;
}
int main()
{
  int size, length = 0;
  printf("Enter the size of the list: ");
  scanf("%d", &size);
  createDCLL(size, &length);
  insertPos(&length);

  printf("Head node: %d\n", tail->next->data);
  printf("Tail node: %d\n", head->prev->data);

  printData();
  printf("The length of the list is %d\n", length);

  return 0;
}
