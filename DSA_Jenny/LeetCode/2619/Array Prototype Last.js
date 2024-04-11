Array.prototype.last = function() {
  const lastIndex = this.length - 1;
  if (lastIndex >= 0) {
    return this[lastIndex];
  } else {
    return -1;
  }
};

// Example usage:
const arr = [1, 2, 3, 4, 5];
console.log(arr.last()); // Output: 5

const emptyArr = [];
console.log(emptyArr.last()); // Output: -1
