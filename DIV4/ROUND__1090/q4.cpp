#include <bits/stdc++.h>
using namespace std;

vector<long long> allP(int n){
    int mx = 2e5;
    vector<bool> isPrime(mx, true);
    vector<long long> prime;
    isPrime[0] = isPrime[1] = false;
    for(int i = 2; i < mx && (int)prime.size() < n; i++){
        if(isPrime[i]){
            prime.push_back(i);
            for(long long j = 1LL*i*i; j < mx; j += i)
                isPrime[j] = false;
        }
    }
    return prime;
}

void solve(){
    int n; cin >> n;
    vector<long long> v = allP(1e4);
    cout << v[0];
    for(int i = 1; i < n; i++) cout << ' ' << v[i-1] * v[i];
    cout << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        solve();
    }
} 
/*
  problem statement:



  small observations:



  algo used:

        sieve of eratosthenes.........


*/