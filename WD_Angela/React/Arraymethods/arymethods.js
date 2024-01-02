var numbers = [3, 56, 2, 48, 5];

//*Map -Create a new array by doing something with each item in an array.
function multiplyTwo(x) {
    return x * 2;
}
const newNumbers = numbers.map(multiplyTwo);
console.log(`Doubble: ${newNumbers}`);


//*Map - But consize way. Anonymous function
const newNumbers2 = numbers.map((x)=> {
    return x * 2;
});
console.log(newNumbers2);


//*forEach - array method to each element
let secondNewNumbers = [];
function multiplyThree(x) {
    secondNewNumbers.push(x * 3);
};
numbers.forEach(multiplyThree);
console.log(`Tripple: ${secondNewNumbers}`);


//* forEach - But consize way
numbers.forEach(function(num) {
    console.log(num);
});


//*Filter - Create a new array by keeping the items that return true.
const val = numbers.filter(function(number){
    return number > 32
});
console.log(val);


//* Reduce - Accumulate a value by doing something to each item in an array.
let summed = numbers.reduce(function(accumulator, currentNumber){
    console.log("accumulator: " + accumulator);
    console.log("currentNumber: " + currentNumber);
    return accumulator + currentNumber;
});
console.log(summed);


//* Alternative way using for each
let sumUp = 0;
numbers.forEach(function(number) {
    sumUp += number;                    //sumUp = sumUP + number;
});
console.log(sumUp);


//*Find - find the first item that matches from an array.
let returnVal = numbers.find(function(x) {
    return x > 3;
});
console.log(returnVal);


//* FindIndex - find the index of the first item that matches.
let returnIndex = numbers.findIndex(function(x) {
    return x > 3;
});
console.log(returnIndex);