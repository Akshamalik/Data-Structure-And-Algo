import $ from "jquery";


const rootApp = document.getElementById("root");
rootApp.innerHTML = '<button id="toggleBtn">ON</button>';

let OnOff = true;       
let test = 0;           
let label = "ON"; 

$("#toggleBtn").on("click", function () {
  if (OnOff) {
    label = "OFF";
  } else {
    label = "ON";
  }

  OnOff = !OnOff;
  test++;

  $(this).text(label);
});
