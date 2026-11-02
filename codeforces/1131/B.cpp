#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin>>t;
    while (t--) {
        int a, b, c; cin>>a>>b>>c;
        if(a>=b&&a>=c){
            for(int i = 0; i < (a+b+c); i++) cout<<"P";
        }else if(b>=a&&b>=c){
            for(int i = 0; i < (a+b+c); i++) cout<<"R";
        }else{
            for(int i = 0; i < (a+b+c); i++) cout<<"S";
        }
        cout<<nl;
    }

    return 0;
}