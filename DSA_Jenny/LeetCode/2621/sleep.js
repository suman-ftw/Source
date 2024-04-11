/**
 * @param {number} millis
 * @return {Promise}
 */
async function sleep(m) {
  return new Promise(function (resolve, reject) {
    setTimeout(() => {
      resolve(m);
    }, m);
  });
}

/** 
 * let t = Date.now()
 * sleep(100).then(() => console.log(Date.now() - t)) // 100
 */