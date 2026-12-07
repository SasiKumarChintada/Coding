# Minimum Number of Increments on Subarrays to Form a Target Array

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

You are given an integer array `target`. You have an integer array `initial` of the same size as `target` with all elements initially zeros.

In one operation you can choose  **any**  subarray from `initial` and increment each value by one.

Return  *the minimum number of operations to form a* `target` *array from* `initial`.

The test cases are generated so that the answer fits in a 32-bit integer.

 

Original
C++
 **Example 1:** 

```
Input: target = [1,2,3,2,1]
Output: 3
Explanation: We need at least 3 operations to form the target array from the initial array.
[0,0,0,0,0] increment 1 from index 0 to 4 (inclusive).
[1,1,1,1,1] increment 1 from index 1 to 3 (inclusive).
[1,2,2,2,1] increment 1 at index 2.
[1,2,3,2,1] target array is formed.

```

 **Example 2:** 

```
Input: target = [3,1,1,2]
Output: 4
Explanation: [0,0,0,0] -> [1,1,1,1] -> [1,1,1,2] -> [2,1,1,2] -> [3,1,1,2]

```

 **Example 3:** 

```
Input: target = [3,1,5,4,2]
Output: 7
Explanation: [0,0,0,0,0] -> [1,1,1,1,1] -> [2,1,1,1,1] -> [3,1,1,1,1] -> [3,1,2,2,2] -> [3,1,3,3,2] -> [3,1,4,4,2] -> [3,1,5,4,2].

```

 

 **Constraints:** 

- 1 <= target.length <= 105
- 1 <= target[i] <= 105
- ​​​​​​​The input is generated such that the answer fits inside a 32 bit integer.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 67.53%)  
**Memory:** 76.9 MB (beats 42.96%)  
**Submitted:** 2026-12-07T15:00:01.989Z  

```cpp
class Solution {
public:
    int minNumberOperations(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n-1;i++){
            if(nums[i]>nums[i+1]) ans+=(nums[i]-nums[i+1]);
        }
        ans+=nums[n-1];
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-number-of-increments-on-subarrays-to-form-a-target-array/)