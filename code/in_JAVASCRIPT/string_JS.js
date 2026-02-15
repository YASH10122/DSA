// 1) Reverse a string
let s = "hello";
let arr = s.split('');
let i = 0, j = arr.length - 1;
while (i < j) {
  let temp = arr[i];
  arr[i] = arr[j];
  arr[j] = temp;
  i++; j--;
}
console.log("1) Reverse:", arr.join('')); // "olleh"

// 2) Palindrome check
let str = "A man, a plan, a canal: Panama";
let clean = str.replace(/[^a-z0-9]/gi, '').toLowerCase();
let left = 0, right = clean.length - 1, isPalin = true;
while (left < right) {
  if (clean[left] !== clean[right]) {
    isPalin = false; break;
  }
  left++; right--;
}
console.log("2) Palindrome:", isPalin);

// 3) Check Anagram
let a = "listen", b = "silent";
let isAnagram = false;
if (a.length === b.length) {
  let sa = a.split('').sort().join('');
  let sb = b.split('').sort().join('');
  isAnagram = (sa === sb);
}
console.log("3) Anagram:", isAnagram);

// 4) First Non-Repeating Character
let s1 = "loveleetcode";
let freq = {};
for (let ch of s1) freq[ch] = (freq[ch] || 0) + 1;
let index = -1;
for (let k = 0; k < s1.length; k++) {
  if (freq[s1[k]] === 1) { index = k; break; }
}
console.log("4) First Unique Char Index:", index);

// 5) Longest Common Prefix
let strs = ["flower","flow","flight"];
let prefix = "";
if (strs.length > 0) {
  for (let x = 0; x < strs[0].length; x++) {
    let ch = strs[0][x];
    let match = true;
    for (let y = 1; y < strs.length; y++) {
      if (x >= strs[y].length || strs[y][x] !== ch) {
        match = false; break;
      }
    }
    if (match) prefix += ch; else break;
  }
}
console.log("5) Longest Common Prefix:", prefix);

// 6) Longest Substring Without Repeating
let s2 = "abcabcbb";
let set = new Set(), l = 0, maxLen = 0;
for (let r = 0; r < s2.length; r++) {
  while (set.has(s2[r])) { set.delete(s2[l]); l++; }
  set.add(s2[r]);
  maxLen = Math.max(maxLen, r - l + 1);
}
console.log("6) Longest Unique Substring Length:", maxLen);

// 7) String to Integer (atoi)
let input = "   -42";
let INT_MAX = 2**31 - 1, INT_MIN = -(2**31);
let p = 0, sign = 1, result = 0;
while (p < input.length && input[p] === ' ') p++;
if (input[p] === '+' || input[p] === '-') {
  if (input[p] === '-') sign = -1;
  p++;
}
while (p < input.length && /\d/.test(input[p])) {
  result = result * 10 + (input.charCodeAt(p) - 48);
  if (sign === 1 && result > INT_MAX) { result = INT_MAX; break; }
  if (sign === -1 && -result < INT_MIN) { result = -INT_MIN; break; }
  p++;
}
console.log("7) Atoi:", sign * result);

// 8) Count Substring Occurrences
let haystack = "abababa", needle = "aba", count = 0;
for (let i8 = 0; i8 <= haystack.length - needle.length; i8++) {
  if (haystack.startsWith(needle, i8)) count++;
}
console.log("8) Substring Occurrences:", count);

// 9) Group Anagrams
let words = ["eat","tea","tan","ate","nat","bat"];
let map = {};
for (let w of words) {
  let key = w.split('').sort().join('');
  if (!map[key]) map[key] = [];
  map[key].push(w);
}
console.log("9) Grouped Anagrams:", Object.values(map));

// 10) Run-Length Encoding
let s3 = "aaabbc";
let res = "", c = 1;
for (let i10 = 1; i10 <= s3.length; i10++) {
  if (i10 < s3.length && s3[i10] === s3[i10-1]) {
    c++;
  } else {
    res += s3[i10-1];
    if (c > 1) res += c;
    c = 1;
  }
}
console.log("10) RLE:", res); // "a3b2c"
