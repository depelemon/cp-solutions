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

signed main(){
    nah_id_win;
    int n, p, q; cin >> n >> p >> q;
    vector<pair<int,int>> e(n+1); //{val, original idx}
    vector<int> pref(n+1);
    for (int i = 1; i <= n; i++){
        cin >> e[i].fi;
        e[i].se = i;
    } 
    
    sort(1+e.begin(), e.end());

    for (int i = 1; i <= n; i++){
        pref[i] = pref[i-1] + e[i];
    } 


    while(q--){
        int x; cin >> x;
    }
}