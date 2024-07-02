chrome.runtime.onMessage.addListener(function(request, sender, sendResponse) {
  let video = document.querySelector('video');
  if (video) {
    if (request.action === "play") {
      video.play();
    } else if (request.action === "pause") {
      video.pause();
    }
  }
});
