const fs = require("fs");
fs.writeFile('me', "fuck you bitch", (err) => {                                                         //for writing a file 
    if (err) throw err;
}); 

const fs = require("fs");
fs.readFile('./message.txt', 'utf-8', (err, data) => {                                                  //for reading a file
    if (err) throw err;                                                                                     
    console.log(data);
  }); 