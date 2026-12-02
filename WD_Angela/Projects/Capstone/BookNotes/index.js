import bodyparser from 'body-parser'
import express from 'express'
import pg from 'pg'

const db = new pg.Client({
    user: 'postgres', 
    password: process.env.DB_PASSWORD || 'YOUR_DB_PASSWORD', 
    database: '', 
    host: 'localhost', 
    port: 5432, 
});
db.connect();


const port = 3000;
const app = express();
app.use(bodyparser.urlencoded({extended: true}));
app.use(express.static("public"));

app.listen(port, ()=> {
    console.log(`Server is running at port: ${port}`);
});

app.get('/', async (req, res)=> {
    res.render("index.ejs");
});

app.post('/submit', async (req, res)=> {
    res.send("You are shit");
}); 