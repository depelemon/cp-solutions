#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

void solve(){
    ll a, b; cin >> a >> b;
    if ((a+b) % 3 == 0){
        if (min(a,b)*2 >= max(a,b)){
            cout << "YES" << "\n";
            return;
        }
    }
    cout << "NO" << "\n";
    return;
}

int main(){
    ll t; cin >> t;
    while(t--){
        solve();
    }
}