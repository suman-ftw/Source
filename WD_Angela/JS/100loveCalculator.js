function randomGenerator(){

    var n = Math.random();
    genaratedNumber = (n * 100) + 1;

    return(Math.floor(genaratedNumber) );
}
function names(x , y){
    let b = randomGenerator();
    return  x  + " and " + y + " have " + b + "% match";
}

var output = names("sham", "shila");
console.log(output);