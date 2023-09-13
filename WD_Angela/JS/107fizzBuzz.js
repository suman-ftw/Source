var output = [];
var i = 1;
function fizzbuzz() {

    if (i % 3 === 0 && i % 5 === 0) {

        output.push("FizzBuzz");

    } else if (i % 3 === 0 && i % 5 !== 0) {

        output.push("Fizz");

    } else if (i % 5 === 0 && i % 3 !== 0) {

        output.push("Buzz");
    }
    else {
        output.push(i);
    }
        
    i++;
    console.log(output)
}

//!array_name.pop() //removes the last element from the array
//!array_name.push(element) //creates a new element in the last 