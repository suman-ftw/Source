import React from "react";

function InputArea(props) {
  return (
    <div className="form">
      <input onChange={(e)=> {props.onChange(e)}} type="text" value={props.onInput}/>
      <button onClick={()=> {props.onClick()}}>
        <span>Add</span>
      </button>
    </div>
  );
}

export default InputArea;
