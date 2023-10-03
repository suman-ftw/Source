import express from "express";
import bodyParser from "body-parser";
import { fileURLToPath } from "url";
import { dirname } from "path";

const app = express();
const port = 3000;
const __dirname = dirname(fileURLToPath(import.meta.url));
var day = "";

app.use(bodyParser.urlencoded({extended: true}));           //  Mounted body parser

app.get("/", (req, res) => {
    res.render( __dirname  + "/public/index.ejs");
    {day: day1}
})


let curDate = new Date();
let d = curDate.getDate();
let m = curDate.getMonth() + 1;
let y = curDate.getFullYear();

const birthday = new Date(m + "/" + d + "/" + y);

const day1 = birthday.getDay();                         // Sunday - Saturday : 0 - 6

console.log(day1);                                      // Expected output: 2

app.listen(port, () => {
    console.log(`Listening on ${port}`);
})
