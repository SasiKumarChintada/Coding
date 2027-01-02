# Second Largest Digit in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an alphanumeric string `s`, return *the **second largest** numerical digit that appears in* `s` *, or* `-1` *if it does not exist*.

An **alphanumeric** string is a string consisting of lowercase English letters and digits.

 

Original
C++
 **Example 1:** 

```
Input: s = "dfa12321afd"
Output: 2
Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.

```

 **Example 2:** 

```
Input: s = "abc1111"
Output: -1
Explanation: The digits that appear in s are [1]. There is no second largest digit. 

```

 

 **Constraints:** 

- `1 <= s.length <= 500`
- `s` consists of only lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.2 MB (beats 94.87%)  
**Submitted:** 2027-01-02T06:29:13.758Z  

```cpp
class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int max1=INT_MIN;
        int max2=INT_MIN;
        for(int i=0;i<n;i++){
            int num=s[i]-'0';
            if(num>=0 && num<=9){
                if(num>max1){
                    max2=max1;
                    max1=num;
                }
                else if(num<max1 && num>max2){
                    max2=num;
                }
            }
        }
        return (max2==INT_MIN) ? -1 : max2;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)