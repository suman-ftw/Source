const box1 = document.getElementById("box1");
const box = document.getElementsByClassName("box");

for (let i = 0; i < 9; i++) {
    box[i].addEventListener("click", () => {

        if(!hasIcon(box[i])) {
            appendChild(box[i]);
        }

    });
}



function hasIcon(box) {

    if (box.querySelector("i") !== null ) {
        return true;
    } else {
        return false;
    }


}



function appendChild(input) {
    let icon = document.createElement("i"); 
    icon.classList.add("fa-solid", "fa-x");
    input.appendChild(icon);
}
