var boxHeight = document.querySelectorAll("#box1, #box2, #box3");
boxHeight[0].classList.add("box");
boxHeight[1].classList.add("box");
boxHeight[2].classList.add("box");

var google_anchor = document.querySelector("#box3 > a ");
console.log(google_anchor.attributes);       //!shows how many attributes are there
console.log(google_anchor.getAttribute("href"));        //!show the value of a particular attribute passed inside

var pTag = document.querySelector("p");
pTag.addEventListener("click", function(){
    google_anchor.setAttribute("href", "https://www.google.com/search?q=google+in+1998&rlz=1C1CHBF_enIN1066IN1066&oq=goo&aqs=chrome.0.69i59j46i39i650j69i59l2j46i20i131i199i263i433i465i512j69i59j69i57j0i20i131i263i433i512j0i131i433i512l2.3094j0j15&sourceid=chrome&ie=UTF-8#cobssid=s");

    google_anchor.textContent = "Google1998";
    boxHeight[2].style.backgroundColor = "#85FFBD";

})

var btn = document.querySelector("button");
btn.addEventListener("click",function(){
    google_anchor.setAttribute("href", "http://google.com");
    google_anchor.textContent = "google.com";
    boxHeight[2].style.backgroundColor = "#D9AFD9";
})