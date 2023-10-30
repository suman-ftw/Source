const box = document.getElementsByClassName("box");
var boxFullorNot = [];

for (let i = 0; i < 9; i++) {
    box[i].addEventListener("click", () => {

        if (!hasIcon(box[i])) {
            append_i_X(box[i]);
            fadeAnimation(box[i]);      //adds animation
            colorBG(i);               //adds bacgroundcolor

            setTimeout(() => {
                if (boxFullorNot.length <= 7) {
                    automaticAdd();
                    // whoWon();
                } else {
                    console.log("Stack is full");
                    gameover();
                }

            }, 250);
        }

    });
}

//Generates a new number and adds a 'O' element
function automaticAdd() {
    const random = Math.floor(Math.random() * 9);

    //if not current index don't have icon then add
    if(!hasIcon(box[random])) {
        append_i_O(box[random]);
        animation2(box[random]);
    } else { 
        if(boxFullorNot.length < 9) {
            //else call again 
            automaticAdd();
        } else {
            //if condition true then out of recursion
            return;
        }
        
    }

}


//if parameter or box is not empty then returns - true
function hasIcon(box) {

    //box i element not empty means = full
    if (box.querySelector("i") !== null) {
        return true;
    } else {
        return false;
    }

}

//This function cretes new 'X' child element
//Takes "box[?]" element as input
function append_i_X(input) {
    let icon = document.createElement("i");
    icon.classList.add("fa-solid", "fa-x" , "opacity-zero");
    input.appendChild(icon);
    boxFullorNot.push(input);
}

//Takes "box[?]" element as input
//This function cretes new 'O' child element 
function append_i_O(input) {
    let icon = document.createElement("i");
    icon.classList.add("fa-solid", "fa-o", "opacity-zero");
    input.appendChild(icon);
    boxFullorNot.push(input);
}


//This function animates objects that gets passed in it's parameter
function fadeAnimation(input){ 
    let id = input.id;
    let boxy = $(`#${id} i`);

    boxy.on("click", function() {
        $(this).fadeOut();
        $(this).removeClass("opacity-zero");
        setTimeout(() => {
            $(this).fadeIn();
        }, 10);

    });

    boxy.click();
}


//Takes input and animates that object
//Object must have to be a box
function animation2(input) {
    let id = input.id;
    let boxy = $(`#${id} i`);

    boxy.on("click", function() {
        setTimeout(() => {
            $(this).animate({scale: 1, opacity: 1});
        }, 500);
    });
    boxy.click();

}

//adds dropshadow in the backgrund
function colorBG(input){
    box[input].classList.add("click-bg");
    setTimeout(() => {
        box[input].classList.remove("click-bg");
    }, 200);
}


// if not gameover then add 'o' element else not
function whoWon() {

    const box1 = document.querySelector("#box1 i");
    if (box1 == null) {
        console.log("Box1 is empty")
    } else {
        setTimeout(() => {
            const box1Status = box1.classList.contains('fa-x'); // true
            if (box1Status == true) {
                console.log(true);
            }
            else if (box1Status == false) {
                console.log(false);
            }
        }, 100);
    }


    // console.log(`box1 status ${box1Status}`);
   
}


function gameover() {
    let child = document.querySelectorAll(".box i");

    for (let i = 0; i < 9; i++) {
        box[i].removeChild(child[i]);
    }

    //box length goes to zero
    boxFullorNot = [];
}
