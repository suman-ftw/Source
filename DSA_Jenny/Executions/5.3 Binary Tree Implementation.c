#include <stdio.h>
#include <stdlib.h>

struct TreeNode
{
  int data;
  struct TreeNode *left, *right;
};
typedef struct TreeNode TreeNode;

TreeNode *create()
{
  int x = 0;
  TreeNode *newNode = (TreeNode *)malloc(sizeof(TreeNode));
  printf("Enter data and (-1) for no child: ");
  scanf("%d", &x);
  if(x == -1) {
    return 0;
  }
  newNode->data = x;
  printf("Enter the left child of %d\n", x);
  newNode->left = create();           //Recursion

  printf("Enter the right child of %d\n", x);
  newNode->right = create();           //Recursion

  return newNode;
}

int main()
{
  TreeNode *root = create();
  printf("%d", root->left->right->data);
  return 0;
}