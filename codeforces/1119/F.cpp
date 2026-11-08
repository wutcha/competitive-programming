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
        int zeroes = 0, ones = 0;
        vector<int> v;
        vector<int> dist;
        ll inv = 0;
        for(int i = 0; i < n; i++){
            int a; cin>>a;
            v.push_back(a);
            if(a==1) {
                ones++;
            }else{
                zeroes++;
                inv += ones;
            }
        }
        string s; cin>>s;
        cout<<inv<<" ";
        int lo = 0, hi = n-1;
        while(lo < hi && v[lo] == 0){
            zeroes--;
            lo++;
        }
        while(hi > lo && v[hi] == 1){
            ones--;
            hi--;
        }
        for(char c: s){
            if(c=='1'){
                if(lo<hi&&v[lo]==1){
                    inv-=zeroes;
                    ones--;
                    lo++;
                }
                while(lo<hi&&v[lo]==0) {
                    zeroes--;
                    lo++;
                }
            }else{
                if(lo<hi&&v[hi]==0){
                    inv-=ones;
                    zeroes--;
                    hi--;
                }
                while(lo<hi&&v[hi]==1) {
                    ones--;
                    hi--;
                }
            }
            cout<<inv<<" ";
        }
        cout<<nl;
    }

    return 0;
}