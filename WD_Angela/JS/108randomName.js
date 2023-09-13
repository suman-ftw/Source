function whosPaying(names) {

    var names = ["Komal", "Shila", "Koyel", "Rick", "Kumkum"];
    var numOfPeoples = names.length;
    var randomPersonPosition = Math.floor(Math.random() * numOfPeoples);
    var randomPerson = names[randomPersonPosition];

    return randomPerson + " is going to buy lunch today!";
}
var personName = whosPaying("kalu", "Roma", "Soma", "koyel", "shila");

console.log(personName);