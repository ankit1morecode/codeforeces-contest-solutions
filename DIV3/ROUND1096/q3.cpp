#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> v(n);
    for(int i=0; i<n; i++)cin >> v[i];
    vector<int> d;
    vector<int> dt,dth;
    vector<int> nd;
    for(int val : v){
        if(val%6==0)d.push_back(val);
        else if(val%2==0)dt.push_back(val);
        else if(val%3==0)dth.push_back(val);
        else nd.push_back(val);
    }
    for(int i=0; i<d.size(); i++){
        cout << d[i] << " ";
    }
    for(int i=0; i<dt.size(); i++){
        cout << dt[i] << " ";
    }
    for(int i=0; i<nd.size(); i++){
        cout << nd[i] << " ";
    }
    for(int i=0; i<dth.size(); i++){
        cout << dth[i] << " ";
    }
    cout << endl;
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