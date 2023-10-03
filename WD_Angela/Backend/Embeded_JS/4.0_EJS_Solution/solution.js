import express from "express"

const app = express();
const port = 3000;

app.get("/", (req, res) => {
    const today = new Date();

    const dayNum = today.getDay()           //getday() will generate a number between 0 to 6 where 0 means sunday 6 means saturday

    let dayType = "a weekend"
    let advice = "it's time to have some fun";

    if (dayNum > 0 && dayNum < 6) {
        dayType = "a weekday";
        advice = "it's time to work hard";
    }


    res.render("solution.ejs", {
        dayTypeEjs: dayType,
        adviceEjs: advice,                          //created two objects to use at ejs file
    });

});



app.listen(port, ()=> {
    console.log(`Listening on port ${port}`);
})