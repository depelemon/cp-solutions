#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
    int n, k; cin >> n >> k;
    if (n == 1){
        cout << k << "\n";
        return;
    }
    else{
        int x = log(k)/log(2);
        int y = pow(2, x) - 1;

        cout << y << " " << k - y << " ";
        for (int i = 3; i <= n; i++) cout << 0 << " ";
        cout << "\n";
    }
}

signed main(){
    nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}