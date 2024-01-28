#include <stdio.h>
#include <stdlib.h>
struct node
{
  int data;
  struct node *next;
};
typedef struct node Node;

int main()
{
  Node *head = NULL, *temp, *newNode;
  int choice;

  while (choice == 1)
  {
    if (head == NULL)
    {
      newNode = (Node *)malloc(sizeof(Node));
      head = temp = newNode;
      newNode->next = NULL;

      printf("Enter data: ");
      scanf("%d", &newNode->data);
    }
    else
    {
      newNode = (Node *)malloc(sizeof(Node));
      temp->next = newNode;

      printf("Enter data: ");
      scanf("%d", &temp->data);

      temp = newNode;
      newNode->next = NULL;
    }
  }

  return 0;
}