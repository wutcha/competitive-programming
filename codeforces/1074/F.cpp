#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'



int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin>>t;
    while (t--) {
        int n, q; cin>>n>>q;

        int size = (1<<n);
        vector<ll> v(size+1);
        for(int i = 1; i <= size; i++) {
            cin>>v[i];
            v[i] ^= v[i-1];
        }
        
        while(q--){
            int pos; cin>>pos;
            ll c; cin>>c;
            int lo = pos, hi = pos;

            ll stack = 0;
            ll interval = 2;

            while(lo > 1 || hi < size){
                // 1 8 3 10 2 5 7 1
              // 0 1 2 3  4 5 6 7 8 9

                if((lo-1)%interval==0){
                    ll other = v[hi+interval/2]^v[hi];
                    if(c<other){
                        stack += interval/2;
                    }
                    c ^= other;
                    hi += interval/2;
                }else{
                    ll other = v[lo-1]^v[lo-1-interval/2];
                    if(c<=other){
                        stack += interval/2;
                    }
                    c ^= other;
                    lo -= interval/2;
                }
                //cout<<lo<<" "<<hi<<nl;
                interval<<=1;
            }
            cout<<stack<<nl;
        }
    }

    return 0;
}