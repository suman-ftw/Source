
function bmiCalculator(weight, height) {
    var bmi = weight / (height * height);

    return Math.floor(bmi);
}

function bmiCalc(weight, height) {
    var bmi = weight / Math.pow(height, 2);
    //                          base   exponent
    return Math.floor(bmi);

}
console.log(bmiCalc(40, 5.5));
console.log(bmiCalculator(40, 5.5));