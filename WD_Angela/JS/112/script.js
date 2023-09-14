//# Get element by tag name
var listitems = document.getElementsByTagName("li");
listitems[0].style.color = "black";
listitems[2].style.color = "blue";


var imgMain = document.getElementsByTagName("img");
imgMain[0].style.transform = "scale(1.2)"
imgMain[0].style.marginBottom = "20px"


//# Get element by class
var items = document.getElementsByClassName("item");
items[0].style.color = "blue";


//# Get element by id
var hdn = document.getElementById("heading");
hdn.style.color = "darkred";

//# Select element by querySelctor
var firstdiv = document.querySelector("body > div:nth-child(2)");
firstdiv.style.backgroundColor = "grey";


//# Select all elements by querySelctor
var allItems = document.querySelectorAll(".item");
items[8].style.borderBottom = "5px solid red";