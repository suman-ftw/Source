#include <stdlib.h>
#include <stdio.h>
struct node
{
  int data;
  struct node *next;
};
typedef struct node NODE;

void cll(NODE **tail, int *size)
{
  NODE *newNode;
  int count = 0;
  printf("Enter the size of list: ");
  scanf("%d", &count);

  for (int i = 0; i < count; i++)
  {
    if (*tail == NULL)
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      printf("\tEnter data: ");
      scanf("%d", &newNode->data);
      *tail = newNode;
      (*tail)->next = *tail;
    }
    else
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      printf("\tEnter data: ");
      scanf("%d", &newNode->data);

      newNode->next = (*tail)->next; // Which is 100
      (*tail)->next = newNode;
      *tail = newNode;
    }
    (*size)++;
  }
}

void printData(NODE **tail)
{
  if (*tail != NULL)
  {
    NODE *temp = *tail;
    while (temp->next != *tail)
    {
      printf("%d ", temp->data);
      temp = temp->next;
    }
    printf("%d\n", temp->data);
  }
  else
  {
    printf("Tail is empty\n");
  }
}

void revCll(NODE **tail)
{
  if (*tail == NULL)
  {
    printf("List is empty reverse operation not possible\n");
  }
  else if (*tail == (*tail)->next)
  {
    printf("Can't reverse only one data is available\n");
  }
  
  else
  {
    NODE *prevNode, *nextNode, *currentNode;
    currentNode = (*tail)->next;
    nextNode = currentNode->next;
    while (currentNode != *tail)
    {
      prevNode = currentNode;
      currentNode = nextNode;
      nextNode = currentNode->next;
      currentNode->next = prevNode;
    }
    nextNode->next = *tail;
    *tail = nextNode;
  }
}

int main()
{
  NODE *tail = NULL;
  int size;
  cll(&tail, &size);
  printData(&tail->next);
  revCll(&tail);
  printData(&tail->next);
  return 0;
}
