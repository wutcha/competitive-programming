#include <bits/stdc++.h>
using namespace std;

#define nl '\n'
#define ll long long

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t; cin >> t;
    while(t--){
        map<ll,ll> mp;
        ll mx = 0;
        int n; cin>>n;
        for(int i = 0; i < n; i++){
            ll a,b; cin>>a>>b;
            mp[a]=b;
            mx=max(mx,a);
        }
        
    }

    return 0;
}