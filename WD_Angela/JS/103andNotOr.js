
function fun() {

    var a = 22;
    var b = 33;
    var c = 22;
    var d = 33;
    
    if (a === c && b === d) {
        console.log("true");
    } else {
        console.log("false ");
    }

}


function fun2() {
    var a = 22;
    var b = 33;
    var c = 22;
    var d = 33;
    
    if (a === c || b === a) {
        console.log("true");
    } else {
        console.log("false ");
    }
}



fun2();