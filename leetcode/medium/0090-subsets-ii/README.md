# Subsets II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` that may contain duplicates, return  *all possible*   *subsets** (the power set)*.

The solution set  **must not**  contain duplicate subsets. Return the solution in  **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,2]
Output: [[],[1],[1,2],[1,2,2],[2],[2,2]]

```

 **Example 2:** 

```
Input: nums = [0]
Output: [[],[0]]

```

 

 **Constraints:** 

- 1 <= nums.length <= 10
- -10 <= nums[i] <= 10

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.5 MB (beats 44.29%)  
**Submitted:** 2026-12-06T16:06:18.355Z  

```cpp
class Solution {
public:
    void recursion(int i,int n,vector<int>&nums,vector<int>&ds,vector<vector<int>>&res){
        if(i==n){
            res.push_back(ds);
            return;
        }
        else{
            //pick
            ds.push_back(nums[i]);
            recursion(i+1,n,nums,ds,res);
            ds.pop_back();
            //skip
            while(i+1<n && nums[i]==nums[i+1]) i++;
            recursion(i+1,n,nums,ds,res);
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n=nums.size();
        vector<int>ds;
        vector<vector<int>>res;
        sort(nums.begin(),nums.end());
        recursion(0,n,nums,ds,res);
        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subsets-ii/)