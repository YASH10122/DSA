let str = "good morning TO  ALL";

// ###### reverce string 
let revStr = str.split('').reverse().join('');
console.log(revStr);

function reverseString(str) {
  let newStr = "";
  for (let i = str.length - 1; i >= 0; i--) {
    newStr += str[i];
  }
  return newStr;
}

console.log(reverseString("hellow"))


// ###### length of str
// var count = str.length
// console.log(count);

// ##########uppercase and lowercase.
// var upStr = str.toUpperCase()
// var loStr = str.toLowerCase()
// console.log(cStr);


//  ######### Trim spaces
// var newStr = str.trim()
// console.log(newStr);
// console.log(str);

// ###### Extract a substring
// var subStr = str.substring(0,4)
// console.log(subStr);

// ########## Find the index of a character
// var index = str.indexOf("m")
// console.log(index);


// ####### Replace a word in a string
// var replaceStr = str.replace("m","n")
// console.log(replaceStr);



// ########## Split a string and join
// var sStr = str.split('')
// console.log(sStr)
// var nStr = sStr.join('')
// console.log(nStr)


// ######### Count character
// function countChar(str, char) {
//   let count = 0;
//   for (let i = 0; i < str.length; i++) {
//     if (str[i] === char) {
//       count++;
//     }
//   }
//   return count;
// }

// console.log(countChar("good oo","o"));


// ########## palindrome string 

// var s="abaabaa"
// var ns= s.split('').reverse().join('')
// if(s === ns){
//     console.log("palindrome");
// } else{
//     console.log("not palindrome");

// }