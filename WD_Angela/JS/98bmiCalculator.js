
function bmiCalculator(weight, height) {
    var bmi = weight / (height * height);
    
    return bmi;
}

console.log(Math.floor(bmiCalculator(40, 5.5)));