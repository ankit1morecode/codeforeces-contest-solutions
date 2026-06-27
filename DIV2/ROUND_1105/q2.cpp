#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const int MOD = 998244353;

ll modpow(ll a, ll b) {
    ll res = 1;
    while(b){
        if(b&1)res = (res*a)%MOD;
        a = (a*a)%MOD;
        b>>=1;
    }
    return res;
}

void solve(){
    ll n,m,r,c; cin >> n >> m >> r >> c;
        ll freeVars;
        if(r==n && c==m){
            freeVars = n*m-1;
        }else if(r==n){
            freeVars = (n-1)*m + (c-1);
        }else if(c==m){
            freeVars = (m-1)*n + (r-1);
        }else{
            freeVars = (r-1)*m + (c-1)*n - (r-1)*(c-1);
        }
        cout << modpow(2,freeVars) << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin >> t;
    while(t--)solve();
    return 0;
}