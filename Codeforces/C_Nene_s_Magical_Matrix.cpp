#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
    int n; cin >> n;
    cout << n * (n+1) * (4*n - 1) / 6 << " " << 2*n << "\n"; //https://oeis.org/A002412

    for (int i = n; i > 0; i--){
        cout << 1 << " " << i << " ";
        for (int j = 1; j <= n; j++) cout << j << " ";
        cout << "\n";
        cout << 2 << " " << i << " ";
        for (int j = 1; j <= n; j++) cout << j << " ";
        cout << "\n";
    }
}

int32_t main(){
    nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}