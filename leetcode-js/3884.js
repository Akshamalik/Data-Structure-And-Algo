/**
 * @param {string} s
 * @return {number}
 */
var firstMatchingIndex = function(s) {
    let n=s.length;
    let smallestIndex=-1;
    let loopex;
    if(n%2===0){
        loopex=n/2-1;
    }
    else{
        loopex=Math.floor(n / 2);
    }
    for(let i=0;i<=loopex;i++)
    {
        if(s[i]===s[n-i-1]) {
            smallestIndex=i;
            break;
        }
    }
    return smallestIndex;
};