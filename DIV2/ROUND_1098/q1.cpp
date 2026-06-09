#include <bits/stdc++.h>
using namespace std;

// -------------------- FAST IO --------------------
#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);

// -------------------- SHORTCUTS --------------------
#define ll long long
#define ull unsigned long long
#define ld long double

#define endl '\n'
#define pb push_back
#define ppb pop_back
#define ff first
#define ss second

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define yes cout << "YES\n"
#define no cout << "NO\n"

// -------------------- TYPES --------------------
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

// -------------------- CONSTANTS --------------------
const int MOD = 1e9 + 7;
const ll INF = 1e18;

// -------------------- INPUT --------------------
template<typename T>
void read(vector<T> &a){
    for(auto &x : a) cin >> x;
}

// -------------------- OUTPUT --------------------
template<typename T>
void print(vector<T> &a){
    for(auto &x : a) cout << x << ' ';
    cout << endl;
}

// -------------------- MATH --------------------
ll gcdll(ll a, ll b){
    return __gcd(a,b);
}

ll lcmll(ll a, ll b){
    return (a / gcdll(a,b)) * b;
}

bool isPrime(ll n){
    if(n < 2) return false;

    for(ll i = 2; i * i <= n; i++){
        if(n % i == 0)
            return false;
    }

    return true;
}

ll power(ll a, ll b){
    ll res = 1;

    while(b){
        if(b & 1)
            res *= a;

        a *= a;
        b >>= 1;
    }

    return res;
}

ll modPower(ll a, ll b, ll mod){
    ll res = 1;
    a %= mod;

    while(b){
        if(b & 1)
            res = (res * a) % mod;

        a = (a * a) % mod;
        b >>= 1;
    }

    return res;
}

// -------------------- BINARY SEARCH --------------------
bool bs(vector<int> &a, int target){
    int l = 0, r = a.size() - 1;

    while(l <= r){
        int mid = l + (r - l) / 2;

        if(a[mid] == target)
            return true;

        else if(a[mid] < target)
            l = mid + 1;

        else
            r = mid - 1;
    }

    return false;
}

// -------------------- SOLVE --------------------
void solve(){
    int n; cin >> n;
    vi v(n);
    read(v);
    int mx = *max_element(all(v));
    int z = 0;
    int o = 0;
    int t = 0;
    for(int i=0; i<n; i++){
        if(v[i]==0)z++;
        else if(v[i]==1)o++;
        else t++;
    }
    cout << (z + min(o,t) + (o-min(o,t))/3 + (t-min(o,t))/3) << endl;
}

// -------------------- MAIN --------------------
int main(){
    fast_io;

    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}

/*
  problem statement:










  small observations:











  algo used:










*/