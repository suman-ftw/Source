let randomNumber1 = Math.floor((Math.random() * 6) + 1) ;
let randomNumber2 = Math.floor((Math.random() * 6) + 1) ;

let randomSource1 = "./images/dice" + randomNumber1 + ".png";
let randomSource2 = "./images/dice" + randomNumber2 + ".png";

document.querySelectorAll("img")[0].setAttribute("src", randomSource1);
document.querySelectorAll("img")[1].setAttribute("src", randomSource2);

let heading = document.querySelector("h1");

if (randomNumber1 > randomNumber2) {
    heading.innerHTML = "🎊 Player 1 wins"  
}
else if (randomNumber1 == randomNumber2) {
    heading.innerHTML = "Draw 🤣"  
}
else {
    heading.innerHTML = "Player 2 wins 🎊"  
}