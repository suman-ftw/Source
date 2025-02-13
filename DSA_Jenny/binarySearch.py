def binary_search(arr, target, left, right):
    if left > right:
        return -1
    mid = (left + right) // 2
    if arr[mid] == target:
        return mid
    elif target < arr[mid]:
        return binary_search(arr, target, left, mid - 1)
    else:
        return binary_search(arr, target, mid + 1, right)
  

arr = [2, 3, 4, 6, 8, 10, 12, 14]
target = 10
index = binary_search(arr, target, 0, len(arr) - 1)

if index != -1:
    print(f"Element found at index {index}")
else:
    print("Element not found")
