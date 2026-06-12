#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);

void solve(){
    int n,k; cin >> n >> k;
    string s; cin >> s;
    for(int i=0; i<k; i++){
            int cnt = 0;
            for(int j=i; j<n; j+=k){
                if(s[j]=='1')cnt++;
            }
            if(cnt%2!=0){
                ok = false;
                break;
            }
        }
    if(ok)cout << "YES" << endl;
    else cout << "NO" << endl;
}

int main(){
    fast_io;

    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}