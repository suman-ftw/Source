const box1 = document.getElementById("box1");
const box = document.getElementsByClassName("box");

for (let i = 0; i < 9; i++) {
    box[i].addEventListener("click", () => {

        if(!hasIcon(box[i])) {
            appendChildX(box[i]);
            automaticAdd();
        }

    });
}

//Generates a new number and adds a 'O' element
function automaticAdd() {
    let random = Math.floor(Math.random() * 9)
    appendChildO(box[random]);
}

function hasIcon(box) {

    if (box.querySelector("i") !== null ) {
        return true;
    } else {
        return false;
    }

}


//This function cretes new 'X' child element 
function appendChildX(input) {
    let icon = document.createElement("i"); 
    icon.classList.add("fa-solid", "fa-x");
    input.appendChild(icon);
}
//This function cretes new 'O' child element 
function appendChildO(input) {
    let icon = document.createElement("i"); 
    icon.classList.add("fa-solid", "fa-o");
    input.appendChild(icon);
}
