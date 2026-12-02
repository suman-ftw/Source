import express from "express";
import bodyParser from "body-parser";
import pg from "pg"

const app = express();
const port = 3000;

app.use(bodyParser.urlencoded({ extended: true }));
app.use(express.static("public"));

const db = new pg.Client({
  user: "postgres",
  database: "World",
  host: "localhost",
  port: 5432,
  password: process.env.DB_PASSWORD || "YOUR_DB_PASSWORD",
});
db.connect();


//If we declare a function async then we can use stop of the control the flow of a function
async function checkVisisted() {
  const result = await db.query("SELECT country_code FROM visited_countries");

  let countries = [];     // push their contry code in countries array

  // for each element found from database into result 
  result.rows.forEach((country) => {
    countries.push(country.country_code);
  });

  //Prints the value to string
  console.log(countries.toString());
  return countries;   //and then return the countries array;
}

//Get home page
app.get("/", async (req, res) => {

  const countries = await checkVisisted();
  res.render("index.ejs", { countries: countries, total: countries.length });

});

// Insert new country
app.post("/add", async (req, res) => {
  const input = req.body["country"];

  //sending input and checking the match taking the country_code
  try {
    const result = await db.query(
      "SELECT country_code FROM countries WHERE LOWER(country_name) LIKE '%' || $1 || '%'", 
      [input.toLowerCase()]
    );
    const data = result.rows[0];    //#Error will generate here
    const countryCode = data.country_code;
    //if the result row length is not equals zero
    // if (result.rows.length !== 0) { }
    try {
      await db.query("INSERT INTO visited_countries (country_code) VALUES ($1)", [countryCode]);  //insert contry_code into visited_contry table
      res.redirect("/");  //only redirect when got the value

    } catch (error) {
      const countries = await checkVisisted();
      res.render("index.ejs", {
        countries: countries,
        total: countries.length,
        error: "Country has already been added, try again.",
      });
    }

  //* If the country name entered doesn't exist
  } catch (error) {                 //# Error handeling will happen here 
    const countries = await checkVisisted();
    res.render("index.ejs", {
      countries: countries,
      total: countries.length,
      error: "Please enter a valid country name",
    });
  }
});

app.listen(port, () => {
  console.log(`Server running on http://localhost:${port}`);
});
