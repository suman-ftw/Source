import bodyparser from 'body-parser'
import express from 'express'
import pg from 'pg'

const db = new pg.Client({
    user: 'postgres',
    password: process.env.DB_PASSWORD || 'YOUR_DB_PASSWORD',
    database: 'authentication',
    host: 'localhost',
    port: 5432,
});
db.connect();

let newUser = {
    username: "user@example.com",
    password: "YOUR_PASSWORD"                                            //string value because varchar 
}

const port = 3000;
const app = express();
app.use(bodyparser.urlencoded({ extended: true }));
app.use(express.static("public"));

async function checkUser(newUser) {
    try {
        const result = await db.query("INSERT INTO secrets(username, password) VALUES($1, $2)", [newUser.username, newUser.password]);
        return "user created";
    } catch (error) {
        console.log(error.message);
        return "user already exists";
    }

}


app.get('/', async (req, res) => {
    res.render("home.ejs");
    console.log(newUser);
});

app.get('/register', async (req, res) => {
    res.render("register.ejs");
});

app.get('/login', async (req, res) => {
    res.render("login.ejs", {
        message: "Enter your email",
    });
});
app.post('/register', async (req, res) => {
    if (req.body.username == '') {
        console.log("no username");
    } else if (req.body.password == '') {
        console.log("no password");
    } else {
        newUser = {
            username: req.body.username,
            password: req.body.password
        };
        const output = await checkUser(newUser);
        console.log(output);
        res.render("home.ejs", {
            message: output,
        });
    }

});


app.post('/login', async (req, res) => {
    if (req.body.username != '' && req.body.password != '') {
        try {
            const result = await db.query(
                "SELECT * FROM secrets WHERE username = $1 AND password = $2",
                [req.body.username, req.body.password]);
            if (result.rowCount != 0) {
                res.render("secrets.ejs");
            } else {
                throw error;
            }
        } catch (error) {
            res.render("login.ejs", {
                message: "Username or email doesn't found",
            });
        }
    } else {
        res.render("login.ejs", {
            message: "Username or password field cannot be empty"
        });
    }
});

app.get('/logout', async (req, res)=> {
    res.redirect("/");
}); 
app.listen(port, () => {
    console.log(`Server is running at port: ${port}`);
});
