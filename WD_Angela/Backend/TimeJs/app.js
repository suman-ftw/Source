const head = $("#td");
setInterval(() => {
    let date = new Date();
    head.text(date.toLocaleDateString());
}, 1000);