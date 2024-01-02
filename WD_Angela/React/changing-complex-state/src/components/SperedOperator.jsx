import React, { useState } from "react";

function SperedOperator() {
  const [inputValue, setInputValue] = useState({
    fName: "",
    lName: "",
    email: "",
  });
  const [contact, setContact] = useState({
    fName: "",
    lName: "",
    email: "",
  });

  function handelChange(event) {
    const { name, value } = event.target;
    setInputValue(previousValue => {
      return { ...previousValue, [name]: value }
    });

  }

  function handelClick() {
    setContact({
      fName: inputValue.fName,
      lName: inputValue.lName,
      email: inputValue.email
    });
  }
  function handelSubmit(e) {
    e.preventDefault();
  }

  return (
    <div className="container">
      <h1>
        Hello {contact.fName} {contact.lName}
      </h1>
      <p>{contact.email}</p>

      <form onSubmit={handelSubmit}>
        <input
          onChange={handelChange}
          name="fName"
          placeholder="First Name"
          value={inputValue.fName}
        />
        <input
          onChange={handelChange}
          name="lName"
          placeholder="Last Name"
          value={inputValue.lName}
        />
        <input
          onChange={handelChange}
          name="email"
          placeholder="Email"
          value={inputValue.email}
        />
        <button type="submit" onClick={handelClick}>
          Submit
        </button>
      </form>
    </div>
  );
}

export default SperedOperator;
