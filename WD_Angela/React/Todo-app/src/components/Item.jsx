import React from "react";

function Item(props) {

    // const [isStrike, updateStrike] = useState(false);
    // function handelClick() {
    //     updateStrike((previousValue) => {
    //         return (previousValue == true ? false : true)
    //     });
    //     style = {{ textDecoration: isStrike && "line-through" }
    // }

    return (
        <li onClick={() => { props.onChecked(props.id) }}>
            {props.text}
        </li>
    )
}

export default Item