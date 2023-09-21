console.log($("h1").css("font-family"))             //Getting a property
var heading = $("h1").css("font-family", "cursive")

heading.addClass("font-size");          //adds class
heading.removeClass("font-size");       //removes class

heading.addClass("light-color dark-color");


//checks if the particular document have this class returns ture or false
console.log(heading.hasClass("font-size"));