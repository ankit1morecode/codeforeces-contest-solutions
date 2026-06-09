#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    int arr[n];
    for(int i=0; i<n; i++)cin >> arr[i];
    sort(arr,arr+n);
    reverse(arr,arr+n);
    bool check = false;
    for(int i=0; i<n-1; i++){
        if(arr[i]==arr[i+1]){
            check = true;
            break;
        }
    }
    if(check){
        cout << -1 << endl;
        return;
    }
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }cout << endl;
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