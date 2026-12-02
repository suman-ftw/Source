import express from "express";
import bodyParser from "body-parser";
import pg from "pg"


const app = express();
const port = 3000;
const db = new pg.Client({
  user: "postgres",
  password: process.env.DB_PASSWORD || "YOUR_DB_PASSWORD",
  host: "localhost",
  database: "permalist",
  port: 5432,
});

app.use(bodyParser.urlencoded({ extended: true }));
app.use(express.static("public"));

// let items = [
//   { id: 1, title: "Buy milk" },
//   { id: 2, title: "Finish homework" },
// ];
db.connect();

async function getAllItems() {
  const result = await db.query("SELECT * FROM items ORDER BY id ASC");
  return result.rows;
}

app.get("/", async (req, res) => {
  const items = await getAllItems();

  res.render("index.ejs", {
    listTitle: "Today",
    listItems: items,
  });
});

app.post("/add", (req, res) => {
  const item = req.body.newItem;
  try {
    if (item == '') {
      throw error;
    } else {
      db.query("INSERT INTO items (title) VALUES($1)", [item]);
    }
  } catch (error) {
    console.log("ITEM CAN'T BE EMPTY");
  }

  res.redirect("/");
});

app.post("/edit", (req, res) => {
  const input = req.body;
  
  if(input.updatedItemTitle == '') {
    console.log("Item is empty");
  } else {
    db.query("UPDATE items SET title = $1 WHERE id = $2 ", 
    [input.updatedItemTitle, input.updatedItemId]);
  }
 

  res.redirect("/");
});

app.post("/delete", (req, res) => {
  db.query("DELETE FROM items WHERE id = $1", [req.body.deleteItemId])
  res.redirect("/");
});

app.listen(port, () => {
  console.log(`Server running on port ${port}`);
});
