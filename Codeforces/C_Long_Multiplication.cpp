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
const int MOD = 998244353;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
    string x, y; cin >> x >> y;
    int n = x.length();
    int prevX = x[0];
    int prevY = y[0];

    for (int i = 1; i < n; i++){
        if (prevX > prevY){
            if (x[i] > y[i]) swap(x[i], y[i]);
        }
        else{
            if (x[i] < y[i]) swap(x[i], y[i]);
        }
        if (prevX == prevY){
            prevX = x[i]; prevY = y[i];
        } 
    }

    for (auto &c : x) cout << c;
    cout << "\n";
    for (auto &c : y) cout << c;
    cout << "\n";
}

int32_t main(){
    nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}