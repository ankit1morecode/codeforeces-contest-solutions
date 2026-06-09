#include <bits/stdc++.h>
using namespace std;

void solve(){
    vector<int> v(7);
    int total = 0;
    for(int i = 0; i < 7; i++){
        cin >> v[i];
        total += v[i];
    }
    int mx = *max_element(v.begin(), v.end());
    int ans = 2 * mx - total;
    cout << ans << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--) solve();

    return 0;
}