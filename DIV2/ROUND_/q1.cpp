#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, k;
        cin >> n >> k;
        int sum = 0;
        for (int i = 0; i < n; i++) {
            int x; cin >> x;
            sum += x;
        }
        if (sum % 2 == 1 || (n * k) % 2 == 0) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;cin >> t;
    while(t--)solve();
    return 0;
}
 
/*
  problem statement:



  small observations:



  algo used:




*/