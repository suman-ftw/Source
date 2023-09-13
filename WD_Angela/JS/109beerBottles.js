function beer() {
    var numberOfBottles = 99;

    while (numberOfBottles >= 0) {

        var bottleWord = "bottles";

        if (numberOfBottles === 1) {
            bottleWord = "bottle";
            numberOfBottles = "no more";
        }
        console.log(numberOfBottles + " " + bottleWord + " of beer on the wall " + numberOfBottles + " " + bottleWord + " of beer.");
        numberOfBottles--;
        console.log("Take one down, pass it around, " + numberOfBottles + " " + bottleWord + " of beer on the wall.");
        
        
    }

}