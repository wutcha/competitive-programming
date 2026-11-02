#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t; cin>>t;
    while (t--) {
        int n, m; cin>>n>>m;
        string s1, s2; cin>>s1>>s2;
        bool s = false, ii = false, x = false;
        string s3;
        for(auto i: s1){
            if(i=='s'&&!s) s = true;
            else if(i=='i'&&!ii) ii = true;
            else if(i=='x'&&!x) x = true;
            else{
                s3 += i;
            }
        }
        sort(s2.begin(), s2.end());
        sort(s3.begin(), s3.end());
        cout<<(s&&ii&&x&&s2==s3?"YES":"NO")<<nl;
    }

    return 0;
}