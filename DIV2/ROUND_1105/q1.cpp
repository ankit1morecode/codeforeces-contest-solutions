#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);

void solve() {
    long long n;
    long long k;
    cin >> n >> k;
    long long ans = 0;
    long long prev = min(n, k);
    ans += prev;
    n -= prev;
    long long cost = 2;
    while (prev > 0 && cost <= n + cost) {
        long long take = min(prev, n / cost);
        ans += take;
        n -= take * cost;
        prev = take;
        cost <<= 1;
    }
    cout << ans << endl;
}
int main() {
    fast_io;

    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}