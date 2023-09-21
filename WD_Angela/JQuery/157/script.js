$("button").click(function(){
    $("h1").css("color", "red");
    $("h1").html("This is a LOVELY DAY !");
})

$("input").keydown(function(event){
    console.log(event.key);
})


$("body").keydown(function(event){
    $("h1").text(event.key);
    $("h1").addClass("color-style");
})

$("h1").on("mouseover", function(){         //on mouse hover
    $("h1").css("color","blue");
})

$("h1").on("click", function(){             //after clicking
    setTimeout(function(){
        $("h1").css("color", "red");
    },700)
})