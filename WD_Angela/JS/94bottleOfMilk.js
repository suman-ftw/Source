function bottleToGet(money){                //takes money input
    var bottle = 1.5;                       //per bottle priced 1.5rs
    var bottles = money / bottle;           //bottles we get = money divided by 1bottle price
    console.log("Your got " + bottles + " bottles");
}

// bottleToGet(12);

function penToGet(money){
    var pen = 2;
    var pens = money / pen;
    console.log("You will get " + pens + " pens");
}

// penToGet(20);


function booksToGet(money){
    let book = 1.5;
    let books = money / book;
    console.log("You will get " + Math.floor(books) + " books")
}
booksToGet(16);