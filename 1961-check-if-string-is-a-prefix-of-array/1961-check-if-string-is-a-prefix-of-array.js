/**
 * @param {string} s
 * @param {string[]} words
 * @return {boolean}
 */
var isPrefixString = function(s, words) {
    
    let  built = "";
    for(const it  of words){
        built += it;
        if(built === s){
            return true;
        }
        if(built.length > s.length){
            return  false;
        }
    }
    return false;
};

