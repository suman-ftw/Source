#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node
{
  int data;
  struct node *next;
};
typedef struct node Node;

int delNodeFirst(Node **head, char status[]);
int delNodeLast(Node **head, char status[]);
int delFromPosition(Node **head, char status[]);
void printData(Node **head, Node **temp);

int main()
{
  Node *head = NULL, *temp, *newNode;
  int choice = 1, iteration = 0, count = 0, size;

  printf("Enter how many elements you want to create: ");
  scanf("%d", &size);

  while (choice == 1)
  {
    if (head == NULL)
    {
      newNode = (Node *)malloc(sizeof(Node));
      head = temp = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      newNode->next = NULL;
    }
    else
    {
      newNode = (Node *)malloc(sizeof(Node));
      temp->next = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      temp = newNode;
      newNode->next = NULL;
    }
    iteration++;
    count++;

    if (size == iteration)
    {
      printf("Do you want to continue (0/1): ");
      scanf("%d", &choice);
      if (choice == 1)
      {
        printf("Enter how many more values you want to enter: ");
        scanf("%d", &size);
        iteration = 0; // Resetting iteration
      }
      else if (choice != 1)
      {
        break;
      }
    }
  }

  char status[25], flag;
  flag = delFromPosition(&head, status); // address of 100
  if (flag == 1)
  {
    count--;
  }
  printf("Status: %s\n", status);
  printf("You have %d elements....\n", count);
  printData(&head, &temp);

  return 0;
}

int delNodeFirst(Node **head, char status[]) //** means pointer to a pointer
{
  char choice;
  if (*head == NULL)
  {
    strcpy(status, "Linked List is Empty");
    return 0;
  }
  else
  {
    printf("Delete this -> %d data (y/n) ?: ", (*head)->data);
    scanf(" %c", &choice);
    if (choice == 'y')
    {
      Node *temp;
      temp = *head;
      *head = temp->next;
      free(temp);
      strcpy(status, "Deleted");
      return 1;
    }
    else
    {
      strcpy(status, "Item not Deleted");
      return 0;
    }
  }
}

int delNodeLast(Node **head, char status[])
{
  Node *temp, *prev;
  int choice;

  if (*head == NULL)
  {
    strcpy(status, "Linked List is Empty");
  }
  else
  {
    temp = *head;
    prev = NULL;

    while (temp->next != NULL)
    {
      prev = temp;
      temp = temp->next;
    }

    printf("Delete this -> %d data (y/n) ?: ", temp->data);
    scanf(" %c", &choice);

    if (choice == 'y')
    {
      if (prev != NULL)
      {
        prev->next = NULL; // Update the next pointer of the second-to-last node
      }
      else
      {
        *head = NULL; // If there is only one node in the list
      }

      free(temp);
      strcpy(status, "Deleted");
      return 1;
    }
    else
    {
      strcpy(status, "Item not Deleted");
      return 0;
    }
  }
}

int delFromPosition(Node **head, char status[])
{
  int pos, i = 0;
  Node *temp, *nextNode;
  if (head == NULL)
  {
    strcpy(status, "Linked list is empty");
    return 0;
  }
  else
  {
    temp = *head;
    nextNode = *head;
    printf("Enter position from where you want to delete: ");
    scanf(" %d", &pos);
    while (i < pos - 1)
    {
      temp = nextNode;
      nextNode = nextNode->next;
      i++;
    }
    temp->next = nextNode->next;
    strcpy(status, "Item Deleted");
    free(nextNode);
    return 1;
  }
}

void printData(Node **head, Node **temp)
{
  if (*head != NULL)
  {
    *temp = *head;
    while (*temp != NULL)
    {
      printf("%d \n", (*temp)->data);
      *temp = (*temp)->next;
    }
  }
}