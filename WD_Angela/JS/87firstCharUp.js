// Create a varible to store name via prompt
var yourName = prompt("Enter your name");
// Capitalize the first letter of yourName

    //$ 1. Isolate the first letter
    var firstChar = yourName.slice(0,1);

    //$ 2. Turn the first char to uppercase
    var firstCharUp = firstChar.toUpperCase();

    //$ 3. Isolate the rest of the name
    var lastChracters = yourName.slice(1,yourName.length);
    
    //$ 3.1 Making last charcters to lowercase
        lastChracters = lastChracters.toLocaleLowerCase();     

    //$ 4. Concatinate firstChar with rest characters
    var finalName = firstCharUp + lastChracters;

//use the Capitalize version of their name to greet them using an alert
alert("Hello my name is Rick welcome to my WD course " + finalName);