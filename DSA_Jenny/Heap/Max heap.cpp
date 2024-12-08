#include <iostream>
#include <vector>
using namespace std;

/**
 * Restores the max heap property for the subtree rooted at index i.
 */
void maxHeapify(vector<int>& heap, int n, int i) {
  int largest = i;        // Initialize largest as root
  int left = 2 * i + 1;   // Left child index
  int right = 2 * i + 2;  // Right child index

  // If the left child is larger than the root
  if (left < n && heap[left] > heap[largest]) {
    largest = left;
  }

  // If the right child is larger than the largest so far
  if (right < n && heap[right] > heap[largest]) {
    largest = right;
  }

  // If the largest is not the root
  if (largest != i) {
    swap(heap[i], heap[largest]);  // Swap root with the largest

    // Recursively minHeapify the affected subtree
    maxHeapify(heap, n, largest);
  }
}
void minHeapify(vector<int>& heap, int n, int i) {
  int smallest = i;       // Initialize smallest as root
  int left = 2 * i + 1;   // Left child index
  int right = 2 * i + 2;  // Right child index

  // If the left child is smaller than the root
  if (left < n && heap[left] < heap[smallest]) {
    smallest = left;
  }

  // If the right child is smaller so far
  if (right < n && heap[right] < heap[smallest]) {
    smallest = right;
  }

  // If the smallest is not the root: ie. changed
  if (smallest != i) {
    swap(heap[i], heap[smallest]);  // Swap root with the smallest child

    // Recursively minHeapify the affected subtree
    minHeapify(heap, n, smallest);
  }
}

/**
 * Builds a max heap from an unsorted array.
 */
void buildMaxHeap(vector<int>& heap) {
  int n = heap.size();
  // Start from the last non-leaf node and go up to the root
  for (int i = n / 2 - 1; i >= 0; --i) {
    minHeapify(heap, n, i);
  }
}

int main() {
  vector<int> nums = {15, 5,  23, 25, 73, 98, 25, 63, 55,
                      32, 55, 20, 1,  17, 10, 30};  // Initial unsorted array
  buildMaxHeap(nums);                               // Build the max heap
  int n = nums.size();
  for (int i = n - 1; i >= 0; i--) {
    swap(nums[0], nums[i]);  // swap last element with the root
    minHeapify(nums, i, 0);  // and call heapify again
  }

  for (int x : nums) {
    cout << x << " ";
  }
  return 0;
}
