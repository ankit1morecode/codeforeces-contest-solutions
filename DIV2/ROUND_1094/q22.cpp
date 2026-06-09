#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, m;cin >> n >> m;
    vector<long long> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    if(n < m){
        cout << "YES" << endl;
        return;
    }
    vector<bool> blocked(m, false);
    long long cnt = 0;
    for (int i = 0; i < n; i++){
        long long val = (v[i] + i + 1)%m;
        long long block = (m-val)%m;
        if(!blocked[block]){
            blocked[block] = true;
            cnt++;
        }
    }
    cnt==m?cout << "NO" << endl : cout << "YES" << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;cin >> t;
    while (t--)solve();
    return 0;
}
 
/*
  problem statement:


  small observations:


  algo used:



*/