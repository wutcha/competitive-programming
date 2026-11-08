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
        int aa=-1,b=-1;
        string s;
        for(int i = 0; i < n;i++){
            int a; cin>>a;
            if(a>0) s+='c';
            else if(aa==-1){
                aa=0;
                s+='a';
            }else{
                b=0;
                s+='b';
            }
        }
        if(aa==0&&b==-1) cout<<"NO"<<nl;
        else{
            cout<<"YES"<<nl;
            cout<<s<<nl;
        }
    }

    return 0;
}