import React, { useState } from "react";
import Item from "./Item";
import List from "../assets/List";

function App() {

  const [inputText, updateInputText] = useState("");

  function handelChange(e) {
    const { value } = e.target
    updateInputText(value);
  };

  function handelClick() {
    List.push({
      id: List.length + 1,
      text: inputText,
    });
    updateInputText("");
  }

  function handelSubmit(e) {
    e.preventDefault();
  }

  return (
    <form onSubmit={handelSubmit}>
      <div className="container">
        <div className="heading">
          <h1>To-Do List</h1>
        </div>

        <div className="form">
          <input onChange={handelChange} type="text" value={inputText} />
          <button onClick={handelClick} type="submit">
            <span>Add</span>
          </button>
        </div>
        <div>
          <ul>
            {List.map((item) => {
              return (
                <Item
                  key={item.id}
                  text={item.text}
                />
              )
            })}
          </ul>
        </div>
      </div>
    </form>
  );
}

export default App;
