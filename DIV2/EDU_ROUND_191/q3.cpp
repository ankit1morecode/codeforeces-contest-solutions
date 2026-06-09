#include <bits/stdc++.h>
using namespace std;

void solve(){
        int n, k;cin >> n >> k;           //wrong
        string s;cin >> s;
        vector<pair<int,int>> pairs;
        stack<int> st;
        for(int i = 0; i < n; i++){
            if(s[i]=='('){
                st.push(i);
            }else{
                if(!st.empty()){
                    pairs.push_back({st.top(), i});
                    st.pop();
                }
            }
        }
        int m = pairs.size();
        int d = min(k, m);
        string ans(n, '0');
        sort(pairs.begin(), pairs.end(),
             [](auto &a, auto &b){
                 return a.second < b.second;
             });
        for (int i=0; i<d; i++){
            ans[pairs[i].second] = '1';
        }
        cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin >> t;
    while(t--){
        solve();
    }
    return 0;
}