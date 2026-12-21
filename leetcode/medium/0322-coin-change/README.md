# Coin Change

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `coins` representing coins of different denominations and an integer `amount` representing a total amount of money.

Return the **fewest** number of coins that you need to make up that amount. If that amount of money cannot be made up by any combination of the coins, return -1.

You may assume that you have an infinite number of each kind of coin.

 

Original
C++
 **Example 1:** 

```
Input: coins = [1,2,5], amount = 11
Output: 3
Explanation: 11 = 5 + 5 + 1

```

 **Example 2:** 

```
Input: coins = [2], amount = 3
Output: -1

```

 **Example 3:** 

```
Input: coins = [1], amount = 0
Output: 0

```

 

 **Constraints:** 

- `1 <= coins.length <= 12`
- `1 <= coins[i] <= 231 - 1`
- `0 <= amount <= 104`

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 71.20%)  
**Memory:** 17.6 MB (beats 92.11%)  
**Submitted:** 2026-12-21T18:34:49.604Z  

```cpp
class Solution {
public:
    int solve(vector<int>& coins, int amount) {
        // base case
        if (amount == 0)
            return 0;
        if (amount < 0)
            return 100000;
        int need = 100000;
        for (int coin : coins) {
            int mini = solve(coins, amount - coin);
            need = min(need, mini);
        }
        return need + 1;
    }

    int memo(vector<int>& coins, int amount, vector<int>& dp) {
        // base case
        if (amount == 0)
            return 0;
        if (amount < 0)
            return 100000;
        if (dp[amount] != 0)
            return dp[amount]; // recall
        int need = 100000;
        for (int coin : coins) {
            int mini = memo(coins, amount - coin, dp);
            need = min(need, mini);
        }
        return dp[amount] = need + 1; // remembering
    }

    int tabulation(vector<int>& coins, int amount, vector<int>& dp) {
        for (int i = 0; i <= amount; i++) {
            if (i == 0){
                dp[i]=0;
                continue;
            }
            int need = 100000;
            for (int coin : coins) {
                int mini = i-coin>=0 ? dp[i-coin] : 100000;
                need = min(need, mini);
            }
            dp[i] = need + 1; // remembering
        }
        return dp[amount];
    }

    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1);
        int ans = tabulation(coins, amount, dp);
        return ans >= 100000 ? -1 : ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/coin-change/)