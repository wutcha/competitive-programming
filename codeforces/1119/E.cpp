#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin>>t;
    while (t--) {
        priority_queue<pair<int,int>> pq;
        int n; cin>>n;
        vector<int> v(n);
        for(int i = 0; i < n; i++){
            cin>>v[i];
        }
        bool works = true;
        
        vector<int> d(n+1);
        for(int i = 0; i < n; i++){
            if(v[i]>0){
                d[max(0,i-v[i]+1)]++;
                d[min(n,i+v[i])]--;
            }
        }
        vector<bool> invalid(n,true);
        for(int i = 0; i < n; i++) {
            if(i>0) d[i]+=d[i-1];
            if(d[i]==0){
                invalid[i] = false;
            }
            
        }
        for(int i = 0; i < n; i++){
            bool f = false;
            if(v[i]==-1) continue;
            if(i-v[i]>=0 && !invalid[i-v[i]]) f = true;
            if(i+v[i]<n && !invalid[i+v[i]]) f = true;
            if(!f){
                works = false;
                break;
            }
        }
        if(!works) cout<<(-1)<<nl;
        else{
            for(int i = 0; i < n; i++){
                if(invalid[i]) cout<<0;
                else cout<<1;
            }
            cout<<nl;
        }
    }

    return 0;
}