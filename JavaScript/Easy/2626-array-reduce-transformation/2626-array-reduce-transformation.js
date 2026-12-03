/**
 * @param {number[]} nums
 * @param {Function} fn
 * @param {number} init
 * @return {number}
 */
var reduce = function(nums, fn, init) {

    // Initial value ko val mein store kiya
    let val = init;

    // Array ke har element par iterate karenge
    for(let i = 0; i < nums.length; i++) {

        // Previous result aur current element ko fn mein pass karenge
        val = fn(val, nums[i]);
    }

    // Final calculated value return karenge
    return val;
};