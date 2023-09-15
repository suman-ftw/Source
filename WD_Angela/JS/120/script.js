var heroImg = document.querySelector("img");
var btn = document.getElementsByTagName("button");

btn[0].addEventListener("click", function () {
    heroImg.classList.toggle("hide");           //$ toggles hide class on a click event 
})

var boxY = document.getElementById("box");
function colorAdded() {             //* made a function to add color
   boxY.classList.add("color");                        //$ adds color class
   return "added color"
}

function colorRemoved () {          //* made a function to remove color
    boxY.classList.remove("color");         //$ removes color class  
    return "removed color"
}
