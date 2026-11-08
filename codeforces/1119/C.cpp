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
        bool one = false;
        for(int i = 0; i < n; i++){
            cin>>v[i];
            if(!one&&v[i]!=0){
                one = true;
                v[i]=1;
            }
        }
        one = false;
        for(int i = n-1; i >=0 ; i--){
            if(!one&&v[i]!=0){
                v[i]=1;
                break;
            }
        }
        for(auto i: v){
            if(i!=1) cout<<0<<" ";
            else cout<<1<<" ";
        }
        cout<<nl;
    }

    return 0;
}