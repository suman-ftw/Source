import { useState } from 'react'

function App() {

  const [showName, updateShowName] = useState({
    fname: "",
    lname: "",
    email: ""
  });
  const [fullName, setFullName] = useState({
    fname: "",
    lname: "",
    email: "",
  });

  function handelChange(event) {
    const { name, value } = event.target;

    if (name == "fName") {
      setFullName((previousValue) => {
        return ({
          fname: value,
          lname: previousValue.lname,
          email: previousValue.email
        })
      })
    } else if (name == "lName") {
      setFullName((previousValue) => {
        return ({
          lname: value,
          fname: previousValue.fname,
          email: previousValue.email
        })
      })
    } else if (name == "email") {
      setFullName((previousValue) => {
        return ({
          email: value,
          fname: previousValue.fname,
          lname: previousValue.lname
        })
      })
    }
  }
  function handelClick() {
    updateShowName({ fname: fullName.fname, lname: fullName.lname, email: fullName.email });
  }
  function handelSubmit(event) {
    event.preventDefault();
  }


  return (
    <div className="container">
      <h1>
        Hello {showName.fname} {showName.lname}
      </h1>
      <p>{showName.email}</p>
      
      <form onSubmit={handelSubmit}>
        <input
          onChange={handelChange}
          name="fName"
          placeholder="First Name"
          value={fullName.fname}
        />
        <input
          onChange={handelChange}
          name="lName"
          placeholder="Last Name"
          value={fullName.lname}
        />
        <input onChange={handelChange}
          name="email" placeholder="Email"
          value={fullName.email}
        />
        <button
          onClick={handelClick} type="submit">Submit</button>
      </form>
    </div>
  );
}
export default App
