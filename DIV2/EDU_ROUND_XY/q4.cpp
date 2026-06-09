#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;cin >> n;
    vector<long long> a(n);
    for(int i = 0; i < n; i++)cin >> a[i];
    vector<long long> pref(n + 1, 0);
    for(int i = 1; i <= n; i++)pref[i] = pref[i-1] + a[i-1];
    vector<int> pos(n);
    for(int i = 0; i < n; i++)pos[i] = i + 1;
    sort(pos.begin(), pos.end(), [&](int i, int j){
        return pref[i-1] < pref[j-1];
    });
    vector<int> perm(n + 1);
    int temp = n;
    for(int val : pos)perm[val] = temp--;
    for(int i = 1; i <= n; i++){
        cout << perm[i] << " ";
    }cout << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t; cin >> t;
    while(t--) solve();

    return 0;
}
 
/*
  problem statement:

  small observations:


  algo used:



*/