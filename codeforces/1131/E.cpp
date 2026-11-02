#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin>>t;
    while (t--) {
        int n; cin>>n;
        vector<ll> v(n);
        map<ll, int> even;
        map<ll, int> odd;
        for(int i = 0; i < n; i++){
            cin>>v[i];
            if(i%2==0) {
                even[v[i]]++;
                odd[-v[i]]++;
            }else {
                odd[v[i]]++;
                even[-v[i]]++;
            }
        }
        ll sum = 0;
        for(int i = 0; i < n; i++){
            if(i%2==0){
                //evens
                auto it = prev(even.end());
                ll val = it->first;
                sum += val;
                even[val]--;
                odd[-(val)]--;
                if(even[val]==0) {
                    even.erase(val);
                    odd.erase(-(val));
                }
            }else{
                auto it = prev(odd.end());
                ll val = it->first;
                sum+=val;
                odd[val]--;
                even[-(val)]--;
                if(odd[val]==0) {
                    odd.erase(val);
                    even.erase(-val);
                }
            }
        }
        cout<<sum<<nl;
    }

    return 0;
}