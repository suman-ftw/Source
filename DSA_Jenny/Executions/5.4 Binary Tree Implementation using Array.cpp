#include <iostream>
#include <cmath>
using namespace std;
const int MAX_SIZE = 100;


//! Not properly implemented yet.
// Function to insert a node into the binary tree represented by array
void insertNode(int array[], int value, int index) {
    if (index >= MAX_SIZE) {
        cout << "Tree overflow" << endl;
        return;
    }

    array[index] = value;
}

// Function to perform inOrder traversal of the binary tree
void inOrderTraversal(int array[], int index, int size) {
    if (index < size) {
        inOrderTraversal(array, 2 * index + 1, size); // Traverse left subtree
        cout << array[index] << " "; // Visit the current node
        inOrderTraversal(array, 2 * index + 2, size); // Traverse right subtree
    }
}

int main() {
    int array[MAX_SIZE] = {0}; // Initialize array to store tree nodes

    // Insert elements into the array to represent the binary tree
    int elements[] = {4, 5, 10, 7, 8, 1};
    int numElements = sizeof(elements) / sizeof(elements[0]);
    for (int i = 0; i < numElements; i++) {
        insertNode(array, elements[i], i);
    }

    cout << "InOrder traversal of the binary tree:" << endl;
    inOrderTraversal(array, 0, numElements);
    cout << endl;

    return 0;
}
