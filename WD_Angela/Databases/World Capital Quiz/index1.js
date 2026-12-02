import express from "express"
import bodyParser from "body-parser"
import pg from "pg"

const app = express();
const port = 3000;

app.use(bodyParser.urlencoded({extended: true}));
app.use(express.static("public"));

const db = new pg.Client({
    user: "postgres",
    database: "World",
    password: process.env.DB_PASSWORD || "YOUR_DB_PASSWORD",
    host: "localhost",
    port: 5432,
});

db.connect();

db.query("SELECT country, wheat_production FROM world_food WHERE wheat_production >= 20 ", (err, res) => {
    if (err) {
        console.log("Error executing query", err.stack);
    } else {
        console.log(res.rows);
    }
});


//~ Doubble pipe || means merge in Database
//Where starting is 'I'
db.query("SELECT country, rice_production FROM world_food WHERE country LIKE 'I' || '%' ", (err, res) => {
    if (err) {
        console.log("Error executing query", err.stack);
    } else {
        console.log(res.rows);
    }
}); 


//Where ending is 'a'
db.query("SELECT country, rice_production FROM world_food WHERE country LIKE '%' || 'a' ", (err, res) => {
    if (err) {
        console.log("Error executing query", err.stack);
    } else {
        console.log(res.rows);
    }
    db.end();
}); 


app.get("/", (req, res) => {
    res.send("Testing brother chill on");
});

app.listen(port, () => {
    console.log(`Server is running at port: ${port}`);
})