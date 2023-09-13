// function isLeap(year) {
    
//     /**************Don't change the code above****************/    
        
//         //Write your code here.    
//     if ( year % 4 == 0 ) {
//         return "Leap year.";
        
//     } else if (year % 100 == 0){
//         return "Not leap year.";
        
//     } else if (year / 400 == 0 )
//     {
//         return "Not leap year.";
//     } else {
//         return "Not leap year.";
//     }
        
    
//     /**************Don't change the code below****************/    
    
//     }

function isLeap(year) {
    if (year % 4 === 0) {

        if ( year % 100 === 0) {

            if ( year % 400 === 0) {
                return "Leap year";
            }
            else {
                return "Not leap year";
            }
        }
        else {
            return "Leap year";
        }
    }
    else {
        return "Not leap year";
    }
}
year = prompt("Enter a year to check wheater it is leap year or not");
printYear = isLeap(year);
alert("Your year is " + printYear);