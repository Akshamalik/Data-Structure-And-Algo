
function findLargestProduct(nums) {
    let n = nums.length;

    // Sort original array in ascending order
    nums.sort((a, b) => a - b);

    // Possibility 1: Replacement is part of the triplet
    let absNums = nums.map(x => Math.abs(x));
    absNums.sort((a, b) => b - a);

    let P1 = absNums[0] * absNums[1] * 100000;

    // Possibility 2: Replacement is NOT part of the triplet

    // Three largest elements
    let P2a = nums[n - 1] * nums[n - 2] * nums[n - 3];

    // Two smallest elements and the largest element
    let P2b = nums[0] * nums[1] * nums[n - 1];

    let P2 = Math.max(P2a, P2b);

    return Math.max(P1, P2);
}
