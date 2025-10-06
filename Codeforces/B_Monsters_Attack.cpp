#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
typedef long long ll;
#define pb push_back
#define fi first
#define se second
using namespace std;

void solve(){
    ll n, k; cin >> n >> k;
    ll positive[n+5] = {0}, negative[n+5] = {0};
    
    ll a[n+5];
    for (ll i = 0; i < n; i++){
        ll temp; cin >> temp;
        a[i] = temp;
    }

    for (ll i = 0; i < n; i++){
        ll x; cin >> x;
        if (x > 0) positive[x] = a[i];
        else negative[-x] = a[i];
    }

    ll bullets = k;
    for(ll i = 1; i <= n; i++){
        ll sum = positive[i] + negative[i];
        if (sum > bullets){
            cout << "NO" << "\n";
            return;
        }
        bullets += -sum + k;
    }

    cout << "YES" << "\n";
    return;
}

int main(){
    akuKaya
    ll t; cin >> t;
    while (t--){
        solve();
    }
}