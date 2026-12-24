# Quiet-Hour Alarm

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green) ![Contest](https://img.shields.io/badge/Contest-Codeforces%20Round%201143%20(Div.%203)-orange)

## Problem

A. Quiet-Hour Alarm
 **time limit per test:** 1 second
 **memory limit per test:** 256 megabytes

Tanya sets an alarm so she won't sleep through midnight on New Year's Eve. The first ring is scheduled for minute $a$.

The quiet hour lasts from minute $l$ to minute $r$, inclusive. If a ring is scheduled for any of these minutes, it is postponed until minute $r+1$.

Only when the alarm actually rings does it schedule the next ring for exactly $d$ minutes later.

Minute numbers keep increasing, even after midnight. At what minute will the alarm ring for the $k$-th time?

Input

Each test contains multiple test cases. The first line contains the number of test cases $t$ ($1 \le t \le 10^3$). The description of the test cases follows.

The only line of each test case contains five integers $a$, $d$, $l$, $r$, and $k$ ($0 \le a \le 1000$, $1 \le d \le 100$, $0 \le l \le r \le 1000$, $1 \le k \le 100$). Here, $a$ and $d$ are the alarm settings, $l$ and $r$ are the first and last minutes of the quiet hour, and $k$ is the ring number.

Output

For each test case, print the minute when the alarm rings for the $k$-th time.

Example
input
Copy
```
7
2 3 5 8 4
4 2 3 5 3
1 10 3 5 3
0 1 0 0 1
7 2 1 5 2
2 3 1 3 2
0 1 0 1000 1
```
output
Copy
```
15
10
21
1
9
7
1001
```
Note

In the first test case, the alarm rings at minute $2$. Its next ring is set for minute $5$. This is the first minute of the quiet hour, so the alarm rings at minute $9$ instead. Three minutes later it rings again, at minute $12$. The fourth ring is at minute $15$.

In the second test case, the first ring is set for minute $4$, during the quiet hour. The alarm rings at minute $6$ instead, then at minutes $8$ and $10$.

In the third test case, all three rings fall outside the quiet hour. The alarm rings at minutes $1$, $11$, and $21$.

## Solution

**Language:** C++  
**Runtime:** 15 ms  
**Memory:** 0 KB  
**Submitted:** 2026-12-24T15:01:44.632Z  

```cpp
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int ans=a;
        if(ans>=l && ans<=r){
            ans=r+1;
        }
        for(int i=1;i<k;i++){
            ans+=d;
            if(ans>=l && ans<=r){
                ans=r+1;
            }
        }
        cout<<ans<<endl;
    }
}
```

---

[View on Codeforces](https://codeforces.com/contest/2305/my)