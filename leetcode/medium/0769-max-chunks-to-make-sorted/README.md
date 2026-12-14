# Max Chunks To Make Sorted

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `arr` of length `n` that represents a permutation of the integers in the range `[0, n - 1]`.

We split `arr` into some number of  **chunks**  (i.e., partitions), and individually sort each chunk. After concatenating them, the result should equal the sorted array.

Return  *the largest number of chunks we can make to sort the array*.

 

Original
C++
 **Example 1:** 

```
Input: arr = [4,3,2,1,0]
Output: 1
Explanation:
Splitting into two or more chunks will not return the required result.
For example, splitting into [4, 3], [2, 1, 0] will result in [3, 4, 0, 1, 2], which isn't sorted.

```

 **Example 2:** 

```
Input: arr = [1,0,2,3,4]
Output: 4
Explanation:
We can split into two chunks, such as [1, 0], [2, 3, 4].
However, splitting into [1, 0], [2], [3], [4] is the highest number of chunks possible.

```

 

 **Constraints:** 

- n == arr.length
- 1 <= n <= 10
- 0 <= arr[i] < n
- All the elements of arr are unique.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 2.55%)  
**Memory:** 9.3 MB (beats 7.44%)  
**Submitted:** 2026-12-14T12:55:49.287Z  

```cpp
class Solution {
public:
    int maxChunksToSorted(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=max(pre[i-1],nums[i]);
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(i==pre[i]) cnt++;
        }
        return cnt;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/max-chunks-to-make-sorted/)