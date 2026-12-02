import express from "express";
import bodyParser from "body-parser";
import pg from "pg";

const app = express();
const port = 3000;

const db = new pg.Client({
  user: "postgres",
  host: "localhost",
  database: "World",
  password: process.env.DB_PASSWORD || "YOUR_DB_PASSWORD",
  port: 5432,
});
db.connect();

app.use(bodyParser.urlencoded({ extended: true }));
app.use(express.static("public"));

let currentUserId = 1;

async function checkVisisted(currentUserId) {
  const result = await db.query(
    "SELECT country_code FROM visited_countries WHERE user_id = $1",
    [currentUserId]);
  let countries = [];

  result.rows.forEach((country) => {
    countries.push(country.country_code);     //and then return the countries array;
  });
  return countries;
}

// Returns the color of the user
async function checkColor(input) {
  const result = await db.query(
    "SELECT color FROM users WHERE users.id = $1",
    [input]
  );

  let color = result.rows[0].color;
  return color;
}

// Send the full list of users
async function checkAllUser() {
  const result = await db.query(
    "SELECT * FROM users"
  );
  let users = [];

  users = result.rows;
  return users;
}

//Get home page
app.get("/", async (req, res) => {

  const users = await checkAllUser();
  const countries = await checkVisisted(currentUserId);
  const userColor = await checkColor(currentUserId);


  res.render("index.ejs", {
    countries: countries,
    total: countries.length,
    users: users,                             //list of users that are shown in the top
    color: userColor,
  });
});

// Insert new country
app.post("/add", async (req, res) => {

  const input = req.body["country"];

  if (input == '') {
    const countries = await checkVisisted(currentUserId);
    const userColor = await checkColor(currentUserId);
    const users = await checkAllUser();

    res.render("index.ejs", {
      countries: countries,
      total: countries.length,
      users: users,                             
      color: userColor,
      error: "Country name can't be empty, please enter a name.",
    });

  } else {
    //sending input and checking the match taking the country_code
    try {
      const result = await db.query(
        "SELECT country_code FROM countries WHERE LOWER(country_name) LIKE '%' || $1 || '%';",
        [input.toLowerCase()]
      );

      const data = result.rows[0];                          //#Error will generate here
      const countryCode = data.country_code;

      try {
        await db.query(
          "INSERT INTO visited_countries (country_code, user_id) VALUES ($1, $2)",
          [countryCode, currentUserId]
        );
        res.redirect("/");

        //*This error: If there is not country with this name
      } catch (error) {

        const countries = await checkVisisted(currentUserId);
        const userColor = await checkColor(currentUserId);
        const users = await checkAllUser();


        res.render("index.ejs", {
          countries: countries,
          total: countries.length,
          users: users,                             //list of users that are shown in the top
          color: userColor,
          error: "Country has already been added, try again.",
        });
      }

      //*This error: If the country name entered doesn't exist
    } catch (error) {
      const countries = await checkVisisted(currentUserId);
      const userColor = await checkColor(currentUserId);
      const users = await checkAllUser();

      res.render("index.ejs", {
        countries: countries,
        total: countries.length,
        users: users,                             //list of users that are shown in the top
        color: userColor,
        error: "Please enter a valid country name.",
      });
    }

  }
});

app.post("/user", async (req, res) => {
  /* If there is a request to create new user render the new.ejs
  else update the currentUserId */

  if (req.body.add) {
    res.render("new.ejs");

  } else {
    let userid = req.body.user;                       //The user id who clicked his id
    currentUserId = userid;                           // Who clicked it
    res.redirect("/");
  }

});

app.post("/new", async (req, res) => {
  const input = req.body;

  console.log(input);

  if(input.name == '') {
    res.render("new.ejs", {
      error: "Please enter name and choose color",
    });

  } else if (input.color == undefined) {
    res.render("new.ejs", {
      error: "Please choose a color",
    });

  } else {
    const userName = input.name;
    const userColor = input.color;
    const userId = await db.query(
      "INSERT INTO users(name, color) VALUES($1, $2) RETURNING id", 
    [userName, userColor]);

    currentUserId = userId.rows[0].id;
    res.redirect("/");
  }
  

  //Hint: The RETURNING keyword can return the data that was inserted.
  //https://www.postgresql.org/docs/current/dml-returning.html
});

app.listen(port, () => {
  console.log(`Server running on http://localhost:${port}`);
});
