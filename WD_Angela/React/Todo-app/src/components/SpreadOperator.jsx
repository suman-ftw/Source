import React, { useState } from "react";
import Item from "./Item";

function SpreadOparator() {

  const [inputText, setInputText] = useState("");
  const [items, SetItems] = useState([]);


  function handelChange(event) {
    const { value } = event.target;
    setInputText(value);
  }

  function handelClick() {
    SetItems((previousItems) => {
      return [...previousItems, inputText]
    });
    setInputText("");
  }

  function deleteItem(id) {
    SetItems((previousItems) => {
      return previousItems.filter((item, index) => {
        return index !== id
      })
    })
  }

  return (
    <div className="container">
      <div className="heading">
        <h1>To-Do List</h1>
      </div>
      <div className="form">
        <input onChange={handelChange} type="text" value={inputText} />
        <button onClick={handelClick}>
          <span>Add</span>
        </button>
      </div>
      <div>
        <ul>
          {
            items.map((item, index) =>
              <Item
                key={index}
                id={index}
                text={item}
                onChecked={deleteItem}
              />
            )}
        </ul>
      </div>
    </div>
  );
}

export default SpreadOparator;
