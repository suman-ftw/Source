import mongoose from "mongoose";
try {
  mongoose.connect('mongodb://localhost:27017/fruitsDB')
    .then(() => console.log('Connected!'));
} catch (error) {
  console.log(error.message)
}

const Schema = mongoose.Schema;

//! Creating a schema ...
const fruitSchema = new Schema({
  _id: Number,
  name: String,
  review: String,
  date: String,
}, { versionKey: false });

//! Defining a Model ....
const newDate = new Date().setFullYear();
const Fruit = mongoose.model("Fruit", fruitSchema);

//! use the model and create a object
const Apple = new Fruit({
  _id: 1,
  name: "Apple",
  review: "So round so tasty just loved it",
  date: new Date().toLocaleDateString(),
});
const Banana = new Fruit({
  _id: 2,
  name: "Banana",
  review: "Awesome big and tasty banana",
  date: new Date().toLocaleDateString(),
});
const Orange = new Fruit({
  _id: 3,
  name: "Orange",
  review: "So juicy so delicious",
  date: new Date().toLocaleDateString(),
});

try {
  await Fruit.insertMany([Apple, Banana, Orange])
    .then("Fruits are added")
} catch (error) {
  console.log(error);
}
// async function fetchDataProcess() {
//   const value = await Fruit.find({});
//   console.log(value);
//   for (let i = 0; i < 3; i++) {
//     console.log(value[i]);
//   }
// }
// await fetchDataProcess();
const values = await Fruit.find({});
values.forEach((value, index) => {
  console.log(value.name);
})

// try {
//   console.log(await Fruit.find({}));
// } catch (error) {
//   console.log(error.message);
// }




