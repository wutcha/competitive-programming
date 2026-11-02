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
        vector<int> v(n);
        for(auto& i: v){
            cin>>i;
        }
        sort(v.begin(),v.end());
        int lo = 0, hi = n-1;
        int clo = 1, chi = 1;

        int countmoves = 0;
        ll totalcost = 0;
        while(lo < hi){
            while(lo < hi && v[lo]==v[lo+1]){
                lo++;
                clo++;
            }
            while(lo < hi && v[hi]==v[hi-1]){
                hi--;
                chi++;
            }
            if(lo>=hi) break;
            if(clo > chi){
                countmoves+=(v[hi]-v[hi-1]);
                totalcost+=(ll)(v[hi]-v[hi-1])*(chi);
                hi--;
                chi++;
            }else{
                countmoves+=(v[lo+1]-v[lo]);
                totalcost+=(ll)(v[lo+1]-v[lo])*(clo);
                lo++;
                clo++;
            }
        }
        cout<<totalcost<<" "<<countmoves<<nl;
    }

    return 0;
}