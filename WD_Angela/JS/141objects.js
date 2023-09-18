var employee = {
    name: "Komal",
    address: "Subhasganj",                                  //! Objects
    roll: 22,                                                   
    langKnown: ["English", "Tamil"]
}
var employee2 = {
    name: "Sham",
    address: "Kolkata",                                     //! Objects
    roll: 21,                                                   
    langKnown: ["English", "Hindi"]
}


//$ Constructive Function ....................

function Student (name, address, roll, langKnown, exam) {
    this.name = name;
    this.address = address;
    this.roll = roll;
    this.langKnown = langKnown;
    this.exam = function subject() {
        console.log("writing");
    }

}
var student1 = new Student ("Komal", "Subhasganj", 22, ["English", "Hindi"]);
console.log(student1.exam());