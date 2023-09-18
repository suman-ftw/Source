function add(num1, num2) {      
    return num1 + num2;
}
function subtract(num1, num2) {      
    return num1 - num2;
}
function multiply(num1, num2) {      
    return num1 * num2;
}
function divide(num1, num2) {      
    return num1 / num2;
}

function factorial(num1) {
    if ( num1 == 0) {
        return 1;
    }
    else {

        let result = num1 * factorial(num1 - 1);
        return result;
    }
}

function calculator(n1, n2, func) {
    return func(n1, n2);
}

var p = calculator(5, 0, factorial)
console.log(p);
