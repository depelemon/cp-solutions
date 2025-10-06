#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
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

vector<pair<string, pair<int, int>>> commands; //{on/off/none, {min, max}}
pair<int, int> now;

void solve(string plus, string minus, int i){
    string com = commands[i].fi;
    int x = commands[i].se.fi;
    int y = commands[i].se.se;

    if (com == plus){
        now.fi += x;
        now.se += y;
    }
    else if (com == minus){
        now.fi -= y; now.fi = max(now.fi, (int)0);
        now.se -= x;
    }
    else if (com == "none"){
        now.fi = max(now.fi, x);
        now.se = min(now.se, y);
    }
}

int32_t main() {
	nah_id_win; with_this_treasure_i_summon("traffic");
	int n; cin >> n;
    commands.resize(n);
    for (int i = 0; i < n; i++){
        cin >> commands[i].fi >>  commands[i].se.fi >>  commands[i].se.se;
    }
    
    now = {-1, 1001};
    for (int i = n-1; i >= 0; i--){
        solve("off", "on", i);
    }
    cout << now.fi << " " << now.se << "\n";

    now = {-1, 1001};
    for (int i = 0; i < n; i++){
        solve("on", "off", i);
    }
    cout << now.fi << " " << now.se << "\n";
}