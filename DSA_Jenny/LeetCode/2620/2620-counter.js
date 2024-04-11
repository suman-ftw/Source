var createCounter = (n) => {
  return () => n++;
}

let counter = createCounter(10);
console.log(counter());
console.log(counter());
console.log(counter());
console.log(counter());