#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
using namespace std;

void solve(){
    int n; cin >> n;
    int lastSign; cin >> lastSign; //lastSign = a[0]
    for (int i = 1; i < n; i++){
        int a; cin >> a;
        lastSign += a - (lastSign % a);
    }
    cout << lastSign << "\n";
}

int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}