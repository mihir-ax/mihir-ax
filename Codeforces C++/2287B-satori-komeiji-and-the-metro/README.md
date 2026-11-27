# 2287B. B. Satori Komeiji and the Metro

> **Difficulty**: 🟢 Easy &nbsp;|&nbsp; **Language**: C++
>
> **Topics**: `binary search` · `greedy` · `two pointers`

---

## Problem Statement

B. Satori Komeiji and the Metrotime limit per test2 secondsmemory limit per test256 megabytesinputstandard inputoutputstandard output
 

Deep beneath Gensokyo lies the Former Hell. Satori Komeiji, the mistress of the Palace of the Earth Spirits, has opened a new metro line leading from the surface entrance to the palace. The line has $n$ stations numbered $1, 2, \ldots, n$ in order. If a train stops at station $i$, it spends $a_i$ units of time there. Exactly two trains operate on this line.

For every pair of stations $u  \lt  v$, there exists at least one passenger who wants to travel from $u$ to $v$. The passenger behaves as follows.

 -  If neither of the two trains stops at both $u$ and $v$, the passenger walks. The walking time is $10^{100}$. 
-  Otherwise, the passenger chooses the train that gives the shorter travel time among all trains that stop at both $u$ and $v$. Suppose this chosen train stops at stations $p_0  \lt  p_1  \lt  \ldots  \lt  p_k$, with $p_l = u$ and $p_r = v$. Then the travel time is $\sum_{i=l}^{r} a_{p_i}$. 

Satori may decide, independently for the two trains, which stations each train stops at. She wants to minimize the maximum travel time over all passengers. Output that minimum possible value.
Input
Each test contains multiple test cases. The first line contains the number of test cases $t$ ($1 \le t \le 10^4$). The description of the test cases follows.

The first line of each case contains an integer $n$ ($2 \le n \le 10^5$).

The second line of each case contains $n$ integers $a_1, a_2, \ldots, a_n$ ($1 \le a_i \le 10^9$).

It is guaranteed that the sum of $n$ over all test cases does not exceed $10^5$.
Output
For each test case, output a single integer — the minimum possible maximum travel time.
ExampleInput
```
441 2 3 441 1 1 125 751 10 10 10 1
```
Output
```
731222
```
Note
In the first two test cases, an optimal arrangement is to make one train stop at every station and the other train stop only at stations $\{1, 2, 4\}$.

In the first test case, the maximum travel time is then $7$: it is attained by the passenger travelling from $3$ to $4$ on the first train and by the passenger travelling from $1$ to $4$ on the second train.

In the second test case, the maximum travel time is $3$, attained, for example, by the passenger travelling from $1$ to $3$ on the first train and by the passenger travelling from $1$ to $4$ on the second train.

In the third test case, the line has only two stations, so both trains stop at both of them, and the only passenger travels from $1$ to $2$: the answer is $a_1 + a_2 = 12$.

---

## My Solution

```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t; cin>>t;
    while(t--){
    
        int n; cin>>n;
        
        vector<ll> a(n), w(n);
        for(auto &x:a) cin>>x;
        ll total=accumulate(a.begin(),a.end(),0LL), pref=0;
        for(int i=0;i<n;i++){
            ll suf=total-pref;
            pref+=a[i];
            w[i]=max(pref,suf);
        }
        auto can=[&](ll T){
            ll s=0;
            for(int i=0;i<n;i++) if(w[i]>T) s+=a[i];
            return s<=T;
        };
        ll lo=0, hi=total;
        while(lo<hi){
            ll mid=lo+(hi-lo)/2;
            if(can(mid)) hi=mid; else lo=mid+1;
        }
        cout<<lo<<'\n';
    }
}

```

---

*Auto-synced by AkiStack on · 27 November 2026*
