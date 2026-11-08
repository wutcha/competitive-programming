#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin>>t;
    while (t--) {
        int n,k; cin>>n>>k;
        
        vector<ll> v(n);
        vector<ll> ans(n);
        for(int i = 0; i < n; i++){
            cin>>v[i];
        }

        for(int i = 1; i <= n-2; i++){

            int lo = i, hi = n-1;
            while(lo<hi){
                int mid = (lo + hi+1)/2;

                ll req = v[i-1]+k*(mid-i);
                if(v[mid]>req){
                    lo = mid;
                }else{
                    hi = mid-1;
                }
            }

            ll req = v[lo]-(k*(lo-i)+v[i-1]);
            ans[i]=req*(lo-i);
        }
        for(auto i : ans) cout<<i<<" ";
        cout<<nl;

        
    }

    return 0;
}