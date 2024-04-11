#include <stdio.h>
#include <stdlib.h>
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
}

void delFromBeg(NODE **tail, int *size)
{
  if (*tail == NULL)
  {
    printf("List is empty");
  }
  else
  {
    NODE *temp;
    temp = (*tail)->next;
    (*tail)->next = temp->next;
    (*size)--;
    free(temp);
    printf("Deleted from beginning....\n");
  }
}

void delFromEnd(NODE **tail, int *size)
{
  if (*tail == NULL)
  {
    printf("List is empty");
  }
  else
  {
    NODE *temp;
    temp = (*tail)->next;
    while (temp->next != *tail)
    {
      temp = temp->next;
    }
    temp->next = (*tail)->next;
    free(*tail);
    *tail = temp;
    (*size)--;
    printf("Deleted from end....\n");
  }
}

void delFromPos(NODE **tail, int *size)
{
  if (*tail == NULL)
  {
    printf("List is empty");
  }
  else
  {
    int pos;
  takePos:
    printf("Enter position between (1 to %d): ", *size);
    scanf("%d", &pos);
    if (pos > *size || pos < 1)
    {
      printf("Invalid position.\n");
      goto takePos;
    }
    else if (pos == 1)
    {
      delFromBeg(tail, size);
    }
    else if (pos == *size)
    {
      delFromEnd(tail, size);
    }
    else
    {
      printf("Deleted form position %d\n", *size);
      NODE *prevNode, *nextNode, *currentNode;
      prevNode = (*tail)->next;
      for (int i = 1; i < pos - 1; i++)
      {
        prevNode = prevNode->next;
      }
      currentNode = prevNode->next;
      nextNode = currentNode->next;
      prevNode->next = nextNode;
      free(currentNode);
      (*size)--;
    }
  }
}

int main()
{
  NODE *tail = NULL;
  int size = 0;
  cll(&tail, &size);
  printData(&tail->next);

  delFromPos(&tail, &size);
  printData(&tail->next);
  printf("List size: %d\n", size);

  return 0;
}