#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
  struct node *prev;
} *head, *tail;
typedef struct node node;
void createDCLL(int *length)
{
  int i = 0, size;
  node *newNode;
  printf("Enter size: ");
  scanf("%d", &size);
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

void delBeg(int *length)
{
  node *temp = head;
  if (head == NULL)
  {
    return;
  }
  else if (head->next == head)
  {
    head = NULL;
    tail = NULL;
  }
  else
  {
    head = temp->next;
    head->prev = temp->prev;
    tail->next = head;
  }
  printf("Deleted data: %d\n", temp->data);
  (*length)--;
  free(temp);
}
void delEnd(int *length)
{
  node *temp = tail;
  if (tail == NULL)
  {
    printf("List is empty\n");
    return;
  }
  else if (head == tail)
  {
    head = NULL;
    tail = NULL;
  }
  else
  {
    tail = tail->prev;
    tail->next = temp->next;
  }
  printf("Deleted data: %d\n", temp->data);
  free(temp);
  (*length)--;
}

void deletePos(int *length)
{
  if (head == NULL)
  {
    printf("List is empty\n");
    return;
  }

  node *temp = head;
  int pos, i = 1;
  printf("Enter position: ");
  scanf("%d", &pos);
  if (pos < 1 || pos > *length)
  {
    printf("Invalid position");
    return;
  }
  else if (pos == 1)
  {
    delBeg(length);
  }
  else if (pos == *length)
  {
    delEnd(length);
  }
  else
  {
    while (i < pos)
    {
      temp = temp->next;
      i++;
    }
    printf("Deleted data: %d\n", temp->data);
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
  }
}
void printData()
{
  node *temp;
  if (head == NULL)
  {
    printf("List is empty\n");
    return;
  }
  else
  {
    temp = head;
    do
    {
      printf("%d\n", temp->data);
      temp = temp->next;
    } while (temp != head);
  }
}

int main()
{
  int length = 0, choice;
TAKE_INPUT:
  printf("To create: 1. To delete: 2. To display data: 3. To exit: 4\n");
  printf("Enter your choice: ");
  scanf("%d", &choice);

  switch (choice)
  {
  case 1:
    createDCLL(&length);
    break;
  case 2:
    deletePos(&length);
    break;
  case 3:
    printData();
    break;
  case 4:
    return 0;
    break;
  default:
    printf("Wrong choice\n");
    break;
  }
  goto TAKE_INPUT;
  return 0;
}