
var TimeLimitedCache = function() {
    // Map stores key-value pairs along with their expiration timer
    this.cache = new Map();
};

/**
 * @param {number} key
 * @param {number} value
 * @param {number} duration
 * @return {boolean}
 */
TimeLimitedCache.prototype.set = function(key, value, duration) {

    // Check whether the key already exists and is not expired
    const existed = this.cache.has(key);

    // If key already exists, clear its previous expiration timer
    if (existed) {
        clearTimeout(this.cache.get(key).timer);
    }

    // Create a new timer for expiration
    const timer = setTimeout(() => {

        // Delete the key when its duration expires
        this.cache.delete(key);

    }, duration);

    // Store the new value and its timer
    // Overwrite the old entry if the key already exists
    this.cache.set(key, {
        value: value,
        timer: timer
    });

    // Return true if an unexpired key previously existed
    return existed;
};

/**
 * @param {number} key
 * @return {number}
 */
TimeLimitedCache.prototype.get = function(key) {

    // Check whether the key exists
    if (!this.cache.has(key)) {
        return -1;
    }

    // Return the associated value
    return this.cache.get(key).value;
};

/**
 * @return {number}
 */
TimeLimitedCache.prototype.count = function() {

    // Map contains only unexpired keys because setTimeout deletes
    // each key automatically when its duration expires
    return this.cache.size;
};
