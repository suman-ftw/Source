function videoAnimation() {
    var videoCon = document.querySelector(".video-container");
    var playbtn = document.getElementById("play");

    videoCon.addEventListener("mouseenter", () => {
        gsap.to(playbtn, {
            scale: 1,
            opacity: 1
        })
    })
    videoCon.addEventListener("mouseleave", () => {
        gsap.to(playbtn, {
            scale: 0,
            opacity: 0
        })
    })
    videoCon.addEventListener("mousemove", (dets) => {
        gsap.to(playbtn, {
            left: dets.x - 70,
            top: dets.y - 30
        })
    })
}
videoAnimation();

function loadAnimation() {
    gsap.from("#page1 h1", {
        y: 100,
        opacity: 0,
        delay: 0.5,
        duration: 0.9,
        stagger: 0.3
    })
    gsap.from("#page1 .video-container", {
        scale: 0.9,
        opacity: 0,
        delay: 1.5,
        duration: 0.5,
    })
}

loadAnimation();

const scroll = new LocomotiveScroll({
    el: document.querySelector('.main'),
    smooth: true
});