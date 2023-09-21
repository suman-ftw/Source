//function to generate random number
function ranFunc() {
    return Math.floor(Math.random() * 4)
}

//selcting each and every color squares
const greenBtn = $(".green")
const redBtn = $(".red")
const yellowBtn = $(".yellow")
const blueBtn = $(".blue")
const body = $("body");

var levelTitle = $("#level-title");
var levelnumber = 1;
var ranNum;
var startFlag = 1;

start();

//# function for playing audio....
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



//@ To start the game ..........
function start() {
    let flag = 1;
    ranNum = ranFunc();  //* stores a random number

    body.keydown((event) => {
        levelTitle.text("Level " + levelnumber);

        if (flag === 1) {
            autoClick(ranNum);
            flag++;
        }
        else {
            console.log(event.key);
        }
    });
}


var ranArr = [];    //*storing random number 

//@ For automatic Click
function autoClick() {
    ranNum = ranFunc();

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
    userInput();            //! Allows user to input after autoclick
}

//* user array to store user input
var userArr = [];

//@ For user clicks .... 
function userInput() {

    greenBtn.on("click", function () {
        soundAndClick(0);
        userArr.push(0)
        WinOrnot();
    })

    redBtn.on("click", function () {
        soundAndClick(1);
        userArr.push(1)
        WinOrnot();
    })

    yellowBtn.on("click", function () {
        soundAndClick(2);
        userArr.push(2);
        WinOrnot();
    })
    blueBtn.on("click", function () {
        soundAndClick(3);
        userArr.push(3);
        WinOrnot();
    })

}


var gameOver = new Audio("./sounds/wrong.mp3");


//# Defining win status 
function WinOrnot() {

    if (ranArr.length == userArr.length) {
        levelnumber++;
        levelTitle.text("Level " + levelnumber);
        autoClick();
    }
    for (var i = 0; i < arr1.length; i++) {
        if (ranArr[i] == userArr[i]) {
            autoClick();
        }
    }
    gameIsover();
}


function gameIsover(){
    gameOver.play();
    levelTitle.text("Game Over, Press Any key to Restart");

    body.addClass("game-over");
    setTimeout(() => {
        body.removeClass("game-over");
    }, 100);
    start();            //! Again Launch the code to start
}