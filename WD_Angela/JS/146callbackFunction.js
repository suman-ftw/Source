function anotherAddEventListner (typeOfEvent, callback ) {

    //Detects event code ...
    var EventThatHappened = {
        eventType: "click",
        key: "w",
        duration: "2s",
    }

    if(EventThatHappened.eventType === typeOfEvent){  //only that moment
        callback(EventThatHappened);
    }
}

anotherAddEventListner("click", function(event){
    console.log(event);
})