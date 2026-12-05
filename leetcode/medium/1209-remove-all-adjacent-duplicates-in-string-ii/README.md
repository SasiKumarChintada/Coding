# Remove All Adjacent Duplicates in String II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a string `s` and an integer `k`, a `k`  **duplicate removal**  consists of choosing `k` adjacent and equal letters from `s` and removing them, causing the left and the right side of the deleted substring to concatenate together.

We repeatedly make `k`  **duplicate removals**  on `s` until we no longer can.

Return  *the final string after all such duplicate removals have been made*. It is guaranteed that the answer is  **unique**.

 

Original
C++
 **Example 1:** 

```
Input: s = "abcd", k = 2
Output: "abcd"
Explanation: There's nothing to delete.
```

 **Example 2:** 

```
Input: s = "deeedbbcccbdaa", k = 3
Output: "aa"
Explanation: 
First delete "eee" and "ccc", get "ddbbbdaa"
Then delete "bbb", get "dddaa"
Finally delete "ddd", get "aa"
```

 **Example 3:** 

```
Input: s = "pbbcggttciiippooaais", k = 2
Output: "ps"

```

 

 **Constraints:** 

- 1 <= s.length <= 105
- 2 <= k <= 104
- s only contains lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 8 ms (beats 68.00%)  
**Memory:** 14.1 MB (beats 48.97%)  
**Submitted:** 2026-12-05T05:10:11.350Z  

```cpp
class Solution {
public:
    string removeDuplicates(string s, int k) {
        int n=s.size();
        string res="";
        stack<pair<char,int>>st;
        st.push({s[0],1});
        int i=1;
        while(i<n){
            if(!st.empty()){
                if(st.top().first==s[i]){
                    st.top().second++;
                    if(st.top().second==k){
                        st.pop();
                    }
                }
                else{
                    st.push({s[i],1});
                }
            }
            else{
                st.push({s[i],1});
            }
            i++;
        }
        while(!st.empty()){
            while(st.top().second>0){
                res+=st.top().first;
                st.top().second--;
            }
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string-ii/)