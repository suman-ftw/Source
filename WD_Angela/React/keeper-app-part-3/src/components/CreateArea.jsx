import React, { useState } from "react";
import AddIcon from '@mui/icons-material/Add';
import { Fab, Zoom } from "@mui/material";

function CreateArea(props) {

  const [input, setInput] = useState({
    title: "",
    content: ""
  });
  const [isClickedInput, setClickedInput] = useState(false);

  function handelChange(e) {
    const { value, name } = e.target;
    setInput((preValue) => {
      return { ...preValue, [name]: value }
    })
  }

  function handelClick(e) {
    props.onAdd(input);
    e.preventDefault();
    setInput({ title: "", content: "" });
  }

  function showInputField() {
    setClickedInput((true))
  }

  return (
    <div>
      <form className="create-note">

        {isClickedInput &&
          <input
            onChange={handelChange}
            name="title" placeholder="Title"
            value={input.title}
          />
        }
        <textarea
          onChange={handelChange}
          name="content" placeholder="Take a note..."
          rows={isClickedInput ? 3 : 1}
          value={input.content}
          onClick={showInputField}
        />
        <Zoom in={isClickedInput}>
          <Fab onClick={handelClick} color="primary" aria-label="add">
            <AddIcon />
          </Fab>
        </Zoom>
      </form>
    </div>
  );
}

export default CreateArea;
