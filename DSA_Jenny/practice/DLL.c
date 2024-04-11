#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct Node
{
  int data;
  struct Node *next;
  struct Node *prev;
};
typedef struct Node node;
void createDCLL(node **tail, int *size)
{
  node *newNode, *temp;
  int i = 0;
  while (i < *size)
  {
    newNode = (node *)malloc(sizeof(node));
    newNode->prev = NULL;
    newNode->next = NULL;

    printf("Enter data: ");
    scanf("%d", &newNode->data);

    if (*tail == NULL)
    {
      newNode->next = newNode;
    }
    else
    {
      newNode->prev = *tail;
      newNode->next = (*tail)->next;
      (*tail)->next = newNode;
    }
    *tail = newNode;
    i++;
  }
}

void printData(node **tail)
{
  node *temp = (*tail)->next; // Start from the head node (tail->next)
  node *head = temp;          // Store the head node to know when to stop

  do
  {
    printf("%d\n", temp->data);
    temp = temp->next;
  } while (temp != head); // Stop when we reach back to the head node
}
int main()
{
  node *tail = NULL;
  int size;
  printf("Enter the size: ");
  scanf("%d", &size);

  createDCLL(&tail, &size);
  printData(&tail);
  return 0;
}