import Header from "./Header";
import Footer from "./Footer";
import Note from "./Note";
import CreateArea from "./CreateArea";
import React, { useState } from "react";

import { Tabs } from '@mui/base/Tabs';
import { TabsList } from '@mui/base/TabsList';
import { TabPanel } from '@mui/base/TabPanel';
import { Tab } from '@mui/base/Tab';


function App() {
  const [Notes, setNotes] = useState([]);

  function createNote(newNote) {
    setNotes(preValue => {
      return [...preValue, newNote];
    });
  }

  function deleteNote(id) {
    setNotes(preValue => {
      return preValue.filter((item, index) => {
        return index !== id
      })
    })
  }
  return (
    <div>
      <Header />
      <CreateArea
        onAdd={createNote}
      />
      {
        Notes.map((note, index) => {
          return (
            <Note
              key={index}
              id={index}
              title={note.title}
              content={note.content}
              delete={deleteNote}
            />
          )
        })
      }
      <Footer />
    </div>
  );
}

export default App;
