
/**
 * @param {Array<Function>} functions
 * @return {Promise<any>}
 */
var promiseAll = function(functions) {

    return new Promise((resolve, reject) => {

        let results = [];
        let completed = 0;

        // Handle empty array
        if (functions.length === 0) {
            resolve(results);
            return;
        }

        functions.forEach((fn, index) => {

            fn()
                .then((value) => {

                    // Store value at original index
                    results[index] = value;

                    completed++;

                    // All promises completed successfully
                    if (completed === functions.length) {
                        resolve(results);
                    }

                })
                .catch((error) => {

                    // Reject immediately
                    reject(error);

                });

        });

    });

};
