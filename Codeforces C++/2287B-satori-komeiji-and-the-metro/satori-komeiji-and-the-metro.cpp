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
