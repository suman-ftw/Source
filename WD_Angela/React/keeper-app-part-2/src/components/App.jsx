import React from "react";
import Header from "./Header";
import Footer from "./Footer";
import Note from "./Note";
import Notes from "../notes";




export default function App() {
    return (
        <div>
            <Header />
            {Notes.map( x => {
                return (
                    <Note
                        key={x.key}
                        title={x.title}
                        content={x.content.substring(0, 42)}
                    />
                )
            })}
            <Footer />
        </div>
    );
}