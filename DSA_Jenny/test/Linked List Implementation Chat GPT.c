#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
};

typedef struct node Node; // Renamed the type or made an alias

void printSize() {
  printf("%d bytes \n", sizeof(Node));
  printf("%d bytes\n", sizeof(struct node));
}

int main() {
  struct node *head = NULL, *newNode = NULL, *temp = NULL;
  int choice = 1, iteration = 0, count = 0, size;

  // newNode = (struct node *)malloc(sizeof(struct node));
  // 12 bytes allocated (4 bytes for int and 8 bytes for pointer)
  // And this will return the address of the node

  printf("Enter how many elements you want to create: ");
  scanf("%d", &size);

  while (choice == 1) {
    if (head == NULL) {
      newNode = (struct node *)malloc(sizeof(struct node));
      head = temp = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      newNode->next = NULL;
    } else {
      newNode = (struct node *)malloc(sizeof(struct node));
      temp->next = newNode; // temp holds the address of the previous node
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      temp = newNode;
      newNode->next = NULL;
    }

    iteration++;

    if (size == iteration) {
      printf("Do you want to continue (0/1): ");
      scanf("%d", &choice);
      if (choice == 1) {
        printf("Enter how many more values you want to enter: ");
        scanf(" %d", &size);
        iteration = 0; // Resetting iteration
      } else if (choice == 0) {
        break;
      }
    }
  }

  temp = head;
  printf("You have created %d elements\n", count);
  while (temp != NULL) {
    printf("%d \n", temp->data);
    temp = temp->next;
    count++;
  }

  // getch(); // If you're using Visual Studio, you might not need this for console applications
  return 0;
}
