#include <stdio.h>
#include <stdlib.h>
struct node
{
  struct node *prev;
  int data;
  struct node *next;
};
typedef struct node NODE;

void create(NODE **head, NODE **tail, int *listSize)
{
  NODE *newNode, *temp;
  int size, i = 1;
  printf("Enter size: ");
  scanf("%d", &size);

  while (i <= size)
  {
    if (*head == NULL)
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      *head = temp = *tail = newNode;
      printf("Enter data: ");
      scanf(" %d", &newNode->data);
      newNode->prev = NULL;
      newNode->next = NULL;
    }
    else
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      printf("Enter data: ");
      scanf(" %d", &newNode->data);
      temp->next = newNode;
      newNode->prev = temp;
      newNode->next = NULL;
      *tail = temp = newNode;
    }
    i++;
    (*listSize)++;
  }
}

void printData(NODE **head)
{
  NODE *temp = *head;
  while (temp != NULL)
  {
    printf("%d ", temp->data);
    temp = temp->next;
  }
  printf("\n");
}

void reverse(NODE **head, NODE **tail)
{
  if (*head == NULL)
  {
    printf("List is empty");
  }
  else
  {
    printf("Reversed.....\n");
    NODE *currentNode = *head, *nextNode, *temp = *head;
    while (currentNode != 0)
    {
      nextNode = currentNode->next;
      currentNode->next = currentNode->prev; // stored 0
      currentNode->prev = nextNode;
      currentNode = nextNode;
    }
    *head = *tail;
    *tail = temp;
  }
}

int main()
{
  NODE *head = NULL, *tail = NULL;
  int listSize;
  create(&head, &tail, &listSize);
  printData(&head);
  reverse(&head, &tail);
  printData(&head);

  return 0;
}