# All Subsequences of String

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string **s**, generate all possible subsequences of the string (including the empty subsequence) and return them in lexicographical order.

A subsequence is obtained by deleting zero or more characters from the string without changing the relative order of the remaining characters.

 **Examples:** 

```
Input : s = "abc"
Output: ["", "a", "ab", "abc", "ac", "b", "bc", "c"]
Explanation: There are a total of 8 non-empty subsequences for the given string. 
``` ```
Input: s = "aa"
Output: ["", "a", "a", "aa"]
```

## Solution

**Language:** C++  
**Runtime:** 0.18 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T06:22:59.053Z  

```cpp
class Solution {
  public:
    void solve(int i,string &s,string &ds,vector<string>&res){
        // base case
        if(i==s.size()){
            res.push_back(ds);
            return;
        }
        if(i>s.size()) return;
        ds+=s[i];
        solve(i+1,s,ds,res);
        ds.pop_back();
        solve(i+1,s,ds,res);
    }
    vector<string> powerSet(string &s) {
        // Code here
        string ds="";
        vector<string>res;
        int i=0;
        solve(i,s,ds,res);
        sort(res.begin(),res.end());
        return res;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/power-set4302/1)