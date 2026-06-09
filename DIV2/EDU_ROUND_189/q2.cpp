#include <bits/stdc++.h>
using namespace std;

void solve(){
    string s; cin >> s;
    char f = s[0];
    int n = s.size();
    int l = -1;
    int r = -1;
    for(int i = 0; i < n; i++){
        if(s[i] != f){
            if(l == -1)l = i;
            r = i;
        }
        if(f=='a')f = 'b';
        else f = 'a';
    }
    if(l == -1){
        cout << "YES" << endl;
        return;
    }
    for(int i = l; i < r; i++) {
        if(s[i] == s[i+1]){
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--)solve();
    return 0;
}
 
/*
  problem statement:




  small observations:




  algo used:




*/