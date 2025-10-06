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

int32_t main() {
	nah_id_win; with_this_treasure_i_summon("shell");
    int n; cin >> n;
    vector<pair<int, int>> v; //{original index, sum guessed}
    v = {{0,0},{1,0},{2,0},{3,0}}; 

    while (n--){
        int a, b, g; cin >> a >> b >> g;
        pair<int, int> temp = v[a];
        v[a] = v[b];
        v[b] = temp;
        v[g].second++;
    }

    int ans = 0;
    for (int i = 1; i <= 3; i++){
        ans = max(ans, v[i].second);
    }

    cout << ans << "\n";
}