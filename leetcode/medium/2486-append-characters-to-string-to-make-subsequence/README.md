# Append Characters to String to Make Subsequence

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given two strings `s` and `t` consisting of only lowercase English letters.

Return *the minimum number of characters that need to be appended to the end of* `s` *so that* `t` *becomes a **subsequence** of* `s`.

A **subsequence** is a string that can be derived from another string by deleting some or no characters without changing the order of the remaining characters.

 

Original
C++
 **Example 1:** 

```
Input: s = "coaching", t = "coding"
Output: 4
Explanation: Append the characters "ding" to the end of s so that s = "coachingding".
Now, t is a subsequence of s ("coachingding").
It can be shown that appending any 3 characters to the end of s will never make t a subsequence.

```

 **Example 2:** 

```
Input: s = "abcde", t = "a"
Output: 0
Explanation: t is already a subsequence of s ("abcde").

```

 **Example 3:** 

```
Input: s = "z", t = "abcde"
Output: 5
Explanation: Append the characters "abcde" to the end of s so that s = "zabcde".
Now, t is a subsequence of s ("zabcde").
It can be shown that appending any 4 characters to the end of s will never make t a subsequence.

```

 

 **Constraints:** 

- `1 <= s.length, t.length <= 105`
- `s` and `t` consist only of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 70.95%)  
**Memory:** 13.4 MB (beats 26.71%)  
**Submitted:** 2026-12-31T05:25:57.716Z  

```cpp
class Solution {
public:
    int appendCharacters(string s, string t) {
        int n=s.size();
        int m=t.size();
        int i=0,j=0;
        while(i<n && j<n){
            if(s[i]==t[j]){
                i++;
                j++;
            }
            else{
                i++;
            }
        }
        return m-j;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/append-characters-to-string-to-make-subsequence/)