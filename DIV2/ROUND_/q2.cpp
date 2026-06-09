#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n,k; cin >> n >> k;
    vector<int> v(n);
    for(int i=0; i<n; i++)cin >> v[i];
    int idx;cin >> idx;
    idx--;
    int val = v[idx];
    int left = 0;
    bool flag = false;
    for(int i=0; i<idx; i++){
        if(v[i]!=val && !flag){
            left++;
            flag = true;
        }else if(v[i]==val){
            flag = false;
        }
    }
    int right = 0;
    flag = false;
    for(int i=idx+1; i<n; i++){
        if(v[i]!=val && !flag){
            right++;
            flag = true;
        }else if(v[i]==val){
            flag = false;
        }
    }
    cout << 2*max(left,right) << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin >> t;
    while(t--) solve();

    return 0;
}
 
/*
  problem statement:


  small observations:


  algo used:



*/