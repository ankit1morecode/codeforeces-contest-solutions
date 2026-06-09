#include <bits/stdc++.h>
using namespace std;

void solve(){
        int n;cin >> n;
        vector<int> P(n + 1);
        if(n%2==0){
            for (int i = 1; i <= n; i += 2) {
                P[i] = i + 1;
                P[i + 1] = i;
            }
        }else{
            for (int i = 1; i <= n - 3; i += 2) {
                P[i] = i + 1;
                P[i + 1] = i;
            }
            P[n - 2] = n - 1;
            P[n - 1] = n;
            P[n] = n - 2;
        }
        vector<int> ans;
        for (int i = 1; i <= n; i++) ans.push_back(i);
        for (int i = 1; i <= n; i++) ans.push_back(i);
        for (int i = 1; i <= n; i++) ans.push_back(P[i]);
        for (int i = 1; i <= n; i++) ans.push_back(i);
        for (int x : ans) cout << x << ' ';
        cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}