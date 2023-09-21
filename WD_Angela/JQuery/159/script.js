$("h1").addClass("m-top h1-color m-btm");


//hide
$(".btn-1").on("click", function(){
    $("h1").hide();
})

//show
$(".btn-2").on("click", function(){
    $("h1").show();
})


//toggle hide show
$(".btn-3").on("click", function(){
    $("h1").toggle();
})


//fade-out means slow disappearence
$(".btn-4").on("click", function(){
    $("h1").fadeOut();
})

//fade-in means slow appearence
$(".btn-5").on("click", function(){
    $("h1").fadeIn();
})

//fade-toggle means slow appearence and disappearence
$(".btn-6").on("click", function(){
    $("h1").fadeToggle();
})

//slide up
$(".btn-7").on("click", function(){
    $("h1").slideUp();
})

//slide down
$(".btn-8").on("click", function(){
    $("h1").slideDown();
})

//slide toggle both slide down and slide up
$(".btn-9").on("click", function(){
    $("h1").slideToggle();
})

//adding cursiveness to h2 tag
$("h2").html("<i>Animation Tutorial</i>")


//own built animation
$(".btn-10").on("click", function(){
    $("h1").animate({opacity: 0.5});            
    $("h1").animate({marginLeft: "30%"});            
    //Animate function can only have numeric css values
    //like margin opacity padding and so on and 
    // "%40"  percentage have to be inside a string 
})


//Group of animate methods
$(".btn-11").on("click", function(){
    $("h1").slideUp().slideDown().animate({opacity: 1, marginLeft: 0});
})