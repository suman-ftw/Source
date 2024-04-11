#include <stdio.h>
#include <stdlib.h>
struct node
{
  int data;
  struct node *next;
  struct node *prev;
} *head, *tail;
typedef struct node node;
void dropList(int *length)
{
  if (head == NULL)
  {
    printf("No list found.\n");
  }
  else
  {

    for (int i = 1; i <= *length; i++)
    {
      node *temp = head;
      head = head->next;
      free(temp);
    }
    head = NULL;
    tail = NULL;
    printf("List dropped successfully.\n");
  }
}
void insertBeg()
{
  printf("%d\n", head->data);
  printf("Insertion at the beginning\n");
  node *newNode = (node *)malloc(sizeof(node));
  printf("Enter data: ");
  scanf("%d", &newNode->data);

  if (head == NULL)
  {
    head = tail = newNode;
    head->next = head->prev = newNode;
    tail->next = tail->prev = newNode;
    printf("if triggered");
    return;
  }
  else
  {
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
    newNode->prev = tail;
    tail->next = newNode;
  }
}
void insertEnd()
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
}
void insertPos(int *length)
{
  node *newNode, *temp = head;
  int pos, i = 1, len = *length;
  printf("Enter position: ");
  scanf("%d", &pos);
  if (pos < 1 || pos > len)
  {
    printf("Invalid position\n");
    return;
  }
  else if (pos == 1)
  {
    insertBeg(length);
  }
  else if (pos == len)
  {
    insertEnd(length);
  }
  else
  {
    newNode = (node *)malloc(sizeof(node));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    while (i < pos - 1)
    {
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
void createDCLL(int *length)
{
  int i = 0, size;
  node *newNode;
Input:
  printf("Enter the size of the list you want to create: ");
  // Scanf returns true if input is valid
  if (scanf("%d", &size) != 1)
  {
    printf("Invalid input. Please enter an integer.\n");
    fflush(stdin);
    goto Input;
  }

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
  printf("Created Successfully\n");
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
void printData(int *length)
{

  node *temp;
  if (head == NULL)
  {
    printf("List is empty\n");
    return;
  }
  else
  {
    printf("Length of the list is: %d\n", *length);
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

Input:
  printf("\nTo exit 1 | To create 2 | To delete 3 | To insert 4 | To display data 5 | To drop list 6\n");
  printf("Enter your choice: ");
  if (scanf("%d", &choice) != 1)
  {
    printf("Invalid input. Please enter an integer.\n");
    fflush(stdin);
    goto Input;
  }

  switch (choice)
  {
  case 1:
    return 0;
    break;
  case 2:
    createDCLL(&length);
    break;
  case 3:
    deletePos(&length);
    break;
  case 4:
    insertPos(&length);
    break;
  case 5:
    printData(&length);
    break;
  case 6:
    dropList(&length);
    break;
  default:
    printf("Wrong choice\n");
    break;
  }
  goto TAKE_INPUT;
  return 0;
}