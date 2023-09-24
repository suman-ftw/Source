//function to generate random number
function ranFunc() {
    return Math.floor(Math.random() * 4)
}

//selcting each and every color squares
const greenBtn = $(".green")
const redBtn = $(".red")
const yellowBtn = $(".yellow")
const blueBtn = $(".blue")
const doc = $(document);

var levelTitle = $("#level-title");
var levelnumber = 0;
var ranArr = [];    //*storing random number 
var userArr = [];   //* user array to store user input
var ranNum;
let flag = true;
var gameOver = new Audio("./sounds/wrong.mp3");


//@ function for playing audio....
function soundAndClick(n) {
    switch (n) {
        case 0:
            const audio1 = new Audio("./sounds/green.mp3")
            audio1.play()
            greenBtn.addClass("pressed");
            setTimeout(() => {
                greenBtn.removeClass("pressed");
            }, 100);
            break;
        case 1:
            const audio2 = new Audio("./sounds/red.mp3")
            audio2.play()
            redBtn.addClass("pressed");
            setTimeout(() => {
                redBtn.removeClass("pressed");
            }, 100);
            break;
        case 2:
            const audio3 = new Audio("./sounds/yellow.mp3")
            audio3.play()
            yellowBtn.addClass("pressed");
            setTimeout(() => {
                yellowBtn.removeClass("pressed");
            }, 100);
            break;
        case 3:
            const audio4 = new Audio("./sounds/blue.mp3")
            audio4.play();
            blueBtn.addClass("pressed");
            setTimeout(() => {
                blueBtn.removeClass("pressed");
            }, 100);
            break;
        default:
            alert("no audio")
            break;
    }
}

//@ for keyboard clicks
doc.keydown((event) => {
    levelTitle.text("Level " + levelnumber);

    if (flag === true) {
        autoClick();
        flag = false;
    }
    else {
        console.log(event.key);
    }
});

//@ For automatic Click
function autoClick() {
    userArr = [];       //* cleaned user array
    levelnumber++;      //* Incremented level
    ranNum = ranFunc();     //* stores a random number everytime called


    switch (ranNum) {
        case 0:
            greenBtn.click();
            soundAndClick(0);
            ranArr.push(ranNum);
            break;
        case 1:
            redBtn.click();
            soundAndClick(1);
            ranArr.push(ranNum);
            break;
        case 2:
            yellowBtn.click();
            soundAndClick(2);
            ranArr.push(ranNum);
            break;
        case 3:
            blueBtn.click();
            soundAndClick(3);
            ranArr.push(ranNum);
            break;
        default:
            console.log("Autoclick default parameter hit");
            break;
    }
}

//@ For user clicks .... 
function userInput() {

    greenBtn.on("click", function () {
        soundAndClick(0);
        userArr.push(0)
        WinOrnot(userArr.length - 1);
    })

    redBtn.on("click", function () {
        soundAndClick(1);
        userArr.push(1)
        WinOrnot(userArr.length - 1);
    })

    yellowBtn.on("click", function () {
        soundAndClick(2);
        userArr.push(2);
        WinOrnot(userArr.length - 1);
    })
    blueBtn.on("click", function () {
        soundAndClick(3);
        userArr.push(3);
        WinOrnot(userArr.length - 1);
    })

}

//@ Defining win status 
function WinOrnot(input) {

    if (ranArr[input] === userArr[input]) {

        if (userArr.length === ranArr.length) {
            setTimeout(() => {
                autoClick();
            }, 1000);
            console.log("success");
        }
    }
    else {
        console.log("wrong");
        gameIsover();                               // Then called gameover
        startAgain();
    }

}

//@ If wrong input happens
function gameIsover() {
    gameOver.play();
    levelTitle.text("Game Over, Press Any key to Restart");
    doc.addClass("game-over");

    setTimeout(() => {
        doc.removeClass("game-over");
    }, 200);
}

//@ start again functon
function startAgain() {
    ranArr = [];
    flag = true;
    levelnumber = 1;
}