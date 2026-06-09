#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(long long n) {
    if (n < 0) return false;
    long long org = n;
    long long rev = 0;
    while(n>0){
        rev = rev*10+ n%10;
        n/=10;
    }
    return org == rev;
}

void solve(){
    long long n; cin >> n;
    long long rem = n%12;
    if(isPalindrome(n)){
        cout << n << " " << 0 << endl;
        return;
    }
    long long a = rem;
    long long b = n-rem;
    while(b>0){
        if(isPalindrome(a) && b%12==0){
            cout << a << " " << b << endl;
            return;
        }
        b-=12;
        a+=12;
    }
    cout << -1 << endl;
}

int main(){
    int t;cin >> t;
    while(t--){
        solve();
    }
    return 0;
}