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
        int o = 0, four = 0;
        for(int i = 0; i < n; i++){
            int a; cin>>a;
            if(a%2==1) o++;
            if(a%4==0) four++;
        }
        cout<<max(o,max(four,n-o-four))<<nl;
    }

    return 0;
}