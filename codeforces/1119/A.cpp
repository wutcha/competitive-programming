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
        string s; cin>>s;
        int ret = 0;
        for(int i = 0; i < n; i+=k){
            bool z = false;
            for(int j = i; j < i+k; j++){
                if(s[j]=='0') z = true;
            }
            ret += (z?0:1);

        }
        cout<<ret<<nl;
    }

    return 0;
}