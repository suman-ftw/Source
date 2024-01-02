console.log("Hello Typescript");
let num: number = 22;
let age: number = 10;
if (age < 30) {
    age += 1;
} 
console.log(age);

//! Any type; We should avoid this any type as much as we can
let level;      
level = 0;
level = "a";
level = true;

function render(document: any) {
    console.log(document);
}


const numbers = [1, 2, 3, 'four', false];       //! Javascript arrays are dynamic
const numbers2: number[] = [3,3, 3];               

let anyType = [];                               //* empty array implied with anytype
anyType[0] = 1;
anyType[1] = "hello";

let book: string[] = ["eng", "ben", "his"]      //* If we don't anotate the array string type will be implied based on the values
book.forEach((sub)=> sub.slice(0, 1));        //* In typescript methods are automatically gets suggested based on the type. We don't get this in Javascipt           
