#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);

#define ll long long

void solve() {
    int n;cin >> n;
    vector<ll> a(n), b(n);
    for (auto &x : a) cin >> x;
    for (auto &x : b) cin >> x;
    vector<int> l(n);
    for (int i = 0; i < n; i++){
        auto it = lower_bound(b.begin(), b.end(), a[i]);
        if(it == b.end()){
            cout << -1 << endl;
            return;
        }
        l[i] = (it - b.begin()) + 1;
    }
    vector<vector<int>> start(n + 1);
    for (int i = 0; i < n; i++) {
        start[l[i]].push_back(i);
    }
    priority_queue<int, vector<int>, greater<int>> pq;

    vector<int> p(n);

    for (int val = 1; val <= n; val++) {
        for(int idx : start[val])pq.push(idx);
        if(pq.empty()){
            cout << -1 << endl;
            return;
        }
        int pos = pq.top();
        pq.pop();
        p[pos] = val;
    }

    long long ans = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (p[i] > p[j])
                ans++;
        }
    }

    cout << ans << endl;
}

int main(){
    fast_io;
    int t;cin >> t;
    while(t--)solve();
    return 0;
}

/*
  problem statement:

  small observations:

  algo used:



*/