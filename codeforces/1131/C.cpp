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
        int ci = 0;
        for(auto& i: v) {
            cin>>i;
            if(i==1) ci++;
        }
        if(ci ==n) cout<<(-1)<<nl;
        else if(n==2) cout<<(v[0]+v[1]-1)<<nl;
        else{
            bool middleones = true;
            int sum = 0;
            for(int i = 1; i < n-1; i++){
                if(v[i]!=1){
                    middleones = false;
                }
                sum += v[i];
            }
            if(middleones){
                cout<<(v[0]+v.back()-1)<<nl;
            }else{
                cout<<(v[0]+v.back()-1+sum)<<nl;
            }

        }
    }

    return 0;
}