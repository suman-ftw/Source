#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
};
typedef struct node NODE;

void onlyTailCSLL(NODE **tail, int *size)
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

void insertBeg(NODE **tail, int *size)
{

  if (tail == NULL)
  {
    printf("List is empty");
  }
  else
  {
    printf("Insert at the beginning...\n");
    NODE *newNode;
    newNode = (NODE *)malloc(sizeof(NODE));
    printf("\tEnter data: ");
    scanf("%d", &newNode->data);
    newNode->next = (*tail)->next;
    (*tail)->next = newNode;
    (*size)++;
  }
}

void insertEnd(NODE **tail, int *size)
{
  if (*tail == NULL)
  {
    printf("List is empty");
  }
  else
  {
    printf("Insert at the end...\n");
    NODE *newNode;
    newNode = (NODE *)malloc(sizeof(NODE));
    printf("\tEnter data: ");
    scanf("%d", &newNode->data);
    newNode->next = (*tail)->next;
    (*tail)->next = newNode;
    *tail = newNode;
    (*size)++;
  }
}

int insertPos(NODE **tail, int *size)
{
  if (*tail == NULL)
  {
    printf("List is empty");
  }
  else
  {
    int pos;
  takePos:
    printf("Enter position between (1 to %d): ", (*size + 1));
    scanf("%d", &pos);
    if (pos < 1 || pos > (*size + 1))
    {
      printf("Invalid position\n");
      goto takePos;
    }
    else if (pos == 1)
    {
      insertBeg(tail, size);
    }
    else if (pos == (*size + 1))
    {
      insertEnd(tail, size);
    }
    else
    {
      NODE *newNode, *temp = (*tail)->next;
      for (int i = 1; i < pos - 1; i++)
      {
        temp = temp->next;
      }
      newNode = (NODE *)malloc(sizeof(NODE));
      printf("\tEnter data: ");
      scanf("%d", &newNode->data);
      newNode->next = temp->next;
      temp->next = newNode;
      (*size)++;
    }
  }
}

int main()
{
  NODE *tail = NULL;
  int size = 0;

  onlyTailCSLL(&tail, &size);
  printf("List size: %d\n", size);
  printData(&tail->next);

  insertPos(&tail, &size);
  printf("List size: %d\n", size);
  printData(&tail->next);

  // insertPos(&tail);
  return 0;
}