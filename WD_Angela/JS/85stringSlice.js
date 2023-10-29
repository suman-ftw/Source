var myName = "Rick dutta";
//           01234

// console.log(myName.slice(0,1));
// console.log(myName.slice(0,2));
// console.log(myName.slice(4,10));
// console.log(myName.slice(0,10));

// alert(prompt("Enter your characters: ").slice(0,140));

let animalsArray = ["dog", "cat", "hen", "ant", "cobra"];
//!                                start       end


animalsArray =          [  "dog",   "cat",  "hen",   "ant",    "cobra"    ];
//*                       ^       ^        ^        ^         ^         ^
//*                       |       |        |        |         |         |
//*                       |       |        |        |         |         |
//# acceding order        0       1        2        3         4         5
//# decending order      -5      -4       -3       -2        -1         0

//!                                 start       end
console.log(animalsArray.slice(      0     ,    -2      ));