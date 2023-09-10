function toBuyChocolates(money){
    var chocolate = 2;
    var chocolates = money / chocolate;

    return chocolates;
}
var chocolateCount = toBuyChocolates(52);
console.log("I will get " + chocolateCount + " chocolates");