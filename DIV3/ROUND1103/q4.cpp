#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k; cin >> n >> k;
    vector<int> v(n);
    for (int &val:v)cin>>val;
    sort(v.begin(), v.end());
    int sz = 1;
    int e = 0;
    for (int i = 1; i < n; i++){
        if(v[i] - v[i - 1] <= k){
            sz++;
        }else{
            if(sz % 2 == 0)e++;
            sz = 1;
        }
    }
    if(sz % 2 == 0)e++;
    if(e==1){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();
}