// Adding new element before h1 but outside h1 tag
$("h1").before("<button> Before button </button>")

//Adding new element after h1 but outside h1 tag
$("h1").after("<button> After button </button>")

//adding new element before h1 but in same line inside h1 tag
$("h1").prepend("<button> Prepend button </button>")

//adding new element after h1 but in same line also inside h1 tag
$("h1").append("<button> Append button </button>")


$("button").remove(); // It will remove all the button from the current page