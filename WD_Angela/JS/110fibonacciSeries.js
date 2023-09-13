// function fibonacciSeries(n) {

//     var length;
//     var output = [0,1];
//     for (let i = 0; i <= n; i++) {
//         if ( n === 1)
//         {
//             output = [0];
//             return output;
//         }
//         else if ( n === 2 ) {
//             output = [0, 1]
//             return output;
//         }
//         else {
         
//         }
//     }
// }

// var printOutput = fibonacciSeries(5)
// console.log(printOutput);

//@ solution 

function fibonacciSeries(n) {
    
    var output = [];
    if (n === 1) {
        return output[0];
    }
    else if (n === 2) {
        return output[0, 1];
    }
    else {
        output = [0, 1];

        for (let i = 2; i < n; i++) {
            output.push(output[output.length - 2] + output[output.length - 1]);
        }
    }

    return output;
}
output = fibonacciSeries(3);
console.log(output);