/**
 * @param {number} millis
 * @return {Promise}
 */




async function sleep(millis) {
    return new Promise((resolve, reject) => {
        setTimeout(() => {
            resolve(millis)
        }, millis);
    });
}


 let t = Date.now()
 sleep(100).then((res) => console.log(Date.now() - t)) // 100
