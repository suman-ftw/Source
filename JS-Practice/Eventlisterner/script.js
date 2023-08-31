var a = document.querySelector("h1")
console.log(a)
a.innerHTML = "hello vro how are you"

a.style.backgroundColor = "purple"

let b = 0
a.addEventListener("click", function(){
     if (b == 0) {
        coloron()
        b ++;
    } else {
        coloroff()
        b --;
    }
})


function coloron() {
    a.style.color = "blueviolet"
    a.style.backgroundColor = "black"
}
function coloroff() {
    a.style.color = "white"
    a.style.backgroundColor = "purple"
}