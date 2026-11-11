#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin>>t;
    while (t--) {
        int n,m,k; cin>>n>>m>>k;
        vector<ll> pos;
        vector<ll> s;
        s.push_back(-1e10);
        s.push_back(1e10);
        for(int i = 0; i < n; i++) {
            ll a; cin>>a;
            pos.push_back(a);
        }
        for(int i = 0; i < m; i++) {
            ll a; cin>>a;
            s.push_back(a);
        }
        sort(s.begin(),s.end());

        vector<pair<ll,ll>> moves;
        ll lo = 0, hi = 0;
        string ss; cin>>ss;
        ll cur = 0;
        for(auto i: ss){
            if(i=='L')cur--;
            else cur++;
            lo = min(cur,lo);
            hi = max(cur, hi);
            moves.push_back({lo,hi});
        }
        vector<ll> diff(k+1,0);
        for(auto i: pos){
            ll loc = i;

            int l = 0, h = k;
            auto upper = upper_bound(s.begin(),s.end(),loc);
            auto lower = upper-1;

            ll left = *lower;
            ll right = *upper;

            while(l < h){
                int mid = (l+h)/2;
                
                auto& a = moves[mid];

                if(loc + a.first <= left || loc+a.second >= right){
                    h = mid;
                }else{
                    l = mid+1;
                }
            }

            diff[l]--;
        }

        int cpos = n;
        for(int i = 0; i < k; i++){
            cpos+=diff[i];
            cout<<cpos<<" ";
        }
        cout<<nl;

        


    }

    return 0;
}