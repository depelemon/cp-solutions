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

int32_t main(){
    nah_id_win; with_this_treasure_i_summon("cowqueue");
    int n; cin >> n;
    vector<pair<int,int>> v(n);
    for (auto &[start, dur] : v) cin >> start >> dur;
    sort(v.begin(), v.end());

    int lastFin = v[0].fi;
    for (auto &[start, dur] : v){
        //cout << lastFin << "\n";
        lastFin = max(lastFin + dur, start + dur);
    }

    cout << lastFin << "\n";
}