function fun() {
    let a = 2;
    let b = "2";

    if (a == b) {                   //two equal doesn't care about datatype
        console.log("fun true");
    } else {
        console.log("fun false");
    }
}


function fun2() {
    let a = 2;
    let b = "2";

    if (a === b) {                  //however tripple equal do care about datatype
        console.log("fun2 true");
    } else {
        console.log("fun2 false");
    }
}

fun();
fun2();