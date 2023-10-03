//To see how the final website should work, run "node solution.js".
//Make sure you have installed all the dependencies with "npm i".
//The password is ILoveProgramming
import express from "express";
import { fileURLToPath } from "url";
import { dirname } from "path";
import bodyParser from "body-parser";

const app = express();
const __dirname = dirname(fileURLToPath(import.meta.url));
const port = 3000;
var passkey = "";

app.use(bodyParser.urlencoded({extended: true}));

function check ( req, res, next) {
    passkey = req.body["password"];
    next();
}
app.use(check);

app.get("/", (req, res) => {
    res.sendFile(__dirname + "/public/index.html");
})

app.post("/check", (req, res) => {
    if(passkey == "ILoveProgramming") {
        res.sendFile(__dirname + "/public/secret.html");
    }
    else {
        res.sendFile(__dirname + "/public/index.html");
        console.log(req.body);
        //Alternatively res.redirect("/");
    }
})

app.listen(port, () => {
    console.log(`Listening on port ${port}`);
})
