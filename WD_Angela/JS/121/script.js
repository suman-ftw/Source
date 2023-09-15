var headings = document.querySelectorAll("h1, h2");

headings[0].classList.add("center");
headings[0].classList.add("fontsize");
headings[1].classList.add("center", "fontsize");

headings[0].innerHTML = "<i>  Changed using inner html   </i>" ;
headings[1].textContent = "<i>  Changed using text content   </i>" ;