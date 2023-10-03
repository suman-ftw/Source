import express from "express"
const app = express();
const port = 3000;

app.get("/", (req, res)=> {
    res.send("<h1>hello are you okay?</h1>");
})

app.get("/about",(req, res)=> {
    res.send("<h2> This is about page </h2>");
})
app.get("/contact",(req, res)=> {
    res.send("<h1> This is contact page </h1>");
})

app.listen(port, () => {
    console.log(`Port started on ${port}`);
})