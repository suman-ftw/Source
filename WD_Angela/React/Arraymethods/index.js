import emojipedia from "./emojipedia.js";

let concatinated_word = [];
emojipedia.forEach(function(quote) {
   concatinated_word.push(quote.meaning.substring(0, 100));
})
console.log(concatinated_word);

const concatinatedWord = emojipedia.map(function(emoji){
    return emoji.meaning.substring(0, 99);
})
console.log(concatinatedWord);