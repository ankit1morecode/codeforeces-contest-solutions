#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    int st = 1;
    int end = 3 * n;
    vector<int> ans;
    while(n--){
        ans.push_back(st);
        ans.push_back(end - 1);
        ans.push_back(end);
        st++;
        end -= 2;
    }

    for(int val : ans) cout << val << " ";
    cout << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--) solve();
}