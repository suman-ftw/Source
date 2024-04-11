import { useEffect, useState } from "react";
import "./box.css";
import PropTypes from 'prop-types';

const Box = (props) => {

  const { c, newId } = props;
  let newChildVal;
  // let gameMatrix = Array(9).fill(0);
  const [gameMatrix, setGameMatrix] = useState(Array(9).fill(0));
  console.log()

  function updateArray(childName, selectedBox) {
    const index = parseInt(selectedBox.id.charAt(3)) - 1;
    const childVal = childValue(childName);

    setGameMatrix(prevGameMatrix => {

      const newGameMatrix = [...prevGameMatrix];
      newGameMatrix[index] = childVal;
      return newGameMatrix;
    });
  }

  // function updateGameMatrix(gameMatrix, childVal, index) {
  //   const newGameMatrix = [...gameMatrix];
  //   newGameMatrix[index] = childVal;
  //   return newGameMatrix;
  // }

  function childValue(childName) {
    if (childName.classList.contains("fa-x")) {
      return 1;
    } else if (childName.classList.contains("fa-o")) {
      return 2;
    } else {
      return 5;
    }
  }

  function resetBoard() {
    const box = document.getElementsByClassName("box");
    for (let i = 0; i < 9; i++) {
      if (box[i].hasChildNodes()) {
        let id = box[i].id;
        let child = document.querySelector(`#${id} i`);
        box[i].removeChild(child);
      } else {
        console.log("not elements");
      }
    }
  }
  function createNewBox() {
    const random = Math.floor(Math.random() * 9 + 1);
    const newBox = document.getElementById(`box${random}`);
    return newBox;
  }
  function addElement(selectedBox) {
    const childCount = selectedBox.childElementCount;

    return {
      addX: () => {
        if (childCount < 1) {
          const childX = document.createElement("i");
          childX.classList.add("fa-x", "fa-solid");
          selectedBox.appendChild(childX)
          updateArray(childX, selectedBox);
          return true;
        } else {
          return false;
        }
      },
      addO: () => {
        if (childCount < 1) {
          const childO = document.createElement("i");
          childO.classList.add("fa-o", "fa-solid");
          selectedBox.appendChild(childO);
          updateArray(childO, selectedBox);
          return true;
        } else {
          return false;
        }

      }
    }
  }
  function autoAdd_O() {
    const newBox = createNewBox();
    try {
      if (addElement(newBox).addO())
        return
      else
        autoAdd_O();
    } catch (error) {
      setTimeout(() => {
        resetBoard();
        console.log("Removed");
      }, 1000);
    }

  }
  function handelClick(e) {
    const selectedBox = document.getElementById(e.target.id)
    if (addElement(selectedBox).addX()) {
      autoAdd_O();
    }
  }

  return (
    <div id={newId} className={c} onClick={(e) => handelClick(e)}></div>
  );
};

Box.propTypes = {
  newId: PropTypes.string.isRequired,
  c: PropTypes.string.isRequired,
};
export default Box;

