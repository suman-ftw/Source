import mongoose from "mongoose";
try {
  mongoose.connect('mongodb://localhost:27017/personDB')
    .then(() => console.log('Connected!'));
} catch (error) {
  console.log(error.message)
}


//! Defining a Model ....
const Schema = mongoose.Schema;
// const ObjectId = Schema.ObjectId;
// author: ObjectId,

const personSchema = new Schema({
  _id: Number,
  name: String,
  age: Number,
  date: String,
}, { versionKey: false });

//! use the model and create a object
const newDate = new Date().setFullYear();

const Person = mongoose.model("Person", personSchema, "persons");
const person = new Person({
  _id: 1,
  name: "Rick",
  age: 22,
  date: new Date().toLocaleDateString(),
});
person.save();


